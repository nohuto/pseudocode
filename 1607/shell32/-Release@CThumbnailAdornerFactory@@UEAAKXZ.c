/*
 * XREFs of ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x1800408D0
 * Callers:
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x180040888 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x18013F1B0 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::Release(CThumbnailAdornerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CThumbnailAdornerFactory::`vector deleting destructor'(this, 1u);
  return v1;
}
