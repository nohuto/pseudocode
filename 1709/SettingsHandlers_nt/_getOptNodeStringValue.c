/*
 * XREFs of _getOptNodeStringValue @ 0x180214B20
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x180214C80 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseRootNodeExt @ 0x1802156B0 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x180216330 (_parseUserLogonCredNode.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802179B8 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180217E40 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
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
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v13);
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
