/*
 * XREFs of sub_1803F09E0 @ 0x1803F09E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1803F09E0(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // r8

  v1 = *(_QWORD *)(a1 + 608);
  result = 0LL;
  v3 = v1 + 56LL * *(_QWORD *)(a1 + 616);
  while ( v1 != v3 )
  {
    if ( *(_QWORD *)(v1 + 32) > result )
      result = *(_QWORD *)(v1 + 32);
    v1 += 56LL;
  }
  return result;
}
