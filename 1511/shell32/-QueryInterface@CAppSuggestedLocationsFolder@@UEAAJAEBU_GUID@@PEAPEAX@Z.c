/*
 * XREFs of ?QueryInterface@CAppSuggestedLocationsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801095A0
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178D50 (-QueryInterface@CAppSuggestedLocationsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178D60 (-QueryInterface@CAppSuggestedLocationsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C580 (-QueryInterface@CAppSuggestedLocationsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C590 (-QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C5A0 (-QueryInterface@CControlPanelFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C5B0 (-QueryInterface@CAppSuggestedLocationsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C5C0 (-QueryInterface@CControlPanelFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C5D0 (-QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C5E0 (-QueryInterface@CControlPanelFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109720 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CAppSuggestedLocationsFolder::QueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  int (*v3)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // rdi

  v3 = (int (*)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 3);
  if ( v3 == CAggregatedUnknown::CUnkInner::QueryInterface )
    return CAggregatedUnknown::CUnkInner::QueryInterface(*((CAggregatedUnknown::CUnkInner **)this + 3), a2, a3);
  else
    return ((__int64 (__fastcall *)(_QWORD, const struct _GUID *, void **))v3)(*((_QWORD *)this + 3), a2, a3);
}
