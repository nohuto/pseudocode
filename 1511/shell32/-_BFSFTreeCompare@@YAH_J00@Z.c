/*
 * XREFs of ?_BFSFTreeCompare@@YAH_J00@Z @ 0x180290010
 * Callers:
 *     <none>
 * Callees:
 *     SHCompareIDs @ 0x1800FBF40 (SHCompareIDs.c)
 */

__int64 __fastcall _BFSFTreeCompare(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  SHCompareIDs(a3, 0x10000000LL, a1, a2, &v4);
  return v4;
}
