/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x180031640
 * Callers:
 *     ?Release@CMVPEditControl@@WBEI@EAAKXZ @ 0x180115DC0 (-Release@CMVPEditControl@@WBEI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WDI@EAAKXZ @ 0x180115DD0 (-Release@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WEA@EAAKXZ @ 0x180115DE0 (-Release@CMVPEditControl@@WEA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WBA@EAAKXZ @ 0x180115DF0 (-Release@CMVPEditControl@@WBA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WCA@EAAKXZ @ 0x180115E00 (-Release@CMVPEditControl@@WCA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WEI@EAAKXZ @ 0x180115E10 (-Release@CMVPEditControl@@WEI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WBI@EAAKXZ @ 0x180116A30 (-Release@CMVPEditControl@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CIconListControl::Release(CIconListControl *this)
{
  return CPropertyControlBase::Release(this);
}
