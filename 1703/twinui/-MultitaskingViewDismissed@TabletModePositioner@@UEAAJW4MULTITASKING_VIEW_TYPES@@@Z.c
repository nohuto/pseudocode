/*
 * XREFs of ?MultitaskingViewDismissed@TabletModePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800FC570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18007AC48 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x18045A5C8 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x18045A648 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 */

__int64 __fastcall TabletModePositioner::MultitaskingViewDismissed(
        TabletModePositioner *this,
        MULTITASKING_VIEW_TYPES viewType)
{
  TabletModePositioner *v2; // rbx
  int v4; // edx
  TabletModePositioner *v5; // rcx
  unsigned int v6; // edi
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (TabletModePositioner *)((char *)this - 136);
  if ( (unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 136))
    && (unsigned int)(v4 - 1) <= 1
    && TabletModePositioner::ShouldShowLauncher(v5)
    && !BYTE3(this->_rgPublish._parrayT) )
  {
    v8 = TabletModePositioner::ShowLauncher(v2, 0);
    v6 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x514u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v8);
  }
  else
  {
    v6 = 0;
  }
  v2->m_ignoreSubsequentMTVDismissed = 0;
  return v6;
}
