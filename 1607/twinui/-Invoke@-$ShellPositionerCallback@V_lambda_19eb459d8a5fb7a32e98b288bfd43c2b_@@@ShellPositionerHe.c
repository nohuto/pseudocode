/*
 * XREFs of ?Invoke@?$ShellPositionerCallback@V_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x180060CC0
 * Callers:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 * Callees:
 *     ?HandleSwitchToView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18005E2D0 (-HandleSwitchToView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::ShellPositionerCallback<_lambda_19eb459d8a5fb7a32e98b288bfd43c2b_>::Invoke(
        __int64 a1,
        CDesktopPositioner *a2)
{
  struct IApplicationView *v3; // rdx
  __int64 (__fastcall *v4)(CDesktopPositioner *, struct IApplicationView *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = **(struct IApplicationView ***)(a1 + 40);
  v4 = *(__int64 (__fastcall **)(CDesktopPositioner *, struct IApplicationView *))(*(_QWORD *)a2 + 48LL);
  if ( v4 == CDesktopPositioner::HandleSwitchToView )
    v5 = CDesktopPositioner::HandleSwitchToView(a2, v3);
  else
    v5 = v4(a2, v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x295,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v5,
      v8);
  else
    return 0;
  return v6;
}
