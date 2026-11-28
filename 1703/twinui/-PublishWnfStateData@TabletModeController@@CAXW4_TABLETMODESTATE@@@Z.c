/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800CD87C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18007DCB4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::PublishWnfStateData(const _TABLETMODESTATE mode)
{
  int tabletMode; // [rsp+40h] [rbp+8h] BYREF

  tabletMode = mode != TABLETMODESTATE_DESKTOPMODE;
  RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &tabletMode, 4u, 0LL);
}
