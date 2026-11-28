/*
 * XREFs of ?MultitaskingViewDismissed@TabletModePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18006C800
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x180058168 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x180058204 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18006C5D8 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModePositioner::MultitaskingViewDismissed(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  TabletModePositioner *v4; // rcx
  unsigned int v5; // edi
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 136;
  if ( (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)(a1 - 136))
    && (unsigned int)(v3 - 1) <= 1
    && TabletModePositioner::ShouldShowLauncher(v4)
    && !*(_BYTE *)(a1 + 51) )
  {
    v7 = TabletModePositioner::ShowLauncher((IUnknown **)v1, 0);
    v5 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B0,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v7,
        v8);
  }
  else
  {
    v5 = 0;
  }
  *(_BYTE *)(v1 + 187) = 0;
  return v5;
}
