/*
 * XREFs of ??B?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEBAPEQ?$_Bool_struct@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@1@HXZ @ 0x18007FC50
 * Callers:
 *     ?Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EA0F0 (-Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::operator int std::_Bool_struct<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
