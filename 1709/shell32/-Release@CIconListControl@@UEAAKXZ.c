/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x180094670
 * Callers:
 *     ?Release@CMVPEditControl@@WBA@EAAKXZ @ 0x1801164A0 (-Release@CMVPEditControl@@WBA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WBEI@EAAKXZ @ 0x1801164B0 (-Release@CMVPEditControl@@WBEI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WBI@EAAKXZ @ 0x1801164C0 (-Release@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WCA@EAAKXZ @ 0x1801164D0 (-Release@CMVPEditControl@@WCA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WDI@EAAKXZ @ 0x1801164E0 (-Release@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WEA@EAAKXZ @ 0x1801164F0 (-Release@CMVPEditControl@@WEA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WEI@EAAKXZ @ 0x180117210 (-Release@CMVPEditControl@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CIconListControl::Release(CIconListControl *this)
{
  return CPropertyControlBase::Release(this);
}
