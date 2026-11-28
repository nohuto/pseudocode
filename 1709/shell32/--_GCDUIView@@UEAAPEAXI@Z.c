/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x1800678E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x180067920 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
