/*
 * XREFs of ?AddRef@CACLMulti@@UEAAKXZ @ 0x1800DE230
 * Callers:
 *     ?AddRef@CACLMulti@@W7EAAKXZ @ 0x180178C40 (-AddRef@CACLMulti@@W7EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBA@EAAKXZ @ 0x180178C50 (-AddRef@CACLMulti@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBI@EAAKXZ @ 0x180178C60 (-AddRef@CACLMulti@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WCA@EAAKXZ @ 0x180178C70 (-AddRef@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::AddRef(CACLMulti *this)
{
  return (unsigned int)++*((_DWORD *)this + 10);
}
