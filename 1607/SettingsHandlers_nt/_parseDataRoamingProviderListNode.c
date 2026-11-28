/*
 * XREFs of _parseDataRoamingProviderListNode @ 0x1802B6040
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _parseProviderNode @ 0x1802B6568 (_parseProviderNode.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802B8178 (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802B89FC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     WwanMemAlloc @ 0x1802E292C (WwanMemAlloc.c)
 */

__int64 __fastcall parseDataRoamingProviderListNode(struct IXMLDOMNode *a1, _QWORD *a2)
{
  struct IXMLDOMNode *v3; // r10
  const unsigned __int16 *v4; // rdx
  int v5; // r9d
  DWORD Nodes; // ebx
  int v7; // edi
  unsigned int v8; // ecx
  int *v9; // rax
  int v10; // esi
  struct IXMLDOMNode *v12; // [rsp+20h] [rbp-28h] BYREF
  struct IXMLDOMNodeList *v13[4]; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v13);
  v4 = L"MBNProfileV4:Provider";
  if ( !v5 )
    v4 = L"MBNProfile:Provider";
  Nodes = XcGetNodes(v3, v4, v13, &v14);
  if ( !Nodes )
  {
    v7 = v14;
    if ( v14 > 0 )
    {
      v8 = 56 * v14;
      if ( 56 * (unsigned __int64)(unsigned int)v14 > 0xFFFFFFFF || v8 >= 0xFFFFFFFC )
      {
        Nodes = 87;
      }
      else
      {
        v9 = (int *)WwanMemAlloc(v8 + 4);
        a2[560] = v9;
        if ( v9 )
        {
          v10 = 0;
          *v9 = v7;
          if ( v7 <= 0 )
          {
LABEL_14:
            Nodes = 0;
          }
          else
          {
            while ( 1 )
            {
              ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v12);
              Nodes = XcGetItem(v13[0], v10, &v12);
              if ( Nodes )
                break;
              Nodes = parseProviderNode(v12, (unsigned __int16 *)(56LL * v10 + a2[560] + 4LL));
              if ( Nodes )
                break;
              ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
              if ( ++v10 >= v7 )
                goto LABEL_14;
            }
            ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
          }
        }
        else
        {
          Nodes = GetLastError();
        }
      }
    }
    else
    {
      Nodes = 1206;
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v13);
  return Nodes;
}
