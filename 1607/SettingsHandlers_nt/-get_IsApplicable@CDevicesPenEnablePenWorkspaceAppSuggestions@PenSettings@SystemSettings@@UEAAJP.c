/*
 * XREFs of ?get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C6B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1800F10E0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *this,
        bool *a2)
{
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowSuggestedAppsInWindowsInkWorkspace", &v6);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)PolicyInt);
  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck();
  *a2 = v6 > 0;
  return 0LL;
}
