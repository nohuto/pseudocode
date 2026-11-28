/*
 * XREFs of ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1804E5570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E8834 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E8ADC (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1804E94F4 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x1804E9B9C (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Disconnect(CPlayToCharmSession *this)
{
  __int64 v2; // rcx
  int Connection; // ebx
  __int64 v4; // r9
  struct IPlayToDeviceConnectionPriv *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  Connection = CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 24), &v6);
  if ( Connection >= 0 )
  {
    Connection = CPlayToCharmSession::_Disconnect((CPlayToCharmSession *)((char *)this - 24), v6);
    CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 24), 0LL, 0);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 136,
      (__int64)L"Local",
      0xFFFFFFFFFFFFFFFFuLL,
      v4);
    CPlayToCharmSession::_WriteSqmSelectAction((char *)this - 24, 1LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)Connection;
}
