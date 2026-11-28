/*
 * XREFs of ?OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z @ 0x180321C10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D96D0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 */

void __fastcall CMultitaskingViewFrame::OnClick(
        CMultitaskingViewFrame *this,
        IMultitaskingViewElement *pElement,
        PointerButton __formal)
{
  IFrameInteractionEvents *v4; // rdx

  ElementHelpers::IsSameElement(pElement, (IMultitaskingViewElement *)this->_spFrameLevelAnimation.ptr_);
  AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___(
    (const AsyncFrameEvents::OnLightDismiss::__l2::<lambda_1cc7c4a545a2c54b98f9c323f6c45fc2> *)&this->_spVirtualDesktops,
    v4);
}
