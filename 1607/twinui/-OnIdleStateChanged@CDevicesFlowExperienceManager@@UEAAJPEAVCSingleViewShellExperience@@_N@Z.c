/*
 * XREFs of ?OnIdleStateChanged@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x180361240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HideFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180361160 (-HideFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnIdleStateChanged(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        char a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
    return 0LL;
  v3 = CDevicesFlowExperienceManager::HideFlyout((CDevicesFlowExperienceManager *)((char *)this - 64));
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
