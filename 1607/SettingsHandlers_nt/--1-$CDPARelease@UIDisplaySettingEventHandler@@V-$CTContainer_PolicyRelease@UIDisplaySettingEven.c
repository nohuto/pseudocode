/*
 * XREFs of ??1?$CDPARelease@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAA@XZ @ 0x1800D830C
 * Callers:
 *     _CDisplayData::_CDisplayData_::_1_::dtor$2 @ 0x1800D83E1 (_CDisplayData--_CDisplayData_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800D882C (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 */

__int64 __fastcall CDPARelease<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::~CDPARelease<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy();
  return result;
}
