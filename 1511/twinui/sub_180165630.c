/*
 * XREFs of sub_180165630 @ 0x180165630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180165630(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 64);
  *(_BYTE *)(result + 152) = a2;
  return result;
}
