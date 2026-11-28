/*
 * XREFs of ?AddRef@CAccessible@@UEAAKXZ @ 0x1800D5840
 * Callers:
 *     ?AddRef@CAccessible@@W7EAAKXZ @ 0x18011E6B0 (-AddRef@CAccessible@@W7EAAKXZ.c)
 *     ?AddRef@CAccessible@@WBA@EAAKXZ @ 0x18011EC50 (-AddRef@CAccessible@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::AddRef(CAccessible *this)
{
  return (unsigned int)++*((_DWORD *)this + 6);
}
