/*
 * XREFs of ??1CTransportControlsManager@@QEAA@XZ @ 0x1804A3744
 * Callers:
 *     ??1CTransportControlsElement@@QEAA@XZ @ 0x18049EDD8 (--1CTransportControlsElement@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1801B5A6C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1804A59C4 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CTransportControlsManager::~CTransportControlsManager(CTransportControlsManager *this)
{
  _TP_TIMER *ptpTimerRefresh; // rcx
  shell::TaskScheduler *obj; // rcx

  ptpTimerRefresh = this->_ptpTimerRefresh;
  if ( ptpTimerRefresh )
  {
    if ( IsThreadpoolTimerSet(ptpTimerRefresh) )
    {
      SetThreadpoolTimer(this->_ptpTimerRefresh, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(this->_ptpTimerRefresh, 1);
    }
    CloseThreadpoolTimer(this->_ptpTimerRefresh);
  }
  CTransportControlsManager::UnregisterWithSessionManager(this);
  this->_spScheduler._obj->_pScheduler->RemoveTasks(this->_spScheduler._obj->_pScheduler, &GUID_NULL, -1uLL, 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_sessionInteractionToken);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spShellServiceProvider);
  obj = this->_spScheduler._obj;
  this->_spScheduler._obj = 0LL;
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spImageValidator);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCachedAppDisplayName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCachedLastAppId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCachedPackageFullName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSMEventHandler);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentMediaPlaybackDataSource);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentSession);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSessionManager);
}
