/*
 * XREFs of sub_1801655E0 @ 0x1801655E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801655E0(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 120);
  *(_BYTE *)(result + 155) = a2;
  return result;
}
