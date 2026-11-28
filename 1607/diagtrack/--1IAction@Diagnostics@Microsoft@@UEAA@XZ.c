/*
 * XREFs of ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E006C
 * Callers:
 *     ??_ECGetProcessDumpAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180122140 (--_ECGetProcessDumpAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801242B0 (--_ECGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801275C0 (--_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012A6D0 (--_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCToggleTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012DBD0 (--_GCToggleTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012F920 (--_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECDelayAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180133DA0 (--_ECDelayAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECRADARAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801349B0 (--_ECRADARAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::CRunExeWithArgsAction_::_1_::dtor$0 @ 0x180138514 (_Microsoft--Diagnostics--CRunExeWithArgsAction--CRunExeWithArgsAction_--_1_--dtor$0.c)
 *     ??_GCGetFileAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013CF80 (--_GCGetFileAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECCreateSifAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013DF00 (--_ECCreateSifAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECStopImpersonationAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013FC40 (--_ECStopImpersonationAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IAction::~IAction(Microsoft::Diagnostics::IAction *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAction::`vftable';
  std::wstring::_Tidy((_QWORD *)this + 4, 1, 0LL);
}
