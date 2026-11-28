/*
 * XREFs of sub_18051B220 @ 0x18051B220
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053AA4C @ 0x18053AA4C (sub_18053AA4C.c)
 */

__int64 __fastcall sub_18051B220(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  if ( v1 )
    sub_18053AA4C(v1, 0LL);
  else
    return (unsigned int)-2147019873;
  return v2;
}
