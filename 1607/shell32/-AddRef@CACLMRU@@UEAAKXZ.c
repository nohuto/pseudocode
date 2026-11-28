/*
 * XREFs of ?AddRef@CACLMRU@@UEAAKXZ @ 0x180093F60
 * Callers:
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180145CA0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AddRef@CACLMRU@@W7EAAKXZ @ 0x1801BA450 (-AddRef@CACLMRU@@W7EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBA@EAAKXZ @ 0x1801BA460 (-AddRef@CACLMRU@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBI@EAAKXZ @ 0x1801BA470 (-AddRef@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::AddRef(CACLMRU *this)
{
  return (unsigned int)++*((_DWORD *)this + 8);
}
