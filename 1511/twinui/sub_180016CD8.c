/*
 * XREFs of sub_180016CD8 @ 0x180016CD8
 * Callers:
 *     sub_180016D04 @ 0x180016D04 (sub_180016D04.c)
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

bool __fastcall sub_180016CD8(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v4; // rdx

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 )
    return (unsigned int)sub_1800C113C(a2, v4) != 0;
  return v3;
}
