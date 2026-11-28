/*
 * XREFs of ??_ECDefView@@EEAAPEAXI@Z @ 0x18003F5D0
 * Callers:
 *     ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180039DB0 (-s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x18003EE60 (-Release@CDefView@@UEAAKXZ.c)
 *     ??_ECDefView@@GII@EAAPEAXI@Z @ 0x180112C80 (--_ECDefView@@GII@EAAPEAXI@Z.c)
 *     ??_ECDefView@@GMA@EAAPEAXI@Z @ 0x180112C90 (--_ECDefView@@GMA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDefView@@EEAA@XZ @ 0x18003F068 (--1CDefView@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDefView *__fastcall CDefView::`vector deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
