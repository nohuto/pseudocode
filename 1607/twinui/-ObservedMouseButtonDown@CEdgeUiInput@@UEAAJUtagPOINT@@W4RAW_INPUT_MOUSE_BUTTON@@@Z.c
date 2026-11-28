/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x18000C3F0
 * Callers:
 *     ??$Enum@PEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x180065810 (--$Enum@PEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@@-$CSimpleHashTable@KURawInputRegistratio.c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000C338 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseButtonDown(__int64 a1, struct tagPOINT a2)
{
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)(a1 - 40), 1, a2, 0LL);
  return 0LL;
}
