/*
 * XREFs of ?GetCoordinateMapping@CMultitaskingViewElementBase@@UEAA?AVElementMapping@@XZ @ 0x1800B59B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ElementMapping *__fastcall CMultitaskingViewElementBase::GetCoordinateMapping(
        CMultitaskingViewElementBase *this,
        ElementMapping *result)
{
  ElementMapping v3; // [rsp+8h] [rbp+8h]

  v3.m_ParentToChildOffset.cx = -this->_rcElementPosition.left;
  v3.m_ParentToChildOffset.cy = -this->_rcElementPosition.top;
  *result = v3;
  return result;
}
