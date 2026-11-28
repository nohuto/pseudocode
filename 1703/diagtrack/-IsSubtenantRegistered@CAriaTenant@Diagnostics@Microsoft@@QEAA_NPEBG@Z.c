/*
 * XREFs of ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x1801620B8
 * Callers:
 *     ?CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180154D54 (-CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CAEFC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$u.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CAriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::CAriaTenant *this,
        unsigned __int16 *a2)
{
  struct _Mtx_internal_imp_t *v5; // rdi
  int v6; // eax
  __int64 *v7; // rcx
  __int64 v8; // rbx
  bool v9; // bl
  int v10; // eax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  const void *Src[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( !a2 )
    return 0;
  v5 = (Microsoft::Diagnostics::CAriaTenant *)((char *)this + 8);
  v6 = _Mtx_lock((Microsoft::Diagnostics::CAriaTenant *)((char *)this + 8));
  if ( v6 )
    std::_Throw_C_error(v6);
  std::wstring::wstring(Src, a2);
  v7 = (__int64 *)((char *)this + 456);
  v8 = *((_QWORD *)this + 57);
  v9 = *std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CTenant>>>,0>>::find(
          v7,
          &v11,
          Src) != v8;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v10 = _Mtx_unlock(v5);
  if ( v10 )
    std::_Throw_C_error(v10);
  return v9;
}
