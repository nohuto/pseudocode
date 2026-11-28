/*
 * XREFs of ?GetRect@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAUtagRECT@@@Z @ 0x1800B9960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetRect(
        CCommonApplicationViewOcclusionPositionImpl *this,
        tagRECT *pRect)
{
  __int64 result; // rax

  result = 0LL;
  *pRect = this->_rc;
  return result;
}
