/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x18009BFE4
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$1 @ 0x18009CCFE (_Microsoft--Diagnostics--CSystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
