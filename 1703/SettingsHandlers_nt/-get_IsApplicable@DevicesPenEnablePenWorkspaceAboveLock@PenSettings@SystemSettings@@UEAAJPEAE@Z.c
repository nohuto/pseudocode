/*
 * XREFs of ?get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB848 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4Reporting.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  int PolicyInt; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  v11 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v11);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      267LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)PolicyInt);
  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::ReportUsageToService(v7, v6, v8);
  if ( *((_DWORD *)this + 58) != 5 || v11 <= 1 )
    v4 = 0;
  result = 0LL;
  *a2 = v4;
  return result;
}
