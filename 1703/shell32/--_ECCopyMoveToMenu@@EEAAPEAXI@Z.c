/*
 * XREFs of ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x180431AE8
 * Callers:
 *     ??_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z @ 0x18011CD60 (--_ECCopyMoveToMenu@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x180433490 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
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
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
