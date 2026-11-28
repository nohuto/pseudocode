/*
 * XREFs of ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18009D90C
 * Callers:
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18012B830 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEAG@Z @ 0x18009D4E8 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAG@std@@YA-AV.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009D5BC (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18009D610 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x18009DA94 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009DAC8 (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v8; // esi
  int v9; // r14d
  Microsoft::Diagnostics::XTokenIdentityProvider *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r10
  int v14; // eax
  Microsoft::Diagnostics::XTokenIdentityProvider *v15; // rcx
  int v16; // eax
  int v17; // eax
  _WORD *v19[2]; // [rsp+30h] [rbp-20h] BYREF
  _Mtx_t v20; // [rsp+40h] [rbp-10h] BYREF
  char v21; // [rsp+48h] [rbp-8h]
  LPVOID pv; // [rsp+80h] [rbp+30h] BYREF

  v19[1] = (_WORD *)-2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v20, this);
  if ( *((_BYTE *)this + 80) )
  {
LABEL_20:
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v21 )
    {
      v17 = _Mtx_unlock(v20);
      if ( v17 )
        std::_Throw_C_error(v17);
    }
    return a2;
  }
  v8 = 0;
  v9 = -2147467259;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_8;
    pv = 0LL;
    v11 = std::wstring::c_str(a4);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, LPVOID *))(v12 + 480))(v13, a3, v11, &pv);
    v9 = v14;
    if ( v14 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v15, v14) )
    {
      v10 = (Microsoft::Diagnostics::XTokenIdentityProvider *)pv;
      if ( pv )
        CoTaskMemFree(pv);
LABEL_18:
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v10, v9) )
        Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      goto LABEL_20;
    }
    wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((char *)this + 88);
    v10 = (Microsoft::Diagnostics::XTokenIdentityProvider *)pv;
    if ( pv )
      CoTaskMemFree(pv);
LABEL_8:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_18;
  }
  v19[0] = pv;
  std::make_shared<std::wstring const,unsigned short *>(a2, v19);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v21 )
  {
    v16 = _Mtx_unlock(v20);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  return a2;
}
