/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18007DA14
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18007E1B0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::SaveMode(TabletModeController *this, const _TABLETMODESTATE mode)
{
  SHRegSetBOOL(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
    L"TabletMode",
    mode == TABLETMODESTATE_TABLETMODE);
}
