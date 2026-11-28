/*
 * XREFs of ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1800DEE60
 * Callers:
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1800DE480 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??_ECCommandFolder@@GBI@EAAPEAXI@Z @ 0x180119A10 (--_ECCommandFolder@@GBI@EAAPEAXI@Z.c)
 *     ??_ECCommandFolder@@GCI@EAAPEAXI@Z @ 0x180119A20 (--_ECCommandFolder@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1800DED90 (--1CCommandFolder@@EEAA@XZ.c)
 */

CCommandFolder *__fastcall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
