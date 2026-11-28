/*
 * XREFs of ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x180086804
 * Callers:
 *     ??_GCGetFileAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800867C0 (--_GCGetFileAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E7210 (--_ECGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECSetRegKeyAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EA080 (--_ECSetRegKeyAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EBA90 (--_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F07A0 (--_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F2310 (--_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction_::_1_::dtor$0 @ 0x1800F993D (_Microsoft--Diagnostics--CRunExeWithArgsAction--CRunExeWithArgsAction_--_1_--dtor$0.c)
 *     ??_ECRADARAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FDB70 (--_ECRADARAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAction::~IAction(void **this)
{
  *this = &Microsoft::Diagnostics::IAction::`vftable';
  std::wstring::_Tidy(this + 10, 1, 0LL);
  std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)(this + 6));
  std::wstring::_Tidy(this + 2, 1, 0LL);
}
