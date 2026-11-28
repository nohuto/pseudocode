/*
 * XREFs of _CDisplayData::_CDisplayData_::_1_::dtor$3 @ 0x1800D83F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::_CDisplayData_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return CDPARelease<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::~CDPARelease<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>((_QWORD *)(*(_QWORD *)(a2 + 64) + 152LL));
}
