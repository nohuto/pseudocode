/*
 * XREFs of ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x1804B780C
 * Callers:
 *     ??_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z @ 0x1801BFA10 (--_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x1804B8FB0 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CCopyMoveToMenu *__fastcall CCopyMoveToMenu::`vector deleting destructor'(CCopyMoveToMenu *this, char a2)
{
  *(_QWORD *)this = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 7);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
