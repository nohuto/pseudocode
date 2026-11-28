/*
 * XREFs of ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802B89FC
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x1802B6040 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x1802B6690 (_parsePurposeGroupsNode.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1802B9BAC (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802B9CE0 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802BA618 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     XwpParseAPSSIDConfig @ 0x1802BBA20 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x1802B7448 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcGetNodes(struct IXMLDOMNode *a1, const unsigned __int16 *a2, struct IXMLDOMNodeList **a3, int *a4)
{
  const OLECHAR *v7; // rdx
  unsigned int v8; // edi
  int v9; // eax
  int v10; // eax
  struct IXMLDOMNodeList *v11; // rcx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  struct IXMLDOMNodeList *v14; // [rsp+28h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-10h] BYREF

  bstrString = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v14);
  v13 = 0;
  AtlAssignNoThrow(&bstrString, v7);
  if ( !bstrString )
  {
    v8 = 14;
    goto LABEL_16;
  }
  v9 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR, struct IXMLDOMNodeList **))a1->selectNodes)(
         a1,
         bstrString,
         &v14);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v9;
    if ( v8 )
      goto LABEL_16;
  }
  else
  {
    v8 = 0;
  }
  if ( !a4 )
    goto LABEL_14;
  v10 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, int *))v14->get_length)(v14, &v13);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v8 = 0;
LABEL_14:
    v11 = v14;
    v14 = 0LL;
    *a3 = v11;
    if ( a4 )
      *a4 = v13;
    goto LABEL_16;
  }
  if ( (v10 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v10;
  if ( !v8 )
    goto LABEL_14;
LABEL_16:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v14);
  SysFreeString(bstrString);
  return v8;
}
