/*
 * XREFs of ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013628
 * Callers:
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x1800134F0 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180013690 (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x1800138DC (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180017EC8 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18001A6E8 (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     ?FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800BA4E4 (-FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 * Callees:
 *     ?IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013B50 (-IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013BF0 (-IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013D30 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited(
        ReservedForLocalUse *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // edi
  const unsigned __int16 *v5; // r8
  char v6; // bl
  const unsigned __int16 *v7; // r8

  v4 = (unsigned int)this;
  v6 = 0;
  if ( ReservedForLocalUse::IsStringProhibitedEquals(this, a2, a3)
    || ReservedForLocalUse::IsStringProhibitedStartsWith((ReservedForLocalUse *)v4, a2, v5)
    || v4 && *(_WORD *)(a2 + 2LL * (v4 - 1)) == 46
    || ReservedForLocalUse::IsStringProhibitedContains((ReservedForLocalUse *)v4, a2, v7) )
  {
    return 1;
  }
  return v6;
}
