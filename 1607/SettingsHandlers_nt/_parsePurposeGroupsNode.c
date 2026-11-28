/*
 * XREFs of _parsePurposeGroupsNode @ 0x1802B6690
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _parsePurposeGroupGuidNode @ 0x1802B6604 (_parsePurposeGroupGuidNode.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802B8178 (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802B89FC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 */

__int64 __fastcall parsePurposeGroupsNode(struct IXMLDOMNode *a1, _DWORD *a2)
{
  struct IXMLDOMNode *v3; // r10
  unsigned int Nodes; // ebx
  int v5; // edi
  int v6; // esi
  struct IXMLDOMNode *v8; // [rsp+20h] [rbp-18h] BYREF
  struct IXMLDOMNodeList *v9[2]; // [rsp+28h] [rbp-10h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v9);
  Nodes = XcGetNodes(v3, L"MBNProfileV4:PurposeGroupGuid", v9, (int *)&v8);
  if ( !Nodes )
  {
    v5 = (int)v8;
    if ( (unsigned int)((_DWORD)v8 - 1) > 9 )
    {
      Nodes = 1206;
    }
    else
    {
      v6 = 0;
      a2[1160] = (_DWORD)v8;
      if ( v5 <= 0 )
      {
LABEL_7:
        Nodes = 0;
      }
      else
      {
        while ( 1 )
        {
          ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v8);
          Nodes = XcGetItem(v9[0], v6, &v8);
          if ( Nodes )
            break;
          Nodes = parsePurposeGroupGuidNode(v8, (IID *)&a2[4 * v6 + 1161]);
          if ( Nodes )
            break;
          ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v8);
          if ( ++v6 >= v5 )
            goto LABEL_7;
        }
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v8);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v9);
  return Nodes;
}
