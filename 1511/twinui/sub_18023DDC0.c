/*
 * XREFs of sub_18023DDC0 @ 0x18023DDC0
 * Callers:
 *     sub_1802447F0 @ 0x1802447F0 (sub_1802447F0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180247068 @ 0x180247068 (sub_180247068.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 */

ULONG __fastcall sub_18023DDC0(__int64 a1)
{
  ULONG result; // eax
  char v3; // cl
  char v4; // [rsp+20h] [rbp-50h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659C50);
  v4 = 0;
  result = sub_180258550(
             *(_QWORD *)(*(_QWORD *)a1 + 448LL),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 80),
             v4);
  v3 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    result = sub_180247068(
               *(unsigned int *)(a1 + 80),
               &unk_18065A870,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 48));
    v3 = qword_18075F640;
  }
  if ( (v3 & 8) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_180658C90);
  return result;
}
