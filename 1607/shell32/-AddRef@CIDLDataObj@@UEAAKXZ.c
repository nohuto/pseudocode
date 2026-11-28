/*
 * XREFs of ?AddRef@CIDLDataObj@@UEAAKXZ @ 0x1801B3ED0
 * Callers:
 *     ?AddRef@CIDLDataObj@@W7EAAKXZ @ 0x1801B3EE0 (-AddRef@CIDLDataObj@@W7EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBA@EAAKXZ @ 0x1801B3EF0 (-AddRef@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBI@EAAKXZ @ 0x1801B3F00 (-AddRef@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::AddRef(CIDLDataObj *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 9);
}
