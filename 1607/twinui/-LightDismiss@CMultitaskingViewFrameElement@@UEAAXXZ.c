/*
 * XREFs of ?LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18042FC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewFrameElement::LightDismiss(CMultitaskingViewFrameElement *this, __int64 a2)
{
  AsyncFrameEvents::_NotifyFrameEvent<_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_>(*((_QWORD *)this + 6), a2);
}
