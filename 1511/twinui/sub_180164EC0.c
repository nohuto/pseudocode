/*
 * XREFs of sub_180164EC0 @ 0x180164EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180164EC0(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *(_QWORD *)(a1 + 148) = *a2;
  return result;
}
