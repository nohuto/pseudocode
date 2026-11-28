/*
 * XREFs of ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C66B0
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117180 (-QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117190 (-QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801171A0 (-QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801171B0 (-QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801171C0 (-QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801171D0 (-QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801171E0 (-QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180094A40 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMVPEditControl::QueryInterface(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805291D0, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
