/*
 * XREFs of ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1802B9BAC
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802B96F0 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18007E184 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802B8178 (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802B89FC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XwpParseConnectivitySettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_CONNECTIVITY_SETTINGS *a2)
{
  struct IXMLDOMNode *v3; // r9
  unsigned int SingleNode; // eax
  unsigned int Nodes; // ebx
  int v6; // edi
  unsigned int v7; // esi
  struct IXMLDOMNodeList *v9; // [rsp+40h] [rbp-10h] BYREF
  struct IXMLDOMNode *v10; // [rsp+48h] [rbp-8h] BYREF
  int v11; // [rsp+80h] [rbp+30h] BYREF
  struct IXMLDOMNode *v12; // [rsp+88h] [rbp+38h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v10);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v12);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v9);
  SingleNode = XcGetSingleNode(v3, L"WLANProfile:MSM/WLANProfile:connectivity", &v10);
  Nodes = SingleNode;
  if ( SingleNode == 1168 )
  {
    Nodes = 0;
    *(_DWORD *)a2 = 0;
  }
  else if ( !SingleNode )
  {
    Nodes = XcGetNodes(v10, L"WLANProfile:phyType", &v9, &v11);
    if ( !Nodes )
    {
      v6 = v11;
      if ( v11 <= 32 )
      {
        v7 = 0;
        if ( v11 <= 0 )
        {
LABEL_11:
          *(_DWORD *)a2 = v6;
        }
        else
        {
          while ( 1 )
          {
            Nodes = XcGetItem(v9, v7, &v12);
            if ( Nodes )
              break;
            Nodes = XcGetNodeEnumValue(
                      v12,
                      L".",
                      (LPCWSTR *)&off_18032B550,
                      6u,
                      (unsigned int *)a2 + (int)v7 + 1,
                      0,
                      0,
                      0LL);
            if ( Nodes )
              break;
            Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v12);
            if ( (int)++v7 >= v6 )
              goto LABEL_11;
          }
        }
      }
      else
      {
        Nodes = 1206;
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v9);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v10);
  return Nodes;
}
