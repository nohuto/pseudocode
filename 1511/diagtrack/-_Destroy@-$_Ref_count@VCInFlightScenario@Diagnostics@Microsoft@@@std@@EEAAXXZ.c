/*
 * XREFs of ?_Destroy@?$_Ref_count@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180043CE0
 * Callers:
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Ref_count<Microsoft::Diagnostics::CInFlightScenario>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::CInFlightScenario *v1; // rcx
  void *result; // rax

  v1 = *(Microsoft::Diagnostics::CInFlightScenario **)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CInFlightScenario::`scalar deleting destructor'(v1, 1u);
  return result;
}
