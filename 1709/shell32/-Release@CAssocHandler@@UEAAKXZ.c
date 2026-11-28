/*
 * XREFs of ?Release@CAssocHandler@@UEAAKXZ @ 0x1800BABB0
 * Callers:
 *     ?Release@CAssocHandler@@WBA@EAAKXZ @ 0x180115690 (-Release@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WBI@EAAKXZ @ 0x1801156A0 (-Release@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCA@EAAKXZ @ 0x1801156B0 (-Release@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WCI@EAAKXZ @ 0x1801156C0 (-Release@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDA@EAAKXZ @ 0x1801156D0 (-Release@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WDI@EAAKXZ @ 0x1801156E0 (-Release@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?Release@CAssocHandler@@WEA@EAAKXZ @ 0x1801156F0 (-Release@CAssocHandler@@WEA@EAAKXZ.c)
 * Callees:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x1800BAFF0 (--_ECAssocHandler@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::Release(CAssocHandler *this)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CAssocHandler *__hidden, unsigned int); // rax

  result = (unsigned int)--*((_DWORD *)this + 18);
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CAssocHandler *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v2 == CAssocHandler::`vector deleting destructor' )
      CAssocHandler::`vector deleting destructor'(this, 1u);
    else
      v2(this, 1u);
    return 0LL;
  }
  return result;
}
