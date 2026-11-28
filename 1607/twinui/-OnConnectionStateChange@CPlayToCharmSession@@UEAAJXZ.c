/*
 * XREFs of ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1804E6680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E8ADC (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1804E94F4 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E9764 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x1804E9834 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1804E98F4 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_dSd @ 0x1804EA340 (WPP_SF_dSd.c)
 */

__int64 __fastcall CPlayToCharmSession::OnConnectionStateChange(CPlayToCharmSession *this)
{
  int Connection; // ebx
  struct IPlayToDeviceConnectionPriv *v3; // rbx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp-10h]
  unsigned int v9; // [rsp+70h] [rbp+20h] BYREF
  struct IPlayToDeviceConnectionPriv *v10; // [rsp+78h] [rbp+28h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Connection = CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 40), &v10);
  if ( Connection >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = v10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, __int64 *))(*(_QWORD *)v3 + 24LL))(
                   v3,
                   &v6);
    if ( Connection >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v10 + 32LL))(
             v10,
             &v9);
      Connection = v4;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dSd(*((_QWORD *)WPP_GLOBAL_Control + 12), v6, v4);
      }
      if ( Connection >= 0 )
      {
        CPlayToCharmSession::_UpdateState((char *)this - 40, v6, *((_QWORD *)this + 12), v9, 0);
        if ( v9 )
        {
          if ( v9 != 1 || !*((_QWORD *)this + 10) )
          {
            CPlayToCharmSession::_UnregisterConnectionEvents((CPlayToCharmSession *)((char *)this - 40), v10);
            CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 40), 0LL, 0);
            if ( !*((_QWORD *)this + 10) )
            {
              CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 40));
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x13u,
                  (__int64)&WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
                  (const wchar_t *)v6);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)Connection;
}
