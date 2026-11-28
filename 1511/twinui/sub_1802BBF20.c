/*
 * XREFs of sub_1802BBF20 @ 0x1802BBF20
 * Callers:
 *     sub_1802BC4D0 @ 0x1802BC4D0 (sub_1802BC4D0.c)
 *     sub_1802BCA50 @ 0x1802BCA50 (sub_1802BCA50.c)
 * Callees:
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 */

HWND __fastcall sub_1802BBF20(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 v2; // rbx
  HWND v3; // rax

  v2 = 0LL;
  v3 = (HWND)sub_1800C00A0(a2);
  if ( v3 )
    return GetWindow(v3, 3u);
  return (HWND)v2;
}
