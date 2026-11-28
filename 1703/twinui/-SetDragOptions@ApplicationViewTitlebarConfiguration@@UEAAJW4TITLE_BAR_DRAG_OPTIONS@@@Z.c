/*
 * XREFs of ?SetDragOptions@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_DRAG_OPTIONS@@@Z @ 0x1800CE450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::SetDragOptions(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_DRAG_OPTIONS values)
{
  __int64 result; // rax

  this->m_dragOptions = values;
  result = 0LL;
  this->m_dragOptionsSet = 1;
  return result;
}
