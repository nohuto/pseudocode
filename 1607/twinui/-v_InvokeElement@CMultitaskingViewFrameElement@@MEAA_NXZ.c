/*
 * XREFs of ?v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ @ 0x18042FE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@Z @ 0x180140538 (--$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 */

char __fastcall CMultitaskingViewFrameElement::v_InvokeElement(CMultitaskingViewFrameElement *this, __int64 a2)
{
  AsyncFrameEvents::_NotifyFrameEvent<_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_>(*((_QWORD *)this + 35), a2);
  return 1;
}
