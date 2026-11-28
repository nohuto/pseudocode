/*
 * XREFs of sub_1800E89B4 @ 0x1800E89B4
 * Callers:
 *     sub_1800E8F20 @ 0x1800E8F20 (sub_1800E8F20.c)
 *     sub_1804E454C @ 0x1804E454C (sub_1804E454C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801457EC @ 0x1801457EC (sub_1801457EC.c)
 */

__int64 __fastcall sub_1800E89B4(__int64 a1, int a2)
{
  __int64 result; // rax

  sub_180008184((__int64 *)(a1 + 568));
  result = sub_1801457EC(a1 + 120);
  *(_DWORD *)(a1 + 560) = a2;
  *(_BYTE *)(a1 + 564) = 0;
  return result;
}
