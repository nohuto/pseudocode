/*
 * XREFs of ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1803B0DA0
 * Callers:
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x18005ECC0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005EEB0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060A40 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077500 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1803B0384 (--1CListViewHost@@EEAA@XZ.c)
 */

CListViewHost *__fastcall CListViewHost::`vector deleting destructor'(CListViewHost *this, char a2)
{
  CListViewHost::~CListViewHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
