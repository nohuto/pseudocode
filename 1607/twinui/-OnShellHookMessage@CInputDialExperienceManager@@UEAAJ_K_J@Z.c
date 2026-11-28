/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18010EFA0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18010AFA0 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18010B7C0 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1803A4680 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(RTL_SRWLOCK *this, __int64 a2, RTL_SRWLOCK *a3)
{
  unsigned __int8 Ptr; // bp
  __int64 v8; // rbx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 65, &SRWLock);
  Ptr = (unsigned __int8)this[64].Ptr;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x603u,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)a3,
    a2,
    Ptr);
  if ( Ptr && a3 )
  {
    v8 = a2 - 18;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 || v9 == 4 )
      {
        SRWLock = a3;
        v10 = InputDialMenuStateModel::ProcessEvent(this[43].Ptr, 9LL, &SRWLock);
        if ( v10 < 0 )
        {
          v11 = 1553LL;
LABEL_15:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v11,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
      }
    }
    else
    {
      SetLastError(0);
      if ( (unsigned int)IsWindowInDestroy(a3) || GetLastError() == 1400 )
      {
        SRWLock = a3;
        v10 = InputDialMenuStateModel::ProcessEvent(this[43].Ptr, 18LL, &SRWLock);
        if ( v10 < 0 )
        {
          v11 = 1565LL;
          goto LABEL_15;
        }
      }
    }
  }
  return 0LL;
}
