/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x1800880D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x180087F78 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

HWND *__fastcall CDUIView::`scalar deleting destructor'(HWND *this, char a2)
{
  *this = (HWND)&CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost((DirectUI::HWNDHost *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
