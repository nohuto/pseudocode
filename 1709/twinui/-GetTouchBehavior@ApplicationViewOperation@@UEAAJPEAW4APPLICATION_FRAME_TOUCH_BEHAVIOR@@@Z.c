/*
 * XREFs of ?GetTouchBehavior@ApplicationViewOperation@@UEAAJPEAW4APPLICATION_FRAME_TOUCH_BEHAVIOR@@@Z @ 0x1800B8CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetTouchBehavior(
        ApplicationViewOperation *this,
        APPLICATION_FRAME_TOUCH_BEHAVIOR *touchBehavior)
{
  *touchBehavior = this->m_touchBehavior;
  return 0LL;
}
