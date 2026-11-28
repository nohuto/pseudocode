/*
 * XREFs of ?VerifyPV@Accessor@RoVariant@@AEBAJXZ @ 0x180272934
 * Callers:
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x180272950 (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180281FE4 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x1803655DC (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x1803656F4 (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036FCD0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RoVariant::Accessor::VerifyPV(RoVariant::Accessor *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 2);
  if ( v1 == 7 )
    return 0LL;
  result = 2147650720LL;
  if ( v1 < 0 )
    return (unsigned int)v1;
  return result;
}
