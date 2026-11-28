/*
 * XREFs of IsDesktopBandWindow @ 0x18022C224
 * Callers:
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18022B790 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     IsImmersiveUICaller @ 0x18022C268 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x18022C31C (SHExecuteErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
