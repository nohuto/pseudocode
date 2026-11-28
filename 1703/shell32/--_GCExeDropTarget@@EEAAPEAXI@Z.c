/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1802EDB70
 * Callers:
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x180117430 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1802EDFF0 (-Release@CExeDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  *(_QWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 71);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
