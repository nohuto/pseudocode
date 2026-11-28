/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x18010CF70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x18010CFB4 (-DetachListview@CDUIView@@QEAAXXZ.c)
 */

CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
