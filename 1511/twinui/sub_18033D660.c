/*
 * XREFs of sub_18033D660 @ 0x18033D660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 */

__int64 __fastcall sub_18033D660(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(v1 + 120) = 1;
  result = sub_18033D7F8(v1, a1 + 16, v2);
  *(_BYTE *)(v1 + 120) = 0;
  return result;
}
