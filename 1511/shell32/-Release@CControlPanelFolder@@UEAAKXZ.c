/*
 * XREFs of ?Release@CControlPanelFolder@@UEAAKXZ @ 0x180109600
 * Callers:
 *     ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180178D70 (-Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WDA@EAAKXZ @ 0x180178D80 (-Release@CControlPanelFolder@@WDA@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x180178D90 (-Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFA@EAAKXZ @ 0x180178DA0 (-Release@CControlPanelFolder@@WFA@EAAKXZ.c)
 *     ?Release@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x18017C620 (-Release@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEA@EAAKXZ @ 0x18017C630 (-Release@CControlPanelFolder@@WEA@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WEI@EAAKXZ @ 0x18017C640 (-Release@CControlPanelFolder@@WEI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WFI@EAAKXZ @ 0x18017C650 (-Release@CControlPanelFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x18017C660 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x180109680 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 */

unsigned int __fastcall CControlPanelFolder::Release(CControlPanelFolder *this)
{
  unsigned int (*v1)(CAggregatedUnknown::CUnkInner *__hidden); // rdi

  v1 = *(unsigned int (**)(CAggregatedUnknown::CUnkInner *__hidden))(**((_QWORD **)this + 3) + 16LL);
  if ( v1 == CAggregatedUnknown::CUnkInner::Release )
    return CAggregatedUnknown::CUnkInner::Release(*((CAggregatedUnknown::CUnkInner **)this + 3));
  else
    return ((__int64 (__fastcall *)(_QWORD))v1)(*((_QWORD *)this + 3));
}
