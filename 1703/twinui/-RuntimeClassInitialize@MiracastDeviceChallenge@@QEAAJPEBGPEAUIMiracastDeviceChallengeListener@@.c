/*
 * XREFs of ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x1804053DC
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEBQEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x18040344C (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180237144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall MiracastDeviceChallenge::RuntimeClassInitialize(
        MiracastDeviceChallenge *this,
        const wchar_t *pszDeviceInterfaceID,
        IMiracastDeviceChallengeListener *pListener)
{
  int v6; // edi
  Microsoft::WRL::ComPtr<ITaskService> v8; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_spListener.ptr_ != pListener )
  {
    if ( pListener )
      pListener->AddRef(pListener);
    v8.ptr_ = (ITaskService *)this->_spListener.ptr_;
    this->_spListener.ptr_ = pListener;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         &this->_strDeviceInterfaceID,
         pszDeviceInterfaceID,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 < 0 )
    this->Shutdown(this);
  return (unsigned int)v6;
}
