/*
 * XREFs of ?VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z @ 0x18045E370
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18007AC48 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x18045A5C8 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z @ 0x18045A608 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x18045A6E0 (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x18045D188 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x18045D57C (-TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::VisibleFullScreenViewChanged(
        TabletModePositioner *this,
        IApplicationView *oldView,
        IApplicationView *newView)
{
  TabletModePositioner *v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  SwitchToEmptyLayoutFlags v8; // edx
  HRESULT v9; // eax
  unsigned int v10; // edi
  HRESULT v12; // eax
  unsigned int v13; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (TabletModePositioner *)((char *)this - 152);
  if ( !(unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 152)) )
    return 0LL;
  if ( v7 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 40) + 40LL))(*(_QWORD *)(v6 + 40)) )
    {
      v9 = TabletModePositioner::SwitchToEmptyLayoutHelper(v4, v8);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x533u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          v9);
        return v10;
      }
    }
  }
  if ( !oldView )
    return 0LL;
  TabletModePositioner::TryClearFullScreenCachedAppLayout(v4, oldView);
  if ( newView || !TabletModePositioner::ShouldShowLauncher(v4) && !TabletModePositioner::ShouldShowSnapAssist(v4, 0) )
    return 0LL;
  v12 = TabletModePositioner::ShowLauncherOrSnapAssistInHole(v4, ALOA_NONE);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x540u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v12);
  return v13;
}
