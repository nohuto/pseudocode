/*
 * XREFs of sub_1803D8AD0 @ 0x1803D8AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D8AD0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  if ( v1 )
    v2 = v1 + 8;
  return sub_1803D396C(a1, *(volatile signed __int32 **)(a1 + 24), v2);
}
