/*
 * XREFs of WpParseProfileXmlDoc @ 0x1802B93D8
 * Callers:
 *     WpParseProfileXml @ 0x1802B92D0 (WpParseProfileXml.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     WpParseAPProfileNode @ 0x1802B90B0 (WpParseAPProfileNode.c)
 *     WpParseProfileNode @ 0x1802B91C0 (WpParseProfileNode.c)
 */

__int64 __fastcall WpParseProfileXmlDoc(struct IXMLDOMNode *a1, _QWORD *a2, struct IXMLDOMNode *a3, int *a4)
{
  int v7; // edi
  unsigned int SingleNode; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  _BYTE v12[2]; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v13[510]; // [rsp+22h] [rbp-226h] BYREF
  int v14; // [rsp+220h] [rbp-28h]
  struct IXMLDOMNode *v15; // [rsp+260h] [rbp+18h] BYREF

  v15 = a3;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v15);
  memset_0(v13, 0, 0x202uLL);
  v7 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0;
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:WLANProfile", &v15);
  v9 = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode != 1168 )
      goto LABEL_14;
    v9 = XcGetSingleNode(a1, L"WLANAPProfile:WLANAPProfile", &v15);
    if ( v9 == 1168 )
    {
      v9 = 1206;
      v7 = 524290;
    }
    if ( v9 )
      goto LABEL_14;
    v10 = WpParseAPProfileNode(v15, a2, (__int64)v12);
  }
  else
  {
    v10 = WpParseProfileNode(v15, a2, (__int64)v12);
  }
  v9 = v10;
  if ( !v10 )
    goto LABEL_16;
  v7 = v14;
LABEL_14:
  if ( a4 )
    *a4 = v7;
LABEL_16:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v15);
  return v9;
}
