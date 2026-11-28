/*
 * XREFs of ??1?$CDPARelease@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ @ 0x1800D8328
 * Callers:
 *     _CDisplayData::_CDisplayData_::_1_::dtor$3 @ 0x1800D83F4 (_CDisplayData--_CDisplayData_--_1_--dtor$3.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAAHXZ @ 0x1800D8870 (-Destroy@-$CDPA_Base@UIDisplaySettings@@V-$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA.c)
 */

__int64 __fastcall CDPARelease<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::~CDPARelease<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::Destroy();
  return result;
}
