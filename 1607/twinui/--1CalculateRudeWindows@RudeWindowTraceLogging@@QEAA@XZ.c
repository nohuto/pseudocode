/*
 * XREFs of ??1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ @ 0x180271564
 * Callers:
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$0 @ 0x1801F7B90 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002EC10 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  *(_QWORD *)this = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
