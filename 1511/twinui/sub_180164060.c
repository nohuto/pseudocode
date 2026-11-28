/*
 * XREFs of sub_180164060 @ 0x180164060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180164060(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  *a2 = *(_QWORD *)(a1 + 32);
  result = *(unsigned int *)(a1 + 40);
  *a3 = result;
  return result;
}
