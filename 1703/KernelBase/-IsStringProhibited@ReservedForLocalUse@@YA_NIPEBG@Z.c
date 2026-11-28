/*
 * XREFs of ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180019A38
 * Callers:
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180019CD0 (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180019F90 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18001BE08 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18006DF04 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18006FECC (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     ?IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A180 (-IsStringProhibitedStartsWith@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A220 (-IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A2E0 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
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
