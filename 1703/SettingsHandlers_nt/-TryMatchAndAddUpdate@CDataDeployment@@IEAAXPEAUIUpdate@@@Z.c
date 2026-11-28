/*
 * XREFs of ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x180240088
 * Callers:
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x180240210 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBW4DISPLAY_RESOURCE_TYPE@@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBW4DISPLAY_RESOURCE_TYPE@@@Z @ 0x18023F398 (--$make_pair@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBW4DISPLAY_RESOU.c)
 *     ??A?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@1@$$QEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023F570 (--A-$map@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-$basic_stri.c)
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180246E10 (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180246FC4 (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?GetUpdateId@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180247148 (-GetUpdateId@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUpda.c)
 *     ?GetUpdateTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180247230 (-GetUpdateTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIU.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDataDeployment::TryMatchAndAddUpdate(__int64 **this, struct IUpdate *a2)
{
  unsigned int v3; // esi
  __int64 *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rbx
  _QWORD v7[2]; // [rsp+28h] [rbp-89h] BYREF
  void *v8[4]; // [rsp+38h] [rbp-79h] BYREF
  void *v9[4]; // [rsp+58h] [rbp-59h] BYREF
  void *v10[4]; // [rsp+78h] [rbp-39h] BYREF
  void *v11[4]; // [rsp+98h] [rbp-19h] BYREF
  void *v12[5]; // [rsp+B8h] [rbp+7h] BYREF

  v7[1] = -2LL;
  WUUtil::GetUpdateTitle(v9);
  WUUtil::GetLangTagFromTitle(v8);
  if ( (unsigned int)std::wstring::compare((__int64)v8, (__int64)&pszDefault) )
  {
    WUUtil::GetUpdateId(v11);
    WUUtil::GetPackageTypeFromTitle(v10);
    v3 = 0;
    v4 = (__int64 *)off_1802D9268;
    do
    {
      if ( !(unsigned int)std::wstring::compare((__int64)v10, *v4) )
      {
        LODWORD(v7[0]) = v3;
        v5 = std::make_pair<std::wstring const &,enum DISPLAY_RESOURCE_TYPE const &>((__int64)v12, (__int64)v11, v7);
        v6 = std::map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::operator[](
               this + 3,
               (__int64)v8);
        std::wstring::assign((void **)v6, (void **)v5);
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v5 + 32);
        std::wstring::_Tidy(v12, 1, 0LL);
      }
      ++v3;
      ++v4;
    }
    while ( v3 < 2 );
    std::wstring::_Tidy(v10, 1, 0LL);
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
}
