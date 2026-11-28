/*
 * XREFs of ?Release@CNetFolder@@UEAAKXZ @ 0x18000BEE0
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x1801B9460 (-Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WDI@EAAKXZ @ 0x1801B9470 (-Release@CNetFolder@@WDI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEA@EAAKXZ @ 0x1801B9480 (-Release@CControlPanelFolder@@WEA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFA@EAAKXZ @ 0x1801B9490 (-Release@CControlPanelFolder@@WFA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WCA@EAAKXZ @ 0x1801B9790 (-Release@CNetFolder@@WCA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WFI@EAAKXZ @ 0x1801B97A0 (-Release@CNetFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WDA@EAAKXZ @ 0x1801B9920 (-Release@CControlPanelFolder@@WDA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WEI@EAAKXZ @ 0x1801B9930 (-Release@CNetFolder@@WEI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGA@EAAKXZ @ 0x1801B9940 (-Release@CNetFolder@@WGA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WGI@EAAKXZ @ 0x1801B9950 (-Release@CNetFolder@@WGI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHA@EAAKXZ @ 0x1801B9960 (-Release@CNetFolder@@WHA@EAAKXZ.c)
 *     ?Release@CNetFolder@@WHI@EAAKXZ @ 0x1801B9970 (-Release@CNetFolder@@WHI@EAAKXZ.c)
 *     ?Release@CNetFolder@@WIA@EAAKXZ @ 0x1801B9980 (-Release@CNetFolder@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CNetFolder::Release(CNetFolder *this)
{
  CAggregatedUnknown::CUnkInner *v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)this + 3);
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 16LL);
  if ( (char *)v2 == (char *)CAggregatedUnknown::CUnkInner::Release )
    return CAggregatedUnknown::CUnkInner::Release(v1);
  else
    return v2();
}
