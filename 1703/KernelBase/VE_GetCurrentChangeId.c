/*
 * XREFs of VE_GetCurrentChangeId @ 0x1800E2C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VE_GetCurrentChangeId(_DWORD *a1)
{
  *a1 = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 2147942527LL;
}
