/*
 * XREFs of sub_180244720 @ 0x180244720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180247068 @ 0x180247068 (sub_180247068.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 */

__int64 __fastcall sub_180244720(_QWORD *a1)
{
  __int64 result; // rax
  char v3; // [rsp+20h] [rbp-18h]

  v3 = 1;
  result = sub_180258550(*(_QWORD *)(a1[2] + 448LL), a1[3], a1[8], 2LL, v3);
  if ( (qword_18075F640 & 0x10000) != 0 )
    return sub_180247068(a1[8], &unk_18065A770, (unsigned int)result, a1[3], 2, a1[8]);
  return result;
}
