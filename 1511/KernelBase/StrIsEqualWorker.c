/*
 * XREFs of StrIsEqualWorker @ 0x1800191A8
 * Callers:
 *     PathIsUNCW @ 0x18000F830 (PathIsUNCW.c)
 *     PathCchAppendEx @ 0x180017EB0 (PathCchAppendEx.c)
 *     PathCchIsRoot @ 0x180018840 (PathCchIsRoot.c)
 *     PathCchCanonicalizeEx @ 0x180018C90 (PathCchCanonicalizeEx.c)
 *     PathIsUNCEx @ 0x180019200 (PathIsUNCEx.c)
 *     PathCchSkipRoot @ 0x18003BC50 (PathCchSkipRoot.c)
 *     PathIsVolumeGUIDWorker @ 0x18003BD2C (PathIsVolumeGUIDWorker.c)
 *     PathCchRenameExtension @ 0x180051D90 (PathCchRenameExtension.c)
 *     PathCchAddExtension @ 0x180051EB0 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180051FF0 (PathCchRemoveExtension.c)
 *     PathCchStripPrefix @ 0x1800A0590 (PathCchStripPrefix.c)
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
