/*
 * XREFs of ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x180241C80
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010E1A4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA.c)
 *     ?IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z @ 0x180241AC0 (-IsFeaturedAppDisabledForCategory@@YA_NPEBG@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x180241D34 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 */

bool __fastcall IsProgIdFeaturedApp(PCWSTR pszSrch)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rbx
  const WCHAR *v5; // rcx

  v2 = 0LL;
  v3 = 0LL;
  if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::__private_IsEnabled((__int64)pszSrch) )
  {
    while ( !IsProgIdInList(pszSrch, (&off_1805031A8)[v3]) )
    {
      ++v2;
      v3 += 3LL;
      if ( v3 >= 18 )
        return 0;
    }
    v5 = off_1805031A0[3 * v2];
  }
  else
  {
    while ( !IsProgIdInList(pszSrch, (&off_180503118)[v3]) )
    {
      ++v2;
      v3 += 3LL;
      if ( v3 >= 18 )
        return 0;
    }
    v5 = off_180503110[3 * v2];
  }
  return !IsFeaturedAppDisabledForCategory(v5);
}
