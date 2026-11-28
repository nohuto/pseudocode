/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004B1DC
 * Callers:
 *     ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18004E5A0 (--_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$0 @ 0x1800917BE (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x180098C6E (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$0_0.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800BDF00 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DCD3C (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(void **this)
{
  *this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  free(this[1]);
}
