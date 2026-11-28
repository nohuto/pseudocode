/*
 * XREFs of ?SetHitTestBehavior@EdgeUiHint@@UEAAXW4EDGEUI_HINT_HIT_TEST_BEHAVIOR@@@Z @ 0x1800CEB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdgeUiHint::SetHitTestBehavior(EdgeUiHint *this, EDGEUI_HINT_HIT_TEST_BEHAVIOR hitTestBehavior)
{
  HIDWORD(this->m_hintDestroyTimerId) = hitTestBehavior;
}
