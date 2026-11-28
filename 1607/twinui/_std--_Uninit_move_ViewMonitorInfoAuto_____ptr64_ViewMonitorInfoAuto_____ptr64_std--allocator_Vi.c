/*
 * XREFs of _std::_Uninit_move_ViewMonitorInfoAuto_____ptr64_ViewMonitorInfoAuto_____ptr64_std::allocator_ViewMonitorInfoAuto__ViewMonitorInfoAuto__::_1_::catch$0 @ 0x18041EF2D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18041F148 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_ViewMonitorInfoAuto_____ptr64_ViewMonitorInfoAuto_____ptr64_std::allocator_ViewMonitorInfoAuto__ViewMonitorInfoAuto__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  ViewMonitorInfoAuto *i; // rbx

  for ( i = *(ViewMonitorInfoAuto **)(a2 + 88);
        i != *(ViewMonitorInfoAuto **)(a2 + 80);
        i = (ViewMonitorInfoAuto *)((char *)i + 24) )
  {
    ViewMonitorInfoAuto::~ViewMonitorInfoAuto(i);
  }
  throw;
}
