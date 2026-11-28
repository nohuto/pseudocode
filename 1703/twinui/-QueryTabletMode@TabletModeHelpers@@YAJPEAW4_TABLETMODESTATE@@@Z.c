/*
 * XREFs of ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800BAAF4
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18007DCB4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?StartActivity@ShowAllUpView@MultitaskingViewTelemetry@@QEAAXPEAX@Z @ 0x18031A670 (-StartActivity@ShowAllUpView@MultitaskingViewTelemetry@@QEAAXPEAX@Z.c)
 *     ?TaskViewContextMenuInvoked_@MultitaskingViewTelemetry@@QEBAXI@Z @ 0x180323CA4 (-TaskViewContextMenuInvoked_@MultitaskingViewTelemetry@@QEBAXI@Z.c)
 *     ?Stop@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXI@Z @ 0x18033B7EC (-Stop@DragSwitchItem@MultitaskingViewTelemetry@@QEAAXI@Z.c)
 *     ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z @ 0x18041FD0C (-AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z.c)
 *     ?_DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z @ 0x180425FC4 (-_DetermineNewSnapState@HotkeyHandler@@AEBA-AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x18042615C (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z @ 0x180428A6C (-InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModeHelpers::QueryTabletMode(_TABLETMODESTATE *pShellMode)
{
  NTSTATUS v1; // eax
  signed int v2; // eax
  HRESULT v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int changeStamp; // [rsp+40h] [rbp+8h] BYREF

  *pShellMode = TABLETMODESTATE_DESKTOPMODE;
  v1 = RtlQueryWnfStateData(
         &changeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
         pShellMode,
         0LL);
  v2 = RtlNtStatusToDosError(v1);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x30u, "internal\\Shell\\private\\inc\\TabletModeHelpers.h", v3);
  return (unsigned int)v3;
}
