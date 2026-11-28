/*
 * XREFs of sub_180171050 @ 0x180171050
 * Callers:
 *     sub_180171060 @ 0x180171060 (sub_180171060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180171050(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = *(_QWORD *)(a1 + 96);
  result = *(unsigned int *)(a1 + 104);
  *(_DWORD *)(a2 + 8) = result;
  return result;
}
