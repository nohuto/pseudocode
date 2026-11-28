/*
 * XREFs of ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x1803EEE50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x1803ED3EC (--$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@YAJPE.c)
 *     WPP_SF_qdq @ 0x1803F0A14 (WPP_SF_qdq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::Initialize(
        CDataTransferBrokerCallbacks *this,
        Windows::ApplicationModel::DataTransfer::IDataPackage *hwndSource,
        unsigned int dwSourcePID,
        ISharePlatformHost **ppSharePlatformHost)
{
  unsigned int Logger; // ebx
  __int64 v7; // rcx
  unsigned __int16 v8; // dx
  const _GUID *v9; // r8

  this->_spScreenshotDataPackage.ptr_ = hwndSource;
  LODWORD(this->_lock.DebugInfo) = dwSourcePID;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->refCount_);
  Logger = 0;
  *ppSharePlatformHost = (ISharePlatformHost *)this->refCount_.refCount;
  if ( (unsigned int)WinSqmIsOptedIn(v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_newTarget.gpTargetPopupWindow);
    Logger = Microsoft::WRL::Details::MakeAndInitialize<CShareCharmSQMWriter,IShareCharmSqmWriter>((IShareCharmSqmWriter **)&this->_newTarget.gpTargetPopupWindow);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v8,
      v9,
      &this[-1]._newTarget.gpThreadRefTaker,
      Logger,
      this->_spScreenshotDataPackage.ptr_);
  }
  return Logger;
}
