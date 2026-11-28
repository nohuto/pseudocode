/*
 * XREFs of sub_180162DB0 @ 0x180162DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180162DB0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = a2;
  result = 0LL;
  *(_BYTE *)(a1 + 24) = 1;
  return result;
}
