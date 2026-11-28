/*
 * XREFs of sub_18044A350 @ 0x18044A350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044A350(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx

  v1 = *(_QWORD *)(a1 + 72);
  v2 = 0;
  if ( !v1 || !((__int64)(*(_QWORD *)(v1 + 24) - *(_QWORD *)(v1 + 16)) >> 3) )
    return (unsigned int)-2147467259;
  return v2;
}
