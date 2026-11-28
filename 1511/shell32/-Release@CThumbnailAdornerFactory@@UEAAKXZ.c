/*
 * XREFs of ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x180024760
 * Callers:
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x180024118 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x1804532F0 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::Release(CThumbnailAdornerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CThumbnailAdornerFactory::`vector deleting destructor'(this, 1u);
  return v1;
}
