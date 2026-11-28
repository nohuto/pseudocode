/*
 * XREFs of ?ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18003D930
 * Callers:
 *     ?TargetChanged@TabletModePositioner@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18006C860 (-TargetChanged@TabletModePositioner@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x18003D9C0 (-ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShellTargetChanged@TabletModeCoverWindow@@UEAAJPEAUIApplicationView@@@Z @ 0x18005AA30 (-ShellTargetChanged@TabletModeCoverWindow@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::ShellTargetChanged(ChromeManager *this, struct IApplicationView *a2)
{
  TabletModeCoverWindow *v4; // rcx
  __int64 (*v5)(void); // rax
  int v6; // eax
  unsigned int v7; // ebx
  JointDivider *v8; // rcx
  __int64 (__fastcall *v9)(JointDivider *__hidden, struct IApplicationView *); // rax
  int v10; // eax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (TabletModeCoverWindow *)*((_QWORD *)this + 2);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 32LL);
  if ( (char *)v5 == (char *)TabletModeCoverWindow::ShellTargetChanged )
    v6 = TabletModeCoverWindow::ShellTargetChanged(v4, a2);
  else
    v6 = v5();
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 72LL;
  }
  else
  {
    v8 = (JointDivider *)*((_QWORD *)this + 3);
    v9 = *(__int64 (__fastcall **)(JointDivider *__hidden, struct IApplicationView *))(*(_QWORD *)v8 + 32LL);
    if ( v9 == JointDivider::ShellTargetChanged )
      v10 = JointDivider::ShellTargetChanged(v8, a2);
    else
      v10 = v9(v8, a2);
    v7 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = 73LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
    (const char *)v7,
    v13);
  return v7;
}
