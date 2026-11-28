/*
 * XREFs of ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x1801FCFF8
 * Callers:
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x1801FD1F0 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??A?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@1@$$QEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801FC5A8 (--A-$map@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-$basic_stri.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x1801FCFD4 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x18022B344 (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x18022B4C8 (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?GetUpdateId@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x18022B5D4 (-GetUpdateId@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUpda.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDataDeployment::TryMatchAndAddUpdate(__int64 **this, struct IUpdate *a2)
{
  int v3; // eax
  int v4; // r14d
  unsigned int v5; // edi
  __int64 *v6; // rsi
  __int64 v7; // rbx
  BSTR bstrString[2]; // [rsp+30h] [rbp-91h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-81h] BYREF
  void *v10[4]; // [rsp+60h] [rbp-61h] BYREF
  void *v11[4]; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v12; // [rsp+A0h] [rbp-21h]
  void *v13[4]; // [rsp+A8h] [rbp-19h] BYREF
  void *v14[4]; // [rsp+C8h] [rbp+7h] BYREF

  bstrString[1] = (BSTR)-2LL;
  bstrString[0] = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IUpdate *, BSTR *))a2->lpVtbl->get_Title)(a2, bstrString);
  THROW_HR_IF_FAILED(v3);
  std::wstring::wstring(v10, (void **)bstrString[0]);
  v4 = 1;
  SysFreeString(bstrString[0]);
  WUUtil::GetLangTagFromTitle(v9);
  if ( (unsigned int)std::wstring::compare((__int64)v9, (__int64)&PreviousValue) )
  {
    WUUtil::GetUpdateId(v14);
    WUUtil::GetPackageTypeFromTitle(v13);
    v5 = 0;
    v6 = (__int64 *)off_18028C8B0;
    do
    {
      if ( !(unsigned int)std::wstring::compare((__int64)v13, *v6) )
      {
        std::wstring::wstring(v11);
        v12 = v5;
        v4 |= 2u;
        v7 = std::map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::operator[](
               this + 3,
               (__int64)v9);
        std::wstring::assign((void **)v7, v11);
        *(_DWORD *)(v7 + 32) = v12;
        std::wstring::_Tidy(v11, 1, 0LL);
      }
      ++v5;
      ++v6;
    }
    while ( v5 < 2 );
    std::wstring::_Tidy(v13, 1, 0LL);
    std::wstring::_Tidy(v14, 1, 0LL);
  }
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
}
