/*
 * XREFs of sub_1803D2C74 @ 0x1803D2C74
 * Callers:
 *     sub_1803D2210 @ 0x1803D2210 (sub_1803D2210.c)
 *     sub_1803D2530 @ 0x1803D2530 (sub_1803D2530.c)
 *     sub_1803D2560 @ 0x1803D2560 (sub_1803D2560.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D2C74(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v5; // rcx

  v2 = *a2;
  if ( !*a2 )
    v2 = a2[1];
  result = 0LL;
  if ( v2 )
  {
    v5 = *a2 - *(_QWORD *)(a1 + 136);
    if ( *a2 == *(_QWORD *)(a1 + 136) )
      v5 = a2[1] - *(_QWORD *)(a1 + 144);
    if ( !v5 )
      return 1LL;
  }
  return result;
}
