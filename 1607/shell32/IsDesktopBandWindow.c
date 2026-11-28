/*
 * XREFs of IsDesktopBandWindow @ 0x18013D614
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x18013D360 (SHExecuteErrorMessageBox.c)
 *     IsImmersiveUICaller @ 0x18013D584 (IsImmersiveUICaller.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x1802D9380 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x180358588 (-_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall IsDesktopBandWindow(__int64 a1)
{
  int WindowBand; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  WindowBand = GetWindowBand(a1, &v4);
  v2 = 0;
  if ( !WindowBand || v4 == 1 )
    return 1;
  return v2;
}
