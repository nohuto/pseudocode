/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x18009CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x18009CB40 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
