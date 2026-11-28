/*
 * XREFs of ?EnsureXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800FC3A8
 * Callers:
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800FC4AC (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800FC6A4 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800EB86C (-reset@-$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FC354 (-DisableXblAuthManager@CXTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::EnsureXblAuthManager(
        Microsoft::Diagnostics::CXTokenIdentityProvider *this)
{
  int v2; // eax
  __int64 *v4; // rdi
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rbx
  bool v8; // bl
  int v9; // eax
  _Mtx_t v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, this);
  if ( *((_BYTE *)this + 80) )
  {
    if ( v11 )
    {
      v2 = _Mtx_unlock(v10);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
    return 0;
  }
  else
  {
    v4 = (__int64 *)((char *)this + 88);
    v5 = *((_QWORD *)this + 11) == 0LL;
    if ( !*((_QWORD *)this + 11) )
    {
      if ( *((_BYTE *)this + 96) )
      {
        v6 = *((_QWORD *)this + 13);
        v7 = *v4;
        *v4 = v6;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      else
      {
        wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset((__int64 *)this + 11);
        if ( CoCreateInstance(
               &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
               0LL,
               0x17u,
               &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
               (LPVOID *)this + 11) == -2147221164 )
          Microsoft::Diagnostics::CXTokenIdentityProvider::DisableXblAuthManager(this);
      }
      v5 = *v4 == 0;
    }
    v8 = !v5;
    if ( v11 )
    {
      v9 = _Mtx_unlock(v10);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    return v8;
  }
}
