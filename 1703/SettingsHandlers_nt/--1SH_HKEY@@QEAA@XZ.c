/*
 * XREFs of ??1SH_HKEY@@QEAA@XZ @ 0x180085FB8
 * Callers:
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::RegOpenKeyAccess64BitView_0__::_1_::dtor$0 @ 0x180084108 (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--RegOpenKeyAccess64BitView_0__--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::GetValue_::_1_::dtor$0 @ 0x18008933E (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--GetValue_--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::GetValue_::_1_::dtor$1 @ 0x18008934A (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--GetValue_--_1_--dtor$1.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::RegOpenKeyAccess64BitView_0__::_1_::dtor$0 @ 0x180092989 (_CRegUtilT_unsigned_long_CRegType_0_0_--RegOpenKeyAccess64BitView_0__--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::GetValue_::_1_::dtor$0 @ 0x180092DD6 (_CRegUtilT_unsigned_long_CRegType_0_0_--GetValue_--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::GetValue_::_1_::dtor$1 @ 0x180092DE2 (_CRegUtilT_unsigned_long_CRegType_0_0_--GetValue_--_1_--dtor$1.c)
 *     _CLicensingPage::SetPageBasedOnLicenseState_::_1_::dtor$0 @ 0x18009311E (_CLicensingPage--SetPageBasedOnLicenseState_--_1_--dtor$0.c)
 *     _CLicensingPage::SetPageBasedOnLicenseState_::_1_::dtor$1 @ 0x18009312A (_CLicensingPage--SetPageBasedOnLicenseState_--_1_--dtor$1.c)
 *     _CLicensingMappings::MapActivationErrorTypeToContent_::_1_::dtor$0 @ 0x180093E79 (_CLicensingMappings--MapActivationErrorTypeToContent_--_1_--dtor$0.c)
 *     _CLicensingMappings::MapActivationErrorTypeToContent_::_1_::dtor$1 @ 0x180093E85 (_CLicensingMappings--MapActivationErrorTypeToContent_--_1_--dtor$1.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180268E64 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@P.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18026939C (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x18026944C (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
 *     ?IsPid2Identical@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z @ 0x1802695C4 (-IsPid2Identical@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SH_HKEY::~SH_HKEY(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    RegCloseKey(v2);
    *this = 0LL;
  }
}
