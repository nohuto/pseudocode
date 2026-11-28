/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x1800CE970
 * Callers:
 *     ?AddRef@CDummyUnknown@@W7EAAKXZ @ 0x180133F90 (-AddRef@CDummyUnknown@@W7EAAKXZ.c)
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x180133FA0 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(this->_cRef + 1);
  this->_cRef = result;
  return result;
}
