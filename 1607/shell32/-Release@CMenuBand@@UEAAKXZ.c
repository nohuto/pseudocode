/*
 * XREFs of ?Release@CMenuBand@@UEAAKXZ @ 0x1800556F0
 * Callers:
 *     ?Release@CMenuBand@@WBA@EAAKXZ @ 0x1801C1B80 (-Release@CMenuBand@@WBA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WBI@EAAKXZ @ 0x1801C1B90 (-Release@CMenuBand@@WBI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WCA@EAAKXZ @ 0x1801C1BA0 (-Release@CMenuBand@@WCA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WCI@EAAKXZ @ 0x1801C1BB0 (-Release@CMenuBand@@WCI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WDA@EAAKXZ @ 0x1801C1BC0 (-Release@CMenuBand@@WDA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WDI@EAAKXZ @ 0x1801C1BD0 (-Release@CMenuBand@@WDI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WGA@EAAKXZ @ 0x1801C1BE0 (-Release@CMenuBand@@WGA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WGI@EAAKXZ @ 0x1801C1BF0 (-Release@CMenuBand@@WGI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHA@EAAKXZ @ 0x1801C1C00 (-Release@CMenuBand@@WHA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHI@EAAKXZ @ 0x1801C1C10 (-Release@CMenuBand@@WHI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WIA@EAAKXZ @ 0x1801C1C20 (-Release@CMenuBand@@WIA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WII@EAAKXZ @ 0x1801C1C30 (-Release@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::Release(CMenuBand *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 16);
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CMenuBand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
