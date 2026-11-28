/*
 * XREFs of ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180271634
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x1801099B8 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180109C94 (-_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161AD0 (-get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161B40 (-get_IsEnabled@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1800404B2 (wcscmp_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180163D40 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802717E0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180271824 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes@@@wil@.c)
 */

bool __fastcall GetBoolMDMPolicyWrapper(const unsigned __int16 *a1)
{
  unsigned int PolicyInt; // eax
  wchar_t **v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  wil::Feature<__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes>::ReportUsageToService();
  LODWORD(v5) = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"TextInput", L"AllowIMENetworkAccess", &v5);
  if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x14,
              (unsigned int)"windows\\feime\\win8\\ea-shared\\libraries\\imemdmpolicywrapper\\imemdmpolicywrapper.cpp",
              (const char *)PolicyInt,
              (int)"%ws",
              (const char *)L"AllowIMENetworkAccess") >= 0 )
    return (_DWORD)v5 != 0;
  v3 = &off_1802D9770;
  while ( wcscmp_0(*v3, L"AllowIMENetworkAccess") )
  {
    v3 += 2;
    if ( v3 == off_1802D9800 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x34,
        (__int64)"windows\\feime\\win8\\ea-shared\\libraries\\imemdmpolicywrapper\\imemdmpolicywrapper.cpp",
        (const char *)0x8000FFFFLL,
        (__int64)"%ws",
        (const char *)L"AllowIMENetworkAccess");
      return 0;
    }
  }
  return *((_BYTE *)v3 + 8);
}
