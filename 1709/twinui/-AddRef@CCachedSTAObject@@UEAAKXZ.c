/*
 * XREFs of ?AddRef@CCachedSTAObject@@UEAAKXZ @ 0x1800B94E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedSTAObject::AddRef(CWordMatch *this)
{
  return (unsigned int)_InterlockedIncrement(&this->_cRef);
}
