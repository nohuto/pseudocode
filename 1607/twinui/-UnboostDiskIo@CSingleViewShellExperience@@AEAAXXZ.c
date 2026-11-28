/*
 * XREFs of ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180110A70
 * Callers:
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AE1C (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18004B3D4 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801108B0 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_9ae7f4b71f8554f9e67f674bf49c4d79_@@@details@wil@@QEAA@XZ @ 0x1802760BC (--1-$ScopeExitFn@V_lambda_9ae7f4b71f8554f9e67f674bf49c4d79_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_a7f15287e5878abd1220aaf01e051b7a_@@@details@wil@@QEAA@XZ @ 0x1802760E0 (--1-$ScopeExitFn@V_lambda_a7f15287e5878abd1220aaf01e051b7a_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z @ 0x180110814 (-SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z.c)
 */

void __fastcall CSingleViewShellExperience::UnboostDiskIo(CSingleViewShellExperience *this)
{
  int v1; // edx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 46);
  if ( (v1 & 2) != 0 )
  {
    v2 = CSingleViewShellExperience::SetImportanceValues((__int64)this, v1 & 0xFD);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x505,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v2);
  }
}
