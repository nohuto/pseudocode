/*
 * XREFs of sub_180285CE0 @ 0x180285CE0
 * Callers:
 *     sub_1802858D4 @ 0x1802858D4 (sub_1802858D4.c)
 *     sub_180286308 @ 0x180286308 (sub_180286308.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180285CE0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  GetWindowRect(*(HWND *)(a1 + 24), (LPRECT)a2);
  return a2;
}
