/*
 * XREFs of ??_GCHomeGroupUserImage@@AEAAPEAXI@Z @ 0x1802D5874
 * Callers:
 *     ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x1802D7040 (-Release@CHomeGroupUserImage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CHomeGroupUserImage *__fastcall CHomeGroupUserImage::`scalar deleting destructor'(CHomeGroupUserImage *this)
{
  *(_QWORD *)this = &CHomeGroupUserImage::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &CHomeGroupUserImage::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 2) = &CHomeGroupUserImage::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 3) = &CHomeGroupUserImage::`vftable'{for `IThumbnailContextSupport'};
  *((_QWORD *)this + 4) = &CHomeGroupUserImage::`vftable'{for `IThumbnailSettings'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  CZeroInitNew::operator delete(this);
  return this;
}
