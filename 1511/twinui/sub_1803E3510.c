/*
 * XREFs of sub_1803E3510 @ 0x1803E3510
 * Callers:
 *     sub_1803E3F68 @ 0x1803E3F68 (sub_1803E3F68.c)
 *     sub_1803E40C4 @ 0x1803E40C4 (sub_1803E40C4.c)
 *     sub_1803E41C4 @ 0x1803E41C4 (sub_1803E41C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E3510(__int64 a1, int a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r10
  __int64 v6; // rcx

  v3 = *(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216);
  v4 = 0LL;
  v6 = 0LL;
  while ( v4 < v3 / 24 )
  {
    if ( *(_DWORD *)(v6 + *(_QWORD *)(a1 + 216) + 8) == a2 )
    {
      *a3 = v4;
      return 0LL;
    }
    ++v4;
    v6 += 24LL;
  }
  return 2147943568LL;
}
