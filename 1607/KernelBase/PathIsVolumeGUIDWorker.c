/*
 * XREFs of PathIsVolumeGUIDWorker @ 0x180028870
 * Callers:
 *     PathCchSkipRoot @ 0x180028690 (PathCchSkipRoot.c)
 *     PathIsUNCEx @ 0x180028C20 (PathIsUNCEx.c)
 *     PathCchIsRoot @ 0x180028D50 (PathCchIsRoot.c)
 *     PathCchCanonicalizeEx @ 0x180029540 (PathCchCanonicalizeEx.c)
 *     PathIsUNCW @ 0x180054B50 (PathIsUNCW.c)
 * Callees:
 *     StrIsEqualWorker @ 0x180028E30 (StrIsEqualWorker.c)
 *     StringIsGUIDWorker @ 0x18006C5B0 (StringIsGUIDWorker.c)
 */

__int64 __fastcall PathIsVolumeGUIDWorker(__int64 a1)
{
  int IsEqualWorker; // eax
  unsigned int v3; // r10d

  IsEqualWorker = StrIsEqualWorker(a1, L"\\\\?\\Volume", 10LL);
  v3 = 0;
  if ( IsEqualWorker )
    return (unsigned int)StringIsGUIDWorker(a1 + 20) != 0;
  return v3;
}
