/*
 * XREFs of PathIsVolumeGUIDWorker @ 0x18003BD2C
 * Callers:
 *     PathIsUNCW @ 0x18000F830 (PathIsUNCW.c)
 *     PathCchIsRoot @ 0x180018840 (PathCchIsRoot.c)
 *     PathIsUNCEx @ 0x180019200 (PathIsUNCEx.c)
 *     PathCchSkipRoot @ 0x18003BC50 (PathCchSkipRoot.c)
 * Callees:
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     StringIsGUIDWorker @ 0x18003BD74 (StringIsGUIDWorker.c)
 */

__int64 __fastcall PathIsVolumeGUIDWorker(unsigned __int16 *a1)
{
  int IsEqualWorker; // eax
  unsigned int v3; // r10d

  IsEqualWorker = StrIsEqualWorker(a1, L"\\\\?\\Volume", 10);
  v3 = 0;
  if ( IsEqualWorker )
    return (unsigned int)StringIsGUIDWorker(a1 + 10) != 0;
  return v3;
}
