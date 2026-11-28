/*
 * XREFs of ??1CBaseRPCTimeout@@IEAA@XZ @ 0x1800BF8EC
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$1 @ 0x180098BCA (_Microsoft--Diagnostics--CSystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$1.c)
 *     _CRPCTimeout::CRPCTimeout_::_1_::dtor$0 @ 0x180098BDC (_CRPCTimeout--CRPCTimeout_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CBaseRPCTimeout::~CBaseRPCTimeout(CBaseRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
