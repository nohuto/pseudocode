/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z @ 0x180398CBC
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x180398EA0 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x180398F60 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18039A3A0 (-Release@CMVPTokenData@@UEAAKXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18039B2F8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<MVPTOKENDATA>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, MVPTOKENDATA::s_DestroyCallback, 0LL);
    *a1 = 0LL;
  }
}
