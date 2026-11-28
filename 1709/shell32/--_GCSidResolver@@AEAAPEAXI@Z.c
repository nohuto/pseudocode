/*
 * XREFs of ??_GCSidResolver@@AEAAPEAXI@Z @ 0x180195C78
 * Callers:
 *     CSidResolver_CreateInstance @ 0x1800A63D0 (CSidResolver_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Reset@CCachedUserName@@AEAAXXZ @ 0x180196D14 (-_Reset@CCachedUserName@@AEAAXXZ.c)
 */

CSidResolver *__fastcall CSidResolver::`scalar deleting destructor'(CSidResolver *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CSidResolver::`vftable'{for `IConvertToSidString'};
  *((_QWORD *)this + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
  LocalFree(*((HLOCAL *)this + 3));
  LocalFree(*((HLOCAL *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 != (void *)-1LL )
    CoTaskMemFree(v2);
  CCachedUserName::_Reset((CSidResolver *)((char *)this + 64));
  CZeroInitNew::operator delete(this);
  return this;
}
