/*
 * XREFs of StrIsEqualWorker @ 0x180028E30
 * Callers:
 *     PathCchRenameExtension @ 0x180008DC0 (PathCchRenameExtension.c)
 *     PathCchSkipRoot @ 0x180028690 (PathCchSkipRoot.c)
 *     PathIsVolumeGUIDWorker @ 0x180028870 (PathIsVolumeGUIDWorker.c)
 *     PathIsUNCEx @ 0x180028C20 (PathIsUNCEx.c)
 *     PathCchIsRoot @ 0x180028D50 (PathCchIsRoot.c)
 *     PathCchAppendEx @ 0x180028E90 (PathCchAppendEx.c)
 *     PathCchCanonicalizeEx @ 0x180029540 (PathCchCanonicalizeEx.c)
 *     PathIsUNCW @ 0x180054B50 (PathIsUNCW.c)
 *     PathCchAddExtension @ 0x180057910 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180057A80 (PathCchRemoveExtension.c)
 *     PathCchStripPrefix @ 0x1800738A0 (PathCchStripPrefix.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StrIsEqualWorker(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v4; // r10d
  int v5; // r9d
  int v6; // ecx

  v4 = 0;
  do
  {
    v5 = *a1++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    v6 = *a2++;
    if ( (unsigned int)(v6 - 65) <= 0x19 )
      v6 += 32;
    --a3;
  }
  while ( a3 && v5 && v5 == v6 );
  LOBYTE(v4) = v5 == v6;
  return v4;
}
