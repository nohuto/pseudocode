/*
 * XREFs of sub_1805AD1A8 @ 0x1805AD1A8
 * Callers:
 *     sub_18033D05C @ 0x18033D05C (sub_18033D05C.c)
 *     sub_18033D218 @ 0x18033D218 (sub_18033D218.c)
 *     sub_1805AD068 @ 0x1805AD068 (sub_1805AD068.c)
 * Callees:
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 */

__int64 __fastcall sub_1805AD1A8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r9

  result = sub_18032385C((_QWORD *)(a2 + 8), (_QWORD *)(a3 + 8));
  if ( !(_DWORD)result )
    return sub_18032385C((_QWORD *)(v5 + 16), (_QWORD *)(v4 + 16));
  return result;
}
