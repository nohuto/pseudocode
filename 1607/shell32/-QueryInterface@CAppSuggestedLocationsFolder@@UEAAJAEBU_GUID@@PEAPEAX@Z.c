/*
 * XREFs of ?QueryInterface@CAppSuggestedLocationsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000BEB0
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9450 (-QueryInterface@CAppSuggestedLocationsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9700 (-QueryInterface@CAppSuggestedLocationsFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9710 (-QueryInterface@CAppSuggestedLocationsFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9720 (-QueryInterface@CControlPanelFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9730 (-QueryInterface@CAppSuggestedLocationsFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9740 (-QueryInterface@CControlPanelFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9750 (-QueryInterface@CAppSuggestedLocationsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9760 (-QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9770 (-QueryInterface@CControlPanelFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CAppSuggestedLocationsFolder::QueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  CAggregatedUnknown::CUnkInner *v3; // rcx
  int (*v4)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // rax

  v3 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)this + 3);
  v4 = **(int (***)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))v3;
  if ( v4 == CAggregatedUnknown::CUnkInner::QueryInterface )
    return CAggregatedUnknown::CUnkInner::QueryInterface(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))v4)(v3, a2, a3);
}
