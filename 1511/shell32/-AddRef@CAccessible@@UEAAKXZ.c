/*
 * XREFs of ?AddRef@CAccessible@@UEAAKXZ @ 0x180184D50
 * Callers:
 *     ?AddRef@CAccessible@@W7EAAKXZ @ 0x180184100 (-AddRef@CAccessible@@W7EAAKXZ.c)
 *     ?AddRef@CAccessible@@WBA@EAAKXZ @ 0x180184D60 (-AddRef@CAccessible@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::AddRef(CAccessible *this)
{
  return (unsigned int)++*((_DWORD *)this + 6);
}
