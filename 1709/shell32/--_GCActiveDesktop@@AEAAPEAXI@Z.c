/*
 * XREFs of ??_GCActiveDesktop@@AEAAPEAXI@Z @ 0x1804313C4
 * Callers:
 *     ?Release@CActiveDesktop@@UEAAKXZ @ 0x1804316F0 (-Release@CActiveDesktop@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CActiveDesktop *__fastcall CActiveDesktop::`scalar deleting destructor'(CActiveDesktop *this)
{
  *(_QWORD *)this = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
  *((_QWORD *)this + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
  *((_QWORD *)this + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
  *((_QWORD *)this + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
  LocalFree(*((HLOCAL *)this + 136));
  CZeroInitNew::operator delete(this);
  return this;
}
