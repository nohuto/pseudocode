/*
 * XREFs of ?AppLayoutChanged@ChromeManager@@UEAAJPEAUIAppLayout@@@Z @ 0x18003D8A0
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18003DA50 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?AppLayoutChanged@TabletModeCoverWindow@@UEAAJPEAUIAppLayout@@@Z @ 0x18005A9E0 (-AppLayoutChanged@TabletModeCoverWindow@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::AppLayoutChanged(ChromeManager *this, struct IAppLayout *a2)
{
  TabletModeCoverWindow *v4; // rcx
  __int64 (*v5)(void); // rax
  int v6; // eax
  unsigned int v7; // ebx
  JointDivider *v8; // rcx
  __int64 (__fastcall *v9)(JointDivider *__hidden, struct IAppLayout *); // rax
  int v10; // eax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (TabletModeCoverWindow *)*((_QWORD *)this + 2);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)TabletModeCoverWindow::AppLayoutChanged )
    v6 = TabletModeCoverWindow::AppLayoutChanged(v4, a2);
  else
    v6 = v5();
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 64LL;
  }
  else
  {
    v8 = (JointDivider *)*((_QWORD *)this + 3);
    v9 = *(__int64 (__fastcall **)(JointDivider *__hidden, struct IAppLayout *))(*(_QWORD *)v8 + 24LL);
    if ( v9 == JointDivider::AppLayoutChanged )
      v10 = JointDivider::AppLayoutChanged(v8, a2);
    else
      v10 = v9(v8, a2);
    v7 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = 65LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
    (const char *)v7,
    v13);
  return v7;
}
