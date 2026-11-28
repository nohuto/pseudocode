/*
 * XREFs of ?AddRef@CACLMRU@@UEAAKXZ @ 0x18008DD40
 * Callers:
 *     ?AddRef@CACLMRU@@W7EAAKXZ @ 0x1801193E0 (-AddRef@CACLMRU@@W7EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBA@EAAKXZ @ 0x1801193F0 (-AddRef@CACLMRU@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBI@EAAKXZ @ 0x180119400 (-AddRef@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::AddRef(CACLMRU *this)
{
  return (unsigned int)++*((_DWORD *)this + 8);
}
