/*
 * XREFs of ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18000E7B8
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E5B4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18000E800 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 */

bool __fastcall IsProgIdFeaturedApp(PCWSTR pszSrch)
{
  unsigned __int64 v2; // rbx
  bool result; // al

  v2 = 0LL;
  while ( 1 )
  {
    result = IsProgIdInList(pszSrch, off_1805B3058[v2]);
    if ( result )
      break;
    v2 += 2LL;
    if ( v2 >= 8 )
      return result;
  }
  return 1;
}
