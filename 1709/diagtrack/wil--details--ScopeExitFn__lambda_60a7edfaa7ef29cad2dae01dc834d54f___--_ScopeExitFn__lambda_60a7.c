/*
 * XREFs of wil::details::ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___ @ 0x1800E8740
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$0 @ 0x1800E98D7 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D58D0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___(
        _BYTE *a1,
        void *a2)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
      *(Microsoft::Diagnostics::ScenarioInst **)(*(_QWORD *)a1 + 152LL),
      a2);
  }
}
