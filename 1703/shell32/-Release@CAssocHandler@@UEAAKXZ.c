/*
 * XREFs of ?Release@CAssocHandler@@UEAAKXZ @ 0x180242500
 * Callers:
 *     ?Release@CAssocHandler@@WBA@EAAKXZ @ 0x180114EE0 (-Release@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WBI@EAAKXZ @ 0x180114EF0 (-Release@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCA@EAAKXZ @ 0x180114F00 (-Release@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCI@EAAKXZ @ 0x180114F10 (-Release@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDA@EAAKXZ @ 0x180114F20 (-Release@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDI@EAAKXZ @ 0x180114F30 (-Release@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WEA@EAAKXZ @ 0x180114F40 (-Release@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::Release(CAssocHandler *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 18);
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CAssocHandler *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
