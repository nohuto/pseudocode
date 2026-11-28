/*
 * XREFs of sub_1803AA840 @ 0x1803AA840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AABB4 @ 0x1803AABB4 (sub_1803AABB4.c)
 *     sub_1803AAD14 @ 0x1803AAD14 (sub_1803AAD14.c)
 */

__int64 __fastcall sub_1803AA840(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edx

  if ( *(_DWORD *)(a3 + 12) <= 1u && *(_BYTE *)(a1 + 84) && *(_BYTE *)(a1 + 85) )
  {
    v3 = *(_DWORD *)(a3 + 16);
    if ( v3 )
    {
      if ( v3 == 1 )
        sub_1803AABB4(a1, a3);
    }
    else
    {
      sub_1803AAD14(a1, a3);
    }
  }
  return 0LL;
}
