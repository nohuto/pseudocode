/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x18024DA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  *(_QWORD *)this = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  LocalFree(*((HLOCAL *)this + 3));
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
