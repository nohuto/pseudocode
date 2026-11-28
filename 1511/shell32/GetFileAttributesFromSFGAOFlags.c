/*
 * XREFs of GetFileAttributesFromSFGAOFlags @ 0x1800B90A4
 * Callers:
 *     SHCreateOriginalItemBindCtx @ 0x1800B8784 (SHCreateOriginalItemBindCtx.c)
 *     CreateSimpleIDListWithSFGAOFlags @ 0x1804FA4F8 (CreateSimpleIDListWithSFGAOFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFileAttributesFromSFGAOFlags(int a1)
{
  unsigned int v1; // edx

  v1 = (a1 & 0x40000) != 0;
  if ( (a1 & 0x80000) != 0 )
    v1 |= 2u;
  if ( (a1 & 0x60000000) == 0x60000000 && (a1 & 0x400000) == 0 )
    v1 |= 0x10u;
  if ( (a1 & 0x4000000) != 0 )
    v1 |= 0x800u;
  if ( (a1 & 0x2000) != 0 )
    v1 |= 0x4000u;
  if ( !v1 )
    return 128;
  return v1;
}
