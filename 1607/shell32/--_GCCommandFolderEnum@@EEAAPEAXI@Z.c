/*
 * XREFs of ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x18002CD40
 * Callers:
 *     ??_ECCommandFolderEnum@@GBA@EAAPEAXI@Z @ 0x1801BACB0 (--_ECCommandFolderEnum@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x18002CF50 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CCommandFolderEnum *__fastcall CCommandFolderEnum::`scalar deleting destructor'(CCommandFolderEnum *this, char a2)
{
  *(_QWORD *)this = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
  *((_QWORD *)this + 2) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
  CCommandFolder::Release(*((CCommandFolder **)this + 4));
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 24);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
