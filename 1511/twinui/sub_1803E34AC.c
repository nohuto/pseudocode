/*
 * XREFs of sub_1803E34AC @ 0x1803E34AC
 * Callers:
 *     sub_1803E384C @ 0x1803E384C (sub_1803E384C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E34AC(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = 0LL;
  v5 = (*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216)) / 24LL;
  v6 = 0LL;
  while ( v3 < v5 )
  {
    if ( !*(_QWORD *)(v6 + *(_QWORD *)(a1 + 216)) )
    {
      *a2 = v3;
      return 0LL;
    }
    ++v3;
    v6 += 24LL;
  }
  return 2147943568LL;
}
