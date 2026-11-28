/*
 * XREFs of sub_1802A69E0 @ 0x1802A69E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180294550 @ 0x180294550 (sub_180294550.c)
 */

__int64 __fastcall sub_1802A69E0(__int64 a1, __int64 a2)
{
  HWND ForegroundWindow; // rbx

  if ( *(_QWORD *)(a2 + 32) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32)) )
      sub_180294550(*(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 376));
  }
  return 0LL;
}
