/*
 * XREFs of sub_180165620 @ 0x180165620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180165620(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 112);
  *(_BYTE *)(result + 26) = a2;
  return result;
}
