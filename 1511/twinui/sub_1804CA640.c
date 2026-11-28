/*
 * XREFs of sub_1804CA640 @ 0x1804CA640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CA640(__int64 a1)
{
  HWND v1; // rcx

  v1 = *(HWND *)(a1 + 112);
  if ( v1 )
    SetForegroundWindow(v1);
  return 0LL;
}
