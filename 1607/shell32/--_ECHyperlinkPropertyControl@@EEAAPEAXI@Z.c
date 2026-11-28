/*
 * XREFs of ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x180334EE0
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z @ 0x1801B64A0 (--_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x180334C10 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::`vector deleting destructor'(
        CHyperlinkPropertyControl *this,
        char a2)
{
  CHyperlinkPropertyControl::~CHyperlinkPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
