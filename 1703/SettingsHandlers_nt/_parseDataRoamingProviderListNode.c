/*
 * XREFs of _parseDataRoamingProviderListNode @ 0x180258A20
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _parseProviderNode @ 0x180259094 (_parseProviderNode.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x18025B14C (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x18025B990 (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     WwanMemAlloc @ 0x180292D60 (WwanMemAlloc.c)
 */

__int64 __fastcall parseDataRoamingProviderListNode(struct IXMLDOMNode *a1, _QWORD *a2)
{
  struct IXMLDOMNode *v3; // r10
  const unsigned __int16 *v4; // rdx
  int v5; // r9d
  DWORD Nodes; // ebx
  int v7; // edi
  unsigned int v8; // edx
  int *v9; // rax
  int v10; // esi
  struct IXMLDOMNode *v12; // [rsp+20h] [rbp-28h] BYREF
  struct IXMLDOMNodeList *v13[4]; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v13);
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
LABEL_16:
            Nodes = 0;
          }
          else
          {
            while ( 1 )
            {
              CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v12);
              Nodes = XcGetItem(v13[0], v10, &v12);
              if ( Nodes )
                break;
              Nodes = parseProviderNode(v12, (unsigned __int16 *)(56LL * v10 + a2[560] + 4LL));
              if ( Nodes )
                break;
              ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
              if ( ++v10 >= v7 )
                goto LABEL_16;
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
