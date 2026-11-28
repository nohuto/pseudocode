/*
 * XREFs of ??1SH_HKEY@@QEAA@XZ @ 0x180071B74
 * Callers:
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::RegOpenKeyAccess64BitView_0__::_1_::dtor$0 @ 0x18006E77C (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--RegOpenKeyAccess64BitView_0__--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::GetValue_::_1_::dtor$0 @ 0x18007543A (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--GetValue_--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::GetValue_::_1_::dtor$1 @ 0x180075446 (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--GetValue_--_1_--dtor$1.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::RegOpenKeyAccess64BitView_0__::_1_::dtor$0 @ 0x18007F45D (_CRegUtilT_unsigned_long_CRegType_0_0_--RegOpenKeyAccess64BitView_0__--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::GetValue_::_1_::dtor$0 @ 0x18007FAAE (_CRegUtilT_unsigned_long_CRegType_0_0_--GetValue_--_1_--dtor$0.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::GetValue_::_1_::dtor$1 @ 0x18007FABA (_CRegUtilT_unsigned_long_CRegType_0_0_--GetValue_--_1_--dtor$1.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1802C8A18 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@P.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1802C93A8 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x1802C9994 (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
 *     ?IsPid2Identical@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z @ 0x1802C9B14 (-IsPid2Identical@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z.c)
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
