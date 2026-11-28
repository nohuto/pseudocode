/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x180013EE0
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180013D4C (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x18006A678 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001A380 (CompareStringOrdinal.c)
 */

_BOOL8 __fastcall Common::String::CaseInsensitiveEquals(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
