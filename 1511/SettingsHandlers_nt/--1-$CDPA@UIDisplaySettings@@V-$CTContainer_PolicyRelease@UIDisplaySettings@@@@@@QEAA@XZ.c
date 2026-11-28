/*
 * XREFs of ??1?$CDPA@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ @ 0x1800D2F58
 * Callers:
 *     _CDisplayData::_CDisplayData_::_1_::dtor$2 @ 0x1800D3059 (_CDisplayData--_CDisplayData_--_1_--dtor$2.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$3 @ 0x1800D306C (_CDisplayData--_CDisplayData_--_1_--dtor$3.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$4 @ 0x1800D307F (_CDisplayData--_CDisplayData_--_1_--dtor$4.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$5 @ 0x1800D308B (_CDisplayData--_CDisplayData_--_1_--dtor$5.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$6 @ 0x1800D3097 (_CDisplayData--_CDisplayData_--_1_--dtor$6.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$7 @ 0x1800D30A3 (_CDisplayData--_CDisplayData_--_1_--dtor$7.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800D34E0 (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1802073D0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CDPA<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::~CDPA<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(a1);
  }
}
