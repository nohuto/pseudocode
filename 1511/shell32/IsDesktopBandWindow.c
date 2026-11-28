/*
 * XREFs of IsDesktopBandWindow @ 0x18027B020
 * Callers:
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18027A4A0 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     IsImmersiveUICaller @ 0x18027B06C (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18027B14C (SHExecuteErrorMessageBox.c)
 *     ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x1802ECFD0 (-_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
