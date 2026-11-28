/*
 * XREFs of sub_18030EBA0 @ 0x18030EBA0
 * Callers:
 *     sub_1801639A0 @ 0x1801639A0 (sub_1801639A0.c)
 * Callees:
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 */

char __fastcall sub_18030EBA0(__int64 a1, __int64 a2, char a3)
{
  char result; // al

  result = -a3;
  *(_QWORD *)(a1 + 536) = a2 & -(__int64)(a3 != 0);
  if ( !a3 )
    return sub_18031FC2C(a1 - 32, a2, 0LL);
  return result;
}
