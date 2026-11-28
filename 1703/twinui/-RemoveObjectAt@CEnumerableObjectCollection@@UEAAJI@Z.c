/*
 * XREFs of ?RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z @ 0x1801D6CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumerableObjectCollection::RemoveObjectAt(CEnumerableObjectCollection *this, unsigned int uiIndex)
{
  unsigned __int64 celem; // r8
  IUnknown **v5; // rcx

  celem = this->_spaObjects._celem;
  if ( uiIndex >= celem )
    return 2147650721LL;
  if ( uiIndex != celem - 1 )
  {
    v5 = &this->_spaObjects._parray[uiIndex];
    memmove(v5, v5 + 1, 8 * (celem - uiIndex) - 8);
  }
  --this->_spaObjects._celem;
  return 0LL;
}
