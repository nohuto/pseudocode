/*
 * XREFs of ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800AE73C
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003FE20 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009B70C (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AE614 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800AE658 (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800AEB38 (-IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity(
        __int64 **this,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned int v5; // eax
  _WORD *v6; // rax
  int v7; // ebx
  int v8; // r12d
  Microsoft::Diagnostics::CXTokenIdentityProvider *v9; // rcx
  __int64 *v10; // rsi
  __int64 v11; // rdi
  void **v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  Microsoft::Diagnostics::CXTokenIdentityProvider *v16; // rcx
  Microsoft::Diagnostics::CXTokenIdentityProvider *v18; // [rsp+70h] [rbp+7h] BYREF
  char v19; // [rsp+78h] [rbp+Fh]
  LPVOID v20; // [rsp+D0h] [rbp+67h] BYREF
  _QWORD *v21; // [rsp+D8h] [rbp+6Fh]
  _QWORD *v22; // [rsp+E0h] [rbp+77h]
  LPVOID pv; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = a3;
  v21 = a2;
  v18 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)this;
  v5 = _Mtx_lock((_Mtx_t)this);
  std::_Check_C_return(v5);
  v19 = 1;
  a2[3] = 7LL;
  a2[2] = 0LL;
  if ( a2[3] < 8uLL )
    v6 = a2;
  else
    v6 = (_WORD *)*a2;
  *v6 = 0;
  if ( *((_BYTE *)this + 80) )
    goto LABEL_22;
  v7 = -2147467259;
  v8 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager((Microsoft::Diagnostics::CXTokenIdentityProvider *)this) )
      goto LABEL_13;
    v20 = 0LL;
    pv = 0LL;
    v10 = this[11];
    v11 = *v10;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v20);
    v13 = std::wstring::c_str(v22);
    v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, __int64, void **))(v11 + 104))(
            v10,
            0LL,
            0LL,
            L"POST",
            v13,
            0LL,
            0LL,
            0,
            v14,
            v12);
    v7 = v15;
    if ( v15 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v16, v15) )
      goto LABEL_16;
    wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((__int64 *)this + 11);
    if ( pv )
      CoTaskMemFree(pv);
    v9 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)v20;
    if ( v20 )
      CoTaskMemFree(v20);
LABEL_13:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_20;
  }
  std::wstring::assign(a2, v20);
LABEL_16:
  if ( pv )
    CoTaskMemFree(pv);
  v9 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)v20;
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_20:
  if ( Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v9, v7) )
    Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager((Microsoft::Diagnostics::CXTokenIdentityProvider *)this);
LABEL_22:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v18);
  return a2;
}
