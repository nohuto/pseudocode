/*
 * XREFs of ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x180246740
 * Callers:
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180248288 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800A3C18 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802466D0 (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 */

__int64 __fastcall XcGetItemNodeTypedValue(struct IXMLDOMNodeList *a1, __int64 a2, struct tagVARIANT *a3)
{
  unsigned int v4; // edx
  struct IXMLDOMNodeList *v5; // r9
  unsigned int Item; // esi
  int v7; // eax
  struct IXMLDOMNode *v9; // [rsp+48h] [rbp+20h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v9);
  Item = XcGetItem(v5, v4, &v9);
  if ( !Item )
  {
    v7 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, struct tagVARIANT *))v9->get_nodeTypedValue)(v9, a3);
    if ( v7 < 0 )
    {
      Item = (unsigned __int16)v7;
      if ( (v7 & 0x1FFF0000) != 0x70000 )
        Item = v7;
    }
    else if ( a3->vt != 8 || !a3->llVal )
    {
      Item = 1168;
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v9);
  return Item;
}
