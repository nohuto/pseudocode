/*
 * XREFs of ?OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z @ 0x18042AB80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1801402A0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 */

_UNKNOWN **__fastcall CMultitaskingViewFrame::OnClick(
        __int64 a1,
        ElementHelpers *a2,
        struct IMultitaskingViewElement *a3)
{
  __int64 v4; // rdx

  ElementHelpers::IsSameElement(a2, *(struct IMultitaskingViewElement **)(a1 + 2496), a3);
  return AsyncFrameEvents::_NotifyFrameEvent<_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_>(a1 + 2432, v4);
}
