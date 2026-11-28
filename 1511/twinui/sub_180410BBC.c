/*
 * XREFs of sub_180410BBC @ 0x180410BBC
 * Callers:
 *     sub_18020D230 @ 0x18020D230 (sub_18020D230.c)
 *     sub_18020D320 @ 0x18020D320 (sub_18020D320.c)
 *     sub_180249130 @ 0x180249130 (sub_180249130.c)
 *     sub_1802630B0 @ 0x1802630B0 (sub_1802630B0.c)
 *     sub_18026F830 @ 0x18026F830 (sub_18026F830.c)
 *     sub_1802BEF30 @ 0x1802BEF30 (sub_1802BEF30.c)
 *     sub_1804180A0 @ 0x1804180A0 (sub_1804180A0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 */

_DWORD **__fastcall sub_180410BBC(__int64 a1)
{
  __int64 i; // rsi
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    sub_1801F49F0((_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i));
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
