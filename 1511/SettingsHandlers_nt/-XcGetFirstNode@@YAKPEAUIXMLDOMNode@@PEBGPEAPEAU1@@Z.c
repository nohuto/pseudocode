/*
 * XREFs of ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18024662C
 * Callers:
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180248288 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180248BC0 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180249844 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x1802458DC (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcGetFirstNode(struct IXMLDOMNode *a1, const OLECHAR *a2, struct IXMLDOMNode **a3)
{
  unsigned int v4; // esi
  int v6; // eax
  BSTR bstrString; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  bstrString = 0LL;
  AtlAssignNoThrow(&bstrString, a2);
  if ( bstrString )
  {
    v6 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR, struct IXMLDOMNode **))a1->selectSingleNode)(
           a1,
           bstrString,
           a3);
    if ( v6 == 1 )
    {
      v4 = 1168;
    }
    else if ( v6 < 0 )
    {
      v4 = (unsigned __int16)v6;
      if ( (v6 & 0x1FFF0000) != 0x70000 )
        v4 = v6;
    }
  }
  else
  {
    v4 = 14;
  }
  SysFreeString(bstrString);
  return v4;
}
