/*
 * XREFs of ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800F8318
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18027EDFC (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x1800F7B70 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 *     ?IsProgIdWin32Edge@@YA_NPEBG@Z @ 0x1800F8410 (-IsProgIdWin32Edge@@YA_NPEBG@Z.c)
 *     ?IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z @ 0x1800F84E8 (-IsWin32EdgeAssociationRecommended@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800F8754 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::GetFeaturedAppStringId(
        wchar_t *progId,
        wchar_t *extOrUriScheme,
        int *stringId)
{
  int v3; // ebx
  const FeaturedAppStrings *v8; // r15
  const FeaturedAppStrings *i; // rsi
  const FeaturedAppStrings *j; // rsi
  wchar_t *v11; // [rsp+50h] [rbp+8h] BYREF
  wchar_t *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = extOrUriScheme;
  v11 = progId;
  v3 = 0;
  *stringId = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::__private_IsEnabled((wil::ReportingKind)progId) )
  {
    if ( IsProgIdWin32Edge(progId) && !IsWin32EdgeAssociationRecommended(extOrUriScheme) )
      return 2147500037LL;
    v8 = c_featuredAppStringsWithWin32Edge;
    for ( i = c_featuredAppStringsWithWin32Edge; CompareStringOrdinal(progId, -1, i->progId, -1, 1) != 2; ++i )
    {
      if ( (unsigned int)++v3 >= 9 )
        return 2147500037LL;
    }
  }
  else
  {
    v8 = c_featuredAppStrings;
    for ( j = c_featuredAppStrings; CompareStringOrdinal(progId, -1, j->progId, -1, 1) != 2; ++j )
    {
      if ( (unsigned int)++v3 >= 0xC )
        return 2147500037LL;
    }
  }
  *stringId = v8[v3].stringId;
  OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(
    (const wchar_t **)&v12,
    (const wchar_t **)&v11);
  return 0LL;
}
