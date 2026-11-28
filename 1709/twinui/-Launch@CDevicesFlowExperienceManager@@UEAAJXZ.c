/*
 * XREFs of ?Launch@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802433D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802439E0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::Launch(CDevicesFlowExperienceManager *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CDevicesFlowExperienceManager::ShowFlyout((CDevicesFlowExperienceManager *)((char *)this - 16));
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x136u,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v1);
  return v2;
}
