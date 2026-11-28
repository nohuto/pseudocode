/*
 * XREFs of ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x180452B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1803A6990 (--1CCallerInformation@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<CCallerInformation>::Release(CRefCountedObject<CCallerInformation> *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    CCallerInformation::~CCallerInformation(&this->CCallerInformation);
    operator delete(this);
  }
  return v2;
}
