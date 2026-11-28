/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180071FD0
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x180072800 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180071E5C (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(BackTracker *this, _TABLETMODESTATE tabletMode)
{
  int ptr; // r8d
  bool v3; // zf
  BackTracker::State v4; // edx
  int v5; // eax
  Microsoft::WRL::ComPtr<ITabletModeController> *p_m_tabletModeController; // rdi
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = (int)this->m_monitorManager.ptr_;
  if ( ptr == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x16Eu,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
  }
  else
  {
    v3 = tabletMode == TABLETMODESTATE_TABLETMODE;
    v4 = Stopped;
    v5 = !v3 + 2;
    if ( ptr == v5 )
      return 0LL;
    LODWORD(this->m_monitorManager.ptr_) = v5;
    p_m_tabletModeController = &this[-1].m_tabletModeController;
    if ( v3 )
    {
      if ( LODWORD(p_m_tabletModeController[69].ptr_) != 1 )
        goto LABEL_6;
      v8 = 495;
    }
    else
    {
      if ( LODWORD(p_m_tabletModeController[69].ptr_) != 1 )
      {
        v4 = Destroyed;
LABEL_6:
        BackTracker::Reset((BackTracker *)((char *)this - 80), v4);
        return 0LL;
      }
      v8 = 503;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x179u,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    BackTracker::Reset((BackTracker *)p_m_tabletModeController, Created);
  }
  return 2147947423LL;
}
