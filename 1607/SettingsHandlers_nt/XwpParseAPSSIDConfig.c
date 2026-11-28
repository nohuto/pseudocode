/*
 * XREFs of XwpParseAPSSIDConfig @ 0x1802BBA20
 * Callers:
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802BB29C (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18007E184 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802B8178 (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802B89FC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?VariableListSize@@YAK_K00PEA_K@Z @ 0x1802B8DB4 (-VariableListSize@@YAK_K00PEA_K@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     XwpParseAPSSIDNode @ 0x1802BBB88 (XwpParseAPSSIDNode.c)
 */

__int64 __fastcall XwpParseAPSSIDConfig(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  _DWORD *v6; // r8
  struct IXMLDOMNode *v7; // r10
  unsigned int v8; // r14d
  void *v9; // rbx
  __int64 v10; // rcx
  unsigned int Nodes; // edi
  unsigned __int64 v12; // r8
  int v13; // esi
  _WORD *v15; // rax
  struct IXMLDOMNode *v16; // [rsp+20h] [rbp-10h] BYREF
  struct IXMLDOMNodeList *v17; // [rsp+28h] [rbp-8h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp+40h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h]

  v19 = a4;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v16);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v17);
  v8 = 0;
  v9 = 0LL;
  LODWORD(v19) = 0;
  if ( v6 )
    *v6 = 0;
  Nodes = XcGetNodes(v7, L"WLANAPProfile:SSID", &v17, (int *)&dwBytes);
  if ( !Nodes )
  {
    v13 = dwBytes;
    if ( (int)dwBytes >= 1 )
    {
      Nodes = VariableListSize(v10, (int)dwBytes, v12, &dwBytes);
      if ( !Nodes )
      {
        v15 = Xc_Process_user_allocate(dwBytes);
        v9 = v15;
        if ( v15 )
        {
          *v15 = 384;
          v15[1] = 48;
          *((_DWORD *)v15 + 1) = v13;
          *((_DWORD *)v15 + 2) = v13;
          if ( v13 <= 0 )
          {
LABEL_19:
            *(_QWORD *)(a2 + 8) = v9;
            goto LABEL_10;
          }
          while ( 1 )
          {
            Nodes = XcGetItem(v17, v8, &v16);
            if ( Nodes )
              break;
            Nodes = XwpParseAPSSIDNode(v16);
            if ( Nodes )
              break;
            Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v16);
            if ( (int)++v8 >= v13 )
              goto LABEL_19;
          }
          v8 = v19;
        }
        else
        {
          Nodes = GetLastError();
          if ( !Nodes )
            goto LABEL_10;
        }
      }
    }
    else
    {
      Nodes = 1206;
    }
  }
  if ( a3 )
    *a3 = v8;
  if ( v9 )
    Xc_Process_user_free(v9);
LABEL_10:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v17);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v16);
  return Nodes;
}
