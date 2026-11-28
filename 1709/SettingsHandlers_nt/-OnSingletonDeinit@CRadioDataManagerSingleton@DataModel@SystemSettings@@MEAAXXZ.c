/*
 * XREFs of ?OnSingletonDeinit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x180199DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  if ( *((_DWORD *)this + 50) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24));
    *((_DWORD *)this + 50) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
}
