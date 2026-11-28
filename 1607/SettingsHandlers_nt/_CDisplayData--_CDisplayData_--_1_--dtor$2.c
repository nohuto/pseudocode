/*
 * XREFs of _CDisplayData::_CDisplayData_::_1_::dtor$2 @ 0x1800D83E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::_CDisplayData_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPARelease<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::~CDPARelease<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>((_QWORD *)(*(_QWORD *)(a2 + 64) + 144LL));
}
