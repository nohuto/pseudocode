/*
 * XREFs of ??_ECImageFactory@@EEAAPEAXI@Z @ 0x18004A60C
 * Callers:
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x18004A4B0 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ??_ECImageFactory@@G7EAAPEAXI@Z @ 0x1801B61D0 (--_ECImageFactory@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18004A670 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CImageFactory *__fastcall CImageFactory::`vector deleting destructor'(CImageFactory *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
  *((_QWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::~CGraphicsInit((CImageFactory *)((char *)this + 40));
  v4 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 1) = &CEncoderInfo::`vftable';
  LocalFree(v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
