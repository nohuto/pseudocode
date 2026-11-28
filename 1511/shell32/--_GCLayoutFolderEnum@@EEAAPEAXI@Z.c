/*
 * XREFs of ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x180043BEC
 * Callers:
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ @ 0x180043B70 (-Release@CLayoutFolderEnum@@UEAAKXZ.c)
 *     ??_ECLayoutFolderEnum@@G7EAAPEAXI@Z @ 0x180179B30 (--_ECLayoutFolderEnum@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180042A80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CLayoutFolderEnum *__fastcall CLayoutFolderEnum::`scalar deleting destructor'(CLayoutFolderEnum *this, char a2)
{
  *(_QWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 16);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
