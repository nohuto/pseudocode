/*
 * XREFs of ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z @ 0x1803BC1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ElevationRequired@@YA_NXZ @ 0x1803BBD3C (-ElevationRequired@@YA_NXZ.c)
 */

__int64 __fastcall CDiscImageMountVerb::GetFlags(CDiscImageMountVerb *this, unsigned int *a2)
{
  *a2 = 0;
  if ( ElevationRequired() )
    *a2 |= 0x10u;
  return 0LL;
}
