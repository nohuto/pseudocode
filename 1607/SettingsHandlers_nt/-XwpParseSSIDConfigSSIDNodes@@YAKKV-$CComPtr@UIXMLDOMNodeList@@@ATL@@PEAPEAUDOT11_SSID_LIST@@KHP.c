/*
 * XREFs of ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802BAA84
 * Callers:
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802BA618 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18007E184 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802B8178 (-XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802B84A4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1802B8774 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseSSIDConfigSSIDNodes(
        unsigned int a1,
        __int64 *a2,
        __int64 *a3,
        int a4,
        int a5,
        struct IXMLDOMNode *a6,
        struct IXMLDOMNode *a7)
{
  struct IXMLDOMNode *v7; // rsi
  unsigned int Item; // ebx
  __int64 *v9; // r14
  int v10; // r13d
  struct IXMLDOMNode *v11; // rdi
  __int64 v12; // r15
  unsigned int v13; // r12d
  struct IXMLDOMNodeList *v14; // rcx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r15
  unsigned int SingleNode; // eax
  const unsigned __int16 *v18; // rdx
  unsigned int NodeHexBinaryValue; // eax
  void *v20; // r14
  unsigned int v21; // ecx
  const unsigned __int16 *v22; // rdx
  __int64 v24; // [rsp+20h] [rbp-28h]
  VARIANTARG pvarg; // [rsp+28h] [rbp-20h] BYREF
  void *Src; // [rsp+A0h] [rbp+58h] BYREF
  int v29; // [rsp+A8h] [rbp+60h]

  v29 = a4;
  v7 = a6;
  Item = 0;
  v9 = a2;
  v10 = 1;
  if ( a6 )
    LODWORD(a6->__vftable) = 0;
  v11 = a7;
  if ( a7 )
    LODWORD(a7->__vftable) = 0;
  if ( a3 )
  {
    v12 = *a3;
    v13 = 0;
    v24 = *a3;
    if ( a1 )
    {
      while ( 1 )
      {
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&a6);
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&a7);
        VariantInit(&pvarg);
        v14 = (struct IXMLDOMNodeList *)*v9;
        Src = 0LL;
        Item = XcGetItem(v14, v13, &a6);
        if ( Item )
          break;
        v15 = L"WLANProfile:hex";
        v16 = v12 + 36LL * (v13 + v29);
        if ( !a5 )
          v15 = L"WLANProfileV2:hex";
        SingleNode = XcGetSingleNode(a6, v15, &a7);
        Item = SingleNode;
        if ( SingleNode )
        {
          if ( SingleNode == 1168 )
          {
            v22 = L"WLANProfile:name";
            if ( !a5 )
              v22 = L"WLANProfileV2:name";
            Item = XcGetNodeTypedValue(a6, v22, &pvarg);
            if ( !Item )
            {
              Item = WlanStringToSsid(pvarg.llVal, v16 + 12);
              if ( Item )
                Item = 1206;
              v10 = 0;
              VariantClear(&pvarg);
            }
          }
        }
        else
        {
          v18 = L"WLANProfile:hex";
          if ( !a5 )
            v18 = L"WLANProfileV2:hex";
          NodeHexBinaryValue = XcGetNodeHexBinaryValue(a6, v18, (unsigned __int8 **)&Src, (unsigned int *)(v16 + 12));
          v20 = Src;
          Item = NodeHexBinaryValue;
          if ( !NodeHexBinaryValue )
          {
            v21 = *(_DWORD *)(v16 + 12);
            if ( v21 - 1 > 0x1F )
              Item = 1206;
            else
              memcpy_0((void *)(v16 + 16), Src, v21);
          }
          if ( v20 )
            Xc_Process_user_free(v20);
          v9 = a2;
        }
        if ( Item == 1206 || Item == 1168 )
        {
          Item = 1206;
          if ( v7 )
          {
            LODWORD(v7->__vftable) = 524307;
            break;
          }
        }
        else if ( Item )
        {
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&a7);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&a6);
        VariantClear(&pvarg);
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a7);
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a6);
        if ( ++v13 >= a1 )
          goto LABEL_37;
        v12 = v24;
      }
      VariantClear(&pvarg);
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a7);
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&a6);
    }
    else
    {
LABEL_37:
      if ( v11 )
        LODWORD(v11->__vftable) = v10;
    }
  }
  else
  {
    Item = GetLastError();
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v9);
  return Item;
}
