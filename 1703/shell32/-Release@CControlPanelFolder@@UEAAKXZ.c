/*
 * XREFs of ?Release@CControlPanelFolder@@UEAAKXZ @ 0x18004F2C0
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x180118430 (-Release@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WDA@EAAKXZ @ 0x180118440 (-Release@CControlPanelFolder@@WDA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEA@EAAKXZ @ 0x180118450 (-Release@CControlPanelFolder@@WEA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFA@EAAKXZ @ 0x180118460 (-Release@CControlPanelFolder@@WFA@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180118700 (-Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x180118710 (-Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEI@EAAKXZ @ 0x180118720 (-Release@CControlPanelFolder@@WEI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFI@EAAKXZ @ 0x180118730 (-Release@CControlPanelFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x180118740 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CControlPanelFolder::Release(CControlPanelFolder *this)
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
