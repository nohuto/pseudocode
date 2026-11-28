/*
 * XREFs of ??_ECFolderWithCapabilitiesBase@@MEAAPEAXI@Z @ 0x1802F6E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFolderWithCapabilitiesBase *__fastcall CFolderWithCapabilitiesBase::`vector deleting destructor'(
        CFolderWithCapabilitiesBase *this,
        char a2)
{
  *(_QWORD *)this = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<IShellFolder3>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
