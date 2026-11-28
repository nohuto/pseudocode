/*
 * XREFs of ?IsTenantEnabled@CTenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x180160A60
 * Callers:
 *     ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0 (-TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCTenant@Diagnostics@Microsoft@@U?$default_delete@VCTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800CAEFC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$u.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800E5208 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::CTenantManager::IsTenantEnabled(
        Microsoft::Diagnostics::CTenantManager *this,
        unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  _Mtx_t v4; // rbx
  bool IsEnabled; // bl
  int v6; // eax
  _Mtx_t v8; // [rsp+30h] [rbp-11h] BYREF
  char v9; // [rsp+38h] [rbp-9h]
  const void *Src[4]; // [rsp+50h] [rbp+Fh] BYREF
  const void *v11[4]; // [rsp+70h] [rbp+2Fh] BYREF

  v2 = a2;
  std::wstring::wstring(Src, a2);
  std::wstring::wstring(v11, L"P-ARIA");
  std::wstring::wstring((const void **)&v8, v2);
  LOBYTE(v2) = Microsoft::Diagnostics::Utils::String::IStartsWith(&v8, v11);
  std::wstring::_Tidy_deallocate_only((__int64)&v8);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  if ( (_BYTE)v2 )
    std::wstring::assign((char *)Src, (char *)L"P-ARIA", 6uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CTenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CTenant>>>,0>>::find(
    (__int64 *)this,
    &v8,
    Src);
  v4 = v8;
  if ( v8 == *(_Mtx_t *)this )
  {
    IsEnabled = 0;
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v8,
      (struct _Mtx_internal_imp_t *)(*((_QWORD *)v8 + 8) + 8LL));
    IsEnabled = Microsoft::Diagnostics::CTenant::IsEnabled(*((Microsoft::Diagnostics::CTenant **)v4 + 8));
    if ( v9 )
    {
      v6 = _Mtx_unlock(v8);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return IsEnabled;
}
