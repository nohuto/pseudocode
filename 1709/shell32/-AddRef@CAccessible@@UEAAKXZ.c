/*
 * XREFs of ?AddRef@CAccessible@@UEAAKXZ @ 0x1800D3560
 * Callers:
 *     ?AddRef@CAccessible@@W7EAAKXZ @ 0x18011EE20 (-AddRef@CAccessible@@W7EAAKXZ.c)
 *     ?AddRef@CAccessible@@WBA@EAAKXZ @ 0x18011F3D0 (-AddRef@CAccessible@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::AddRef(CAccessible *this)
{
  return (unsigned int)++*((_DWORD *)this + 6);
}
