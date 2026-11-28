/*
 * XREFs of sub_180401450 @ 0x180401450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180402204 @ 0x180402204 (sub_180402204.c)
 */

__int64 __fastcall sub_180401450(__int64 a1)
{
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  SetForegroundWindow(*(HWND *)(a1 + 64));
  sub_180402204(a1 - 8);
  SetEvent(*(HANDLE *)(a1 + 32));
  return 0LL;
}
