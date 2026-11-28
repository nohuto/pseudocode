/*
 * XREFs of ?get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C01F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB848 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4Reporting.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *this,
        bool *a2)
{
  int PolicyInt; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowSuggestedAppsInWindowsInkWorkspace", &v9);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)PolicyInt);
  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::ReportUsageToService(v5, v4, v6);
  *a2 = v9 > 0;
  return 0LL;
}
