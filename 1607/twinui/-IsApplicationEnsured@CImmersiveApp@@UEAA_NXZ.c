/*
 * XREFs of ?IsApplicationEnsured@CImmersiveApp@@UEAA_NXZ @ 0x180097590
 * Callers:
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z @ 0x1800777EC (-_RemoveWindowFromGlom@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@PEAUIImmersiveApplicatio.c)
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveApp::IsApplicationEnsured(CImmersiveApp *this)
{
  return *((_BYTE *)this + 404);
}
