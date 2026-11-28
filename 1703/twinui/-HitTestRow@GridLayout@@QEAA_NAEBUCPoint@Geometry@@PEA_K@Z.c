/*
 * XREFs of ?HitTestRow@GridLayout@@QEAA_NAEBUCPoint@Geometry@@PEA_K@Z @ 0x180337CBC
 * Callers:
 *     ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18032AE80 (-MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

bool __fastcall GridLayout::HitTestRow(GridLayout *this, const Geometry::CPoint *point, unsigned __int64 *rowIndex)
{
  int v3; // ebx
  __int64 i; // rsi
  int m_verticalPadding; // r8d
  bool result; // al
  Geometry::CRect rowPosition; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  *rowIndex = 0LL;
  if ( !this->m_rows._celem )
    return 0;
  for ( i = 0LL; ; ++i )
  {
    m_verticalPadding = this->m_verticalPadding;
    rowPosition = this->m_rows._parray[i].m_layoutPosition;
    InflateRect(&rowPosition, 0, m_verticalPadding);
    if ( point->y - rowPosition.top <= (unsigned int)(rowPosition.bottom - rowPosition.top) )
      break;
    if ( ++v3 >= this->m_rows._celem )
      return 0;
  }
  result = 1;
  *rowIndex = v3;
  return result;
}
