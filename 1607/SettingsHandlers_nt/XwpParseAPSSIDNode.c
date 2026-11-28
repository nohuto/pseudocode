/*
 * XREFs of XwpParseAPSSIDNode @ 0x1802BBB88
 * Callers:
 *     XwpParseAPSSIDConfig @ 0x1802BBA20 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     XwpParseAPHexSSIDNode @ 0x1802BB6B8 (XwpParseAPHexSSIDNode.c)
 *     XwpParseAPNameSSIDNode @ 0x1802BB85C (XwpParseAPNameSSIDNode.c)
 */

__int64 __fastcall XwpParseAPSSIDNode(struct IXMLDOMNode *a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  _DWORD *v8; // rdx
  _DWORD *v9; // r8
  _DWORD *v10; // r9
  int v11; // r14d
  unsigned int SingleNode; // eax
  unsigned int v13; // ebx
  unsigned int v14; // eax
  int v16; // [rsp+68h] [rbp+48h] BYREF
  struct IXMLDOMNode *v17; // [rsp+70h] [rbp+50h] BYREF
  struct IXMLDOMNode *v18; // [rsp+78h] [rbp+58h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v18);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v17);
  v16 = 0;
  v11 = 1;
  if ( v9 )
    *v9 = 0;
  if ( v10 )
    *v10 = 0;
  *v8 = 0;
  SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:hex", &v18);
  v13 = SingleNode;
  if ( !SingleNode )
  {
    v13 = XwpParseAPHexSSIDNode(v18, a2, &v16);
    if ( v13 )
      goto LABEL_21;
LABEL_18:
    if ( a4 )
      *a4 = v11;
LABEL_20:
    if ( !v13 )
      goto LABEL_23;
    goto LABEL_21;
  }
  v14 = SingleNode - 1168;
  if ( !v14 )
  {
    v13 = XcGetSingleNode(a1, L"WLANAPProfile:name", &v17);
    if ( v13 == 1206 || v13 == 1168 )
    {
      v13 = 1206;
      v16 = 524307;
    }
    if ( v13 )
      goto LABEL_21;
    v13 = XwpParseAPNameSSIDNode(v17, (__int64)a2, &v16);
    if ( v13 )
      goto LABEL_21;
    v11 = 0;
    goto LABEL_18;
  }
  if ( v14 != 38 )
  {
    if ( v13 )
      goto LABEL_20;
    goto LABEL_18;
  }
  v16 = 524307;
LABEL_21:
  if ( a3 )
    *a3 = v16;
LABEL_23:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v17);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v18);
  return v13;
}
