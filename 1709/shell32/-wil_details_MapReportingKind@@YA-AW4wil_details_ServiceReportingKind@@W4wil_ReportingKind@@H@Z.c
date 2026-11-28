/*
 * XREFs of ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x1800476E4
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180048584 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800798E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009C8A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v3; // cl

  switch ( a1 )
  {
    case 0:
      return 255LL;
    case 1:
      return a2 == 0 ? 4 : 0;
    case 2:
      return a2 != 0 ? 1 : 5;
    case 3:
      return a2 != 0 ? 2 : 6;
    case 4:
      return a2 != 0 ? 3 : 7;
    case 5:
      return a2 != 0 ? 8 : 10;
    case 6:
      return a2 != 0 ? 9 : 11;
  }
  v3 = a1 - 100;
  if ( v3 > 0x31u )
    return 255LL;
  if ( a2 )
    return (unsigned int)v3 + 100;
  else
    return (unsigned int)v3 + 150;
}
