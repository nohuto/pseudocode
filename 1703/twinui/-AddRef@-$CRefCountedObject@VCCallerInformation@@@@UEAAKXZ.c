/*
 * XREFs of ?AddRef@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1800CF550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CCallerInformation>::AddRef(CRefCountedObject<CCallerInformation> *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
}
