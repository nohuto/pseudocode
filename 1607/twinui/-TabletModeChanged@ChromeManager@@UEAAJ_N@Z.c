/*
 * XREFs of ?TabletModeChanged@ChromeManager@@UEAAJ_N@Z @ 0x18003D810
 * Callers:
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180058394 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?TabletModeChanged@JointDivider@@UEAAJ_N@Z @ 0x18003DB30 (-TabletModeChanged@JointDivider@@UEAAJ_N@Z.c)
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z @ 0x1800670F0 (-TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::TabletModeChanged(ChromeManager *this, bool a2)
{
  TabletModeCoverWindow *v4; // rcx
  __int64 (__fastcall *v5)(TabletModeCoverWindow *__hidden, bool); // rax
  __int64 (__fastcall *v6)(TabletModeCoverWindow *__hidden, bool); // rdx
  int v7; // eax
  unsigned int v8; // ebx
  JointDivider *v9; // rcx
  __int64 (__fastcall *v10)(JointDivider *__hidden, bool); // rax
  __int64 (__fastcall *v11)(JointDivider *__hidden, bool); // rdx
  int v12; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (TabletModeCoverWindow *)*((_QWORD *)this + 2);
  v6 = TabletModeCoverWindow::TabletModeChanged;
  v5 = *(__int64 (__fastcall **)(TabletModeCoverWindow *__hidden, bool))(*(_QWORD *)v4 + 40LL);
  LOBYTE(v6) = a2;
  if ( v5 == TabletModeCoverWindow::TabletModeChanged )
    v7 = TabletModeCoverWindow::TabletModeChanged(v4, a2);
  else
    v7 = v5(v4, (bool)v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = 80LL;
  }
  else
  {
    v9 = (JointDivider *)*((_QWORD *)this + 3);
    v11 = JointDivider::TabletModeChanged;
    v10 = *(__int64 (__fastcall **)(JointDivider *__hidden, bool))(*(_QWORD *)v9 + 40LL);
    LOBYTE(v11) = a2;
    if ( v10 == JointDivider::TabletModeChanged )
      v12 = JointDivider::TabletModeChanged(v9, a2);
    else
      v12 = v10(v9, (bool)v11);
    v8 = v12;
    if ( v12 >= 0 )
      return 0LL;
    v14 = 81LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
    (const char *)v8,
    v15);
  return v8;
}
