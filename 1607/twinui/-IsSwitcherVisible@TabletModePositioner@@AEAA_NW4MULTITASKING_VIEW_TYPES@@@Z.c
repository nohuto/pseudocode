/*
 * XREFs of ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800582D4
 * Callers:
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z @ 0x1800580F0 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x1800596C4 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180528020 (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?IsViewVisible@MultitaskingViewVisibilityService@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAW42@@Z @ 0x180038BF0 (-IsViewVisible@MultitaskingViewVisibilityService@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAW42@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall TabletModePositioner::IsSwitcherVisible(__int64 a1, unsigned int a2)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v4)(__int64, int, int *); // rax
  int IsViewVisible; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 352);
  v9 = 0;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, int, int *))(*(_QWORD *)v2 + 24LL);
    if ( v4 == MultitaskingViewVisibilityService::IsViewVisible )
      IsViewVisible = MultitaskingViewVisibilityService::IsViewVisible(v2, a2, &v9);
    else
      IsViewVisible = v4(v2, a2, &v9);
    if ( IsViewVisible < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA2D,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)IsViewVisible,
        v7);
  }
  return (a2 & v9) != 0;
}
