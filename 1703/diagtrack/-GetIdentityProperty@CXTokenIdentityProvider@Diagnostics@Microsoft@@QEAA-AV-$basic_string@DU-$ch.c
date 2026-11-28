/*
 * XREFs of ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800FC6A4
 * Callers:
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801586AC (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180028CC0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800EB86C (-reset@-$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FC354 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800FC3A8 (-EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800FC8B0 (-IsRpcError@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(
        Microsoft::Diagnostics::CXTokenIdentityProvider *this,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v8; // edi
  int v9; // r14d
  Microsoft::Diagnostics::CXTokenIdentityProvider *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r10
  int v14; // eax
  Microsoft::Diagnostics::CXTokenIdentityProvider *v15; // rcx
  _QWORD *v16; // rax
  int v17; // eax
  int v18; // eax
  LPVOID pv; // [rsp+30h] [rbp-79h] BYREF
  _Mtx_t v21; // [rsp+38h] [rbp-71h] BYREF
  char v22; // [rsp+40h] [rbp-69h]
  int v23; // [rsp+48h] [rbp-61h]
  __int64 v24; // [rsp+50h] [rbp-59h]
  _BYTE v25[16]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v26; // [rsp+68h] [rbp-41h]
  __int64 v27; // [rsp+70h] [rbp-39h]
  const void *Src[4]; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v29[4]; // [rsp+98h] [rbp-11h] BYREF

  v24 = -2LL;
  v23 = 0;
  v26 = 0LL;
  v27 = 15LL;
  v25[0] = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v21, this);
  if ( *((_BYTE *)this + 80) )
  {
LABEL_20:
    std::string::string(a2, (__int64)v25);
    if ( v22 )
    {
      v18 = _Mtx_unlock(v21);
      if ( v18 )
        std::_Throw_C_error(v18);
    }
    goto LABEL_23;
  }
  v8 = 0;
  v9 = -2147467259;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_8;
    pv = 0LL;
    v11 = std::wstring::c_str(a4);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, LPVOID *))(v12 + 480))(v13, a3, v11, &pv);
    v9 = v14;
    if ( v14 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v15, v14) )
    {
      v10 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)pv;
      if ( pv )
        CoTaskMemFree(pv);
LABEL_18:
      if ( Microsoft::Diagnostics::CXTokenIdentityProvider::IsRpcError(v10, v9) )
        Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
      goto LABEL_20;
    }
    wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset((__int64 *)this + 11);
    v10 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)pv;
    if ( pv )
      CoTaskMemFree(pv);
LABEL_8:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_18;
  }
  std::wstring::wstring(Src, pv);
  v16 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v29, (const WCHAR *)Src, 0xFDE9u);
  std::string::operator=((__int64)v25, (__int64)v16);
  std::string::_Tidy_deallocate_only((__int64)v29);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::string::string(a2, (__int64)v25);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v22 )
  {
    v17 = _Mtx_unlock(v21);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
LABEL_23:
  std::string::_Tidy_deallocate_only((__int64)v25);
  return a2;
}
