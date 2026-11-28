/*
 * XREFs of sub_18055131C @ 0x18055131C
 * Callers:
 *     sub_180551608 @ 0x180551608 (sub_180551608.c)
 *     sub_18055199C @ 0x18055199C (sub_18055199C.c)
 * Callees:
 *     sub_1801E283C @ 0x1801E283C (sub_1801E283C.c)
 */

__int64 __fastcall sub_18055131C(unsigned int *a1, __int64 a2, LPITEMIDLIST *a3)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  result = *a1;
  if ( (int)result >= 0 )
  {
    v5 = 10;
    v4 = xmmword_18060DB80;
    return sub_1801E283C((_QWORD *)a1 + 2, &v4, a3);
  }
  return result;
}
