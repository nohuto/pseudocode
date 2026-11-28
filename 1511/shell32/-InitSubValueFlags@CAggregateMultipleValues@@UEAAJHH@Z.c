/*
 * XREFs of ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z @ 0x1805159A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_SetItem @ 0x1800C88F0 (DSA_SetItem.c)
 */

__int64 __fastcall CAggregateMultipleValues::InitSubValueFlags(HDSA *this, int a2, int a3)
{
  int pitem; // [rsp+40h] [rbp+18h] BYREF

  pitem = a3;
  return !DSA_SetItem(this[3], a2, &pitem) ? 0x80004005 : 0;
}
