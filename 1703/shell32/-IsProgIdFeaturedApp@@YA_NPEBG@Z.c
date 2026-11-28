/*
 * XREFs of ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180241358
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1801824F4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180241268 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x180241424 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 */

bool __fastcall IsProgIdFeaturedApp(PCWSTR pszSrch)
{
  __int64 v1; // rsi
  unsigned __int64 v2; // rdi
  bool result; // al
  const WCHAR *v5; // rdi
  int v6; // ecx
  bool v7; // al

  v1 = 0LL;
  v2 = 0LL;
  while ( 1 )
  {
    result = IsProgIdInList(pszSrch, off_180528F80[v2 + 1]);
    if ( result )
      break;
    ++v1;
    v2 += 3LL;
    if ( v2 >= 18 )
      return result;
  }
  v5 = off_180528F80[3 * v1];
  if ( CompareStringOrdinal(v5, -1, L"Music", -1, 1) == 2 )
  {
    v6 = 0;
  }
  else
  {
    if ( CompareStringOrdinal(v5, -1, L"Video", -1, 1) != 2 )
    {
      v7 = 0;
      return !v7;
    }
    v6 = 1;
  }
  v7 = IsFeaturedApplicationDisabled(v6);
  return !v7;
}
