/*
 * XREFs of ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180431A20
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x1804333F0 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

CCopyAsPathMenu *__fastcall CCopyAsPathMenu::`vector deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  *(_QWORD *)this = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
