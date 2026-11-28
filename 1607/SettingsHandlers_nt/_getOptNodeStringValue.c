/*
 * XREFs of _getOptNodeStringValue @ 0x1802B5D1C
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x1802B5E90 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseRootNodeExt @ 0x1802B6780 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x1802B6F80 (_parseUserLogonCredNode.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802B8658 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall getOptNodeStringValue(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int64 a4, _DWORD *a5)
{
  const unsigned __int16 *v7; // rdx
  struct IXMLDOMNode *v8; // r10
  _DWORD *v9; // rdi
  unsigned int SingleNode; // eax
  unsigned int NodeStringValue; // ebx
  struct IXMLDOMNode *v13; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v13);
  v9 = a5;
  if ( a5 )
    *a5 = 0;
  SingleNode = XcGetSingleNode(v8, v7, &v13);
  NodeStringValue = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode == 1168 )
LABEL_8:
      NodeStringValue = 0;
  }
  else
  {
    NodeStringValue = XcGetNodeStringValue(v13, L".", a3, a4, 0, 0LL, 0LL);
    if ( !NodeStringValue )
    {
      if ( v9 )
        *v9 = 1;
      goto LABEL_8;
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v13);
  return NodeStringValue;
}
