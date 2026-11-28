/*
 * XREFs of ??_GCExplorerBrowserHost@@UEAAPEAXI@Z @ 0x180419470
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CExplorerBrowserHost *__fastcall CExplorerBrowserHost::`scalar deleting destructor'(
        CExplorerBrowserHost *this,
        char a2)
{
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
