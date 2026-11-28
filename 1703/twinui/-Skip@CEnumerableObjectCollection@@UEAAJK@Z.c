/*
 * XREFs of ?Skip@CEnumerableObjectCollection@@UEAAJK@Z @ 0x1801D7770
 * Callers:
 *     ?Skip@CEnumerableObjectCollection@@W7EAAJK@Z @ 0x18012BB40 (-Skip@CEnumerableObjectCollection@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumerableObjectCollection::Skip(CEnumerableObjectCollection *this, unsigned int celt)
{
  int cRef; // r8d
  unsigned int parray; // r9d

  cRef = this->_cRef;
  parray = (unsigned int)this->_spaObjects._parray;
  if ( cRef + celt < parray )
    parray = cRef + celt;
  this->_cRef = parray;
  return parray - cRef < celt;
}
