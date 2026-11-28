/*
 * XREFs of ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1800BF800
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005A810 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180062180 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800BF5D0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF9E0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1800BF62C (--1CListViewHost@@EEAA@XZ.c)
 */

CListViewHost *__fastcall CListViewHost::`vector deleting destructor'(CListViewHost *this, char a2)
{
  CListViewHost::~CListViewHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
