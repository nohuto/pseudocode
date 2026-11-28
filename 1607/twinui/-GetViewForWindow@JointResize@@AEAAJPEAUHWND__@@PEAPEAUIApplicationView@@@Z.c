/*
 * XREFs of ?GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x180100A24
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x180100DF0 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 * Callees:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::GetViewForWindow(JointResize *this, HWND a2, struct IApplicationView **a3)
{
  unsigned int v3; // ebx
  RTL_SRWLOCK *v7; // rcx
  __int64 (*v8)(void); // rax
  int ViewForHwnd; // eax
  int v11; // eax

  v3 = 0;
  *a3 = 0LL;
  v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 14);
  v8 = (__int64 (*)(void))*((_QWORD *)v7->Ptr + 6);
  if ( (char *)v8 == (char *)CApplicationViewManager::GetViewForHwnd )
    ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v7, a2, a3);
  else
    ViewForHwnd = v8();
  if ( ViewForHwnd >= 0 )
    return 0LL;
  v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IApplicationView **))(**((_QWORD **)this + 15) + 40LL))(
          *((_QWORD *)this + 15),
          a2,
          a3);
  if ( v11 < 0 )
    return (unsigned int)v11;
  return v3;
}
