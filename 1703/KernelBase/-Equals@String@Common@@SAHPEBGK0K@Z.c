/*
 * XREFs of ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180012E88
 * Callers:
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x180012E48 (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180012EB8 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 * Callees:
 *     memcmp_0 @ 0x180089242 (memcmp_0.c)
 */

__int64 __fastcall Common::String::Equals(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a2 == a4 )
    return memcmp_0(a1, a3, 2LL * a2) == 0;
  return v4;
}
