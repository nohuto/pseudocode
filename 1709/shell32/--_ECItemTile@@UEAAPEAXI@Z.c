/*
 * XREFs of ??_ECItemTile@@UEAAPEAXI@Z @ 0x1803A4810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CItemTile *__fastcall CItemTile::`vector deleting destructor'(CItemTile *this, char a2)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 232));
  PropVariantClear((PROPVARIANT *)((char *)this + 208));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 25);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
