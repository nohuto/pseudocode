/*
 * XREFs of ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EE64
 * Callers:
 *     ?_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18013EF70 (-_ProcessLanguageOnWindowsUpdate@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ @ 0x18013ED04 (-_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ.c)
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18013F05C (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 *     ??A?$map@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@1@$$QEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801FC5A8 (--A-$map@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$pair@V-$basic_stri.c)
 *     ?IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x180200D64 (-IsCompatibleBaseLanguageInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 *     ?IsMUISKU@CDisplayLanguageData@@QEAA_NXZ @ 0x180200E24 (-IsMUISKU@CDisplayLanguageData@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageDescriptionLogic::_LanguageIsOnWU(
        CLanguageDescriptionLogic *this,
        void **a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  unsigned int IsCompatibleBaseLanguageInstalled; // esi
  __int64 v7; // rbx
  CDisplayLanguageData *v8; // rcx
  __int64 v9; // rcx
  bool v11; // [rsp+40h] [rbp-68h] BYREF
  __int64 v12; // [rsp+48h] [rbp-60h]
  void *v13[4]; // [rsp+50h] [rbp-58h] BYREF

  v12 = -2LL;
  IsCompatibleBaseLanguageInstalled = 0;
  if ( !CLanguageDescriptionLogic::_IsGroupPolicyEnabled(this) )
  {
    v7 = *(_QWORD *)(*((_QWORD *)this + 1) + 56LL);
    std::wstring::wstring(v13, a2);
    LODWORD(v7) = *(_DWORD *)(std::map<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>>::operator[](
                                v7 + 24,
                                v13)
                            + 32);
    std::wstring::_Tidy(v13, 1, 0LL);
    v11 = 1;
    if ( (_DWORD)v7 )
    {
      IsCompatibleBaseLanguageInstalled = CDisplayLanguageLocalData::IsCompatibleBaseLanguageInstalled(
                                            *((CDisplayLanguageLocalData **)this + 1),
                                            (const unsigned __int16 *)a2,
                                            &v11);
      if ( (IsCompatibleBaseLanguageInstalled & 0x80000000) != 0 )
        return IsCompatibleBaseLanguageInstalled;
      if ( !v11 )
      {
        *(_DWORD *)a3 = 15;
        return IsCompatibleBaseLanguageInstalled;
      }
    }
    else if ( !CDisplayLanguageData::IsMUISKU(v8) )
    {
      *(_DWORD *)a3 = 19;
      return IsCompatibleBaseLanguageInstalled;
    }
    return (unsigned int)CLanguageDescriptionLogic::_ProcessOverrideConditions(v9, 4LL, 1LL);
  }
  *(_DWORD *)a3 = 14;
  return IsCompatibleBaseLanguageInstalled;
}
