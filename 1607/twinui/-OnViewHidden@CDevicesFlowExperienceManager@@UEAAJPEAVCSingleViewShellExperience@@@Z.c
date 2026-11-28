/*
 * XREFs of ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180361360
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18037D048 (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18037EE80 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewHidden(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  bool v2; // zf
  CharmsBarStyleFlyoutExperienceManager *v4; // rcx
  unsigned int v5; // eax
  _TP_TIMER *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 56) == 0;
  v4 = (CharmsBarStyleFlyoutExperienceManager *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v5 = CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(v4);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)v5);
  }
  else
  {
    CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(v4);
    v6 = (_TP_TIMER *)*((_QWORD *)this + 6);
    if ( v6 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -600000000;
      SetThreadpoolTimer(v6, &pftDueTime, 0, 0x1388u);
    }
  }
  return 0LL;
}
