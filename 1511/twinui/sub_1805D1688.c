/*
 * XREFs of sub_1805D1688 @ 0x1805D1688
 * Callers:
 *     sub_1805CECF0 @ 0x1805CECF0 (sub_1805CECF0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 */

__int64 __fastcall sub_1805D1688(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659370, a4 + a3);
  result = (unsigned int)(a3 + a4);
  if ( (_DWORD)result )
    *(_BYTE *)(a1 + 324) = 0;
  return result;
}
