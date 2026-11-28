/*
 * XREFs of ?AddRef@CACLMulti@@UEAAKXZ @ 0x1800D3EC0
 * Callers:
 *     ?AddRef@CACLMulti@@W7EAAKXZ @ 0x1801183B0 (-AddRef@CACLMulti@@W7EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBA@EAAKXZ @ 0x1801183C0 (-AddRef@CACLMulti@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBI@EAAKXZ @ 0x1801183D0 (-AddRef@CACLMulti@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WCA@EAAKXZ @ 0x1801183E0 (-AddRef@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::AddRef(CACLMulti *this)
{
  return (unsigned int)++*((_DWORD *)this + 10);
}
