/*
 * XREFs of ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x1802BCDC0
 * Callers:
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1802BD4A0 (-Release@COpenFileLocationMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

COpenFileLocationMenu *__fastcall COpenFileLocationMenu::`scalar deleting destructor'(
        COpenFileLocationMenu *this,
        char a2)
{
  *(_QWORD *)this = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
