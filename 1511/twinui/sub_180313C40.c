/*
 * XREFs of sub_180313C40 @ 0x180313C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18057D370 @ 0x18057D370 (sub_18057D370.c)
 */

__int64 __fastcall sub_180313C40(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = a1 - 8;
  if ( *(_QWORD *)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 408LL) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 408LL);
  }
  else
  {
    result = sub_18030546C(a1 - 8);
    if ( !result )
      return result;
    v3 = sub_18030546C(v2);
  }
  LOBYTE(a2) = 1;
  return sub_18057D370(v3, a2);
}
