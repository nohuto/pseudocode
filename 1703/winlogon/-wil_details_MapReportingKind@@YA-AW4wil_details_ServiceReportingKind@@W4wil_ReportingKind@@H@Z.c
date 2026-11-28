/*
 * XREFs of ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x14005EB54
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14005DAEC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_MapReportingKind(int a1)
{
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        return 0LL;
      case 2:
        return 1LL;
      case 3:
        return 2LL;
      case 4:
        return 3LL;
      case 5:
        return 8LL;
      case 6:
        return 9LL;
    }
    if ( (unsigned __int8)(a1 - 100) <= 0x31u )
      return (unsigned int)(unsigned __int8)(a1 - 100) + 100;
  }
  return 255LL;
}
