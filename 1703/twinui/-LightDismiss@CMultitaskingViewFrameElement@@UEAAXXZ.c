/*
 * XREFs of ?LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18032C290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewFrameElement::LightDismiss(
        CMultitaskingViewFrameElement *this,
        IFrameInteractionEvents *a2)
{
  AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___(
    *(const AsyncFrameEvents::OnLightDismiss::__l2::<lambda_1cc7c4a545a2c54b98f9c323f6c45fc2> **)&this->_rcElementPosition.left,
    a2);
}
