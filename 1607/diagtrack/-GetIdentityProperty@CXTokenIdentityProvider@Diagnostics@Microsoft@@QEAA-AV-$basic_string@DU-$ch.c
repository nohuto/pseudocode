/*
 * XREFs of ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800AE934
 * Callers:
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801020A0 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x180021600 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021BCC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800220F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003FE20 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009B70C (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AE614 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800AE658 (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800AEB38 (-IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(
        __int64 **this,
        _QWORD *a2,
        unsigned int a3,
        _QWORD *a4)
{
  unsigned int v7; // eax
  int v8; // ebx
  int v9; // r15d
  Microsoft::Diagnostics::CXTokenIdentityProvider *v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rbx
  _QWORD *v13; // rax
  int v14; // eax
  Microsoft::Diagnostics::CXTokenIdentityProvider *v15; // rcx
  _QWORD *v16; // rax
  LPVOID pv; // [rsp+30h] [rbp-89h] BYREF
  int v19; // [rsp+38h] [rbp-81h]
  _QWORD *v20; // [rsp+40h] [rbp-79h]
  Microsoft::Diagnostics::CXTokenIdentityProvider *v21; // [rsp+48h] [rbp-71h] BYREF
  char v22; // [rsp+50h] [rbp-69h]
  __int64 v23; // [rsp+58h] [rbp-61h]
  _QWORD v24[4]; // [rsp+60h] [rbp-59h] BYREF
  WCHAR WideCharStr[16]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v26[4]; // [rsp+A0h] [rbp-19h] BYREF

  v23 = -2LL;
  v20 = a4;
  v19 = 0;
  v24[3] = 15LL;
  v24[2] = 0LL;
  LOBYTE(v24[0]) = 0;
  v21 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)this;
  v7 = _Mtx_lock((_Mtx_t)this);
  std::_Check_C_return(v7);
  v22 = 1;
  if ( *((_BYTE *)this + 80) )
  {
LABEL_16:
    std::string::string(a2, v24);
    goto LABEL_17;
  }
  v8 = -2147467259;
  v9 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager((Microsoft::Diagnostics::CXTokenIdentityProvider *)this) )
      goto LABEL_8;
    pv = 0LL;
    v11 = this[11];
    v12 = *v11;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    v13 = std::wstring::c_str(v20);
    v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD *))(v12 + 480))(v11, a3, v13);
    v8 = v14;
    if ( v14 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v15, v14) )
    {
      v10 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)pv;
      if ( pv )
        CoTaskMemFree(pv);
LABEL_14:
      if ( Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v10, v8) )
        Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager((Microsoft::Diagnostics::CXTokenIdentityProvider *)this);
      goto LABEL_16;
    }
    wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((__int64 *)this + 11);
    v10 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)pv;
    if ( pv )
      CoTaskMemFree(pv);
LABEL_8:
    if ( (unsigned int)++v9 >= 3 )
      goto LABEL_14;
  }
  std::wstring::wstring((char *)WideCharStr, (char *)pv);
  v16 = Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v26, WideCharStr, 0xFDE9u);
  std::string::operator=((__int64)v24, (__int64)v16);
  std::string::_Tidy(v26, 1, 0LL);
  std::wstring::_Tidy(WideCharStr, 1, 0LL);
  std::string::string(a2, v24);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_17:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v21);
  std::string::_Tidy(v24, 1, 0LL);
  return a2;
}
