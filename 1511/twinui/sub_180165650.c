/*
 * XREFs of sub_180165650 @ 0x180165650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180165650(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 64);
  *(_BYTE *)(a1 + 235) = a2;
  *(_BYTE *)(result + 154) = a2;
  return result;
}
