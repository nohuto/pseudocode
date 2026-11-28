/*
 * XREFs of ?IsResourceAvailable@CDataDeployment@@QEAAJPEBGPEA_N@Z @ 0x18029D0D0
 * Callers:
 *     ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016FAD0 (-_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??RCaseInsensitiveLessThan@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18029C990 (--RCaseInsensitiveLessThan@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18029D780 (-lower_bound@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDataDeployment::IsResourceAvailable(CDataDeployment *this, const unsigned __int16 *a2, bool *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  _QWORD v9[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-58h] BYREF

  v9[1] = -2LL;
  *a3 = 0;
  std::wstring::wstring((__int64)v10, (__int64)a2);
  v5 = *((_QWORD *)this + 3);
  std::_Tree<std::_Tmap_traits<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>,0>>::lower_bound(
    (char *)this + 24,
    v9,
    v10);
  v7 = v9[0];
  if ( v9[0] == *((_QWORD *)this + 3)
    || CaseInsensitiveLessThan::operator()(v6, (__int64)v10, (const WCHAR *)(v9[0] + 32LL)) )
  {
    v7 = *((_QWORD *)this + 3);
  }
  *a3 = v7 != v5;
  std::wstring::_Tidy(v10, 1, 0LL);
  return 0LL;
}
