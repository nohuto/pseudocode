/*
 * XREFs of sub_18030E4E0 @ 0x18030E4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18057D370 @ 0x18057D370 (sub_18057D370.c)
 */

__int64 __fastcall sub_18030E4E0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = a1 - 8;
  if ( *(_QWORD *)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 408LL) )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(v1 + 16 * (*(int *)(v1 + 1016) + 20LL)) + 408LL);
  }
  else
  {
    result = sub_18030546C(a1 - 8);
    if ( !result )
      return result;
    v2 = sub_18030546C(v1);
  }
  return sub_18057D370(v2, 0LL);
}
