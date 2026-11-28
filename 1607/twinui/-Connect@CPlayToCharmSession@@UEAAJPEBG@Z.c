/*
 * XREFs of ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1804E5400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1804E8564 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E8834 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E8ADC (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1804E94F4 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x1804E9B9C (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Connect(CPlayToCharmSession *this, const unsigned __int16 *a2)
{
  __int64 v4; // r9
  CPlayToCharmSession *v5; // rdi
  int Connection; // ebx
  struct IPlayToDeviceConnectionPriv *v7; // rbx
  __int64 v8; // rcx
  const WCHAR *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  unsigned int v13; // [rsp+60h] [rbp+20h] BYREF
  struct IPlayToDeviceConnectionPriv *v14; // [rsp+70h] [rbp+30h] BYREF

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 136,
      (__int64)a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v4);
    *((_BYTE *)this + 82) = 1;
  }
  if ( *((_QWORD *)this + 8) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v5 = (CPlayToCharmSession *)((char *)this - 24);
    Connection = CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 24), &v14);
    if ( Connection >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v7 = v14;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, const WCHAR **))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     &v10);
      if ( Connection >= 0 )
      {
        Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v14 + 32LL))(
                       v14,
                       &v13);
        if ( Connection >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 &v10,
                 (const WCHAR *)a2,
                 -1) == 2
            && v13 <= 1 )
          {
            Connection = -2147023673;
          }
          else
          {
            CPlayToCharmSession::_Disconnect(v5, v14);
            CPlayToCharmSession::_SetConnection(v5, 0LL, 0);
            Connection = CPlayToCharmSession::_Connect(v5, a2);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    v5 = (CPlayToCharmSession *)((char *)this - 24);
    Connection = CPlayToCharmSession::_Connect((CPlayToCharmSession *)((char *)this - 24), a2);
  }
  if ( Connection < 0 && (unsigned int)WinSqmIsOptedIn(v8) )
    CPlayToCharmSession::_WriteSqmSelectAction(v5, 1LL);
  return (unsigned int)Connection;
}
