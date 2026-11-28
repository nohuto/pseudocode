/*
 * XREFs of ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180194930
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x1801949F0 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CCopyAsPathMenu *__fastcall CCopyAsPathMenu::`vector deleting destructor'(CCopyAsPathMenu *this, char a2)
{
  *(_QWORD *)this = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
