/*
 * XREFs of sub_1801DC9B0 @ 0x1801DC9B0
 * Callers:
 *     sub_1802BA6B0 @ 0x1802BA6B0 (sub_1802BA6B0.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801461C4 @ 0x1801461C4 (sub_1801461C4.c)
 */

__int64 __fastcall sub_1801DC9B0(__int64 a1)
{
  __int64 result; // rax

  sub_1801461C4(a1, 0);
  *(_WORD *)(a1 + 200) = 0;
  sub_180008184((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 168));
  *(_QWORD *)(a1 + 208) = 0LL;
  result = sub_180008184((__int64 *)(a1 + 176));
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 264) = -2;
  *(_BYTE *)(a1 + 384) = 0;
  return result;
}
