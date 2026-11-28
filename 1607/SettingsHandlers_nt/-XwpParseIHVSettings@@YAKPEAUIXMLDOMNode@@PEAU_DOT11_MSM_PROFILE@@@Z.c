/*
 * XREFs of ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802BA200
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802B96F0 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802B84A4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1802B8824 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseIHVSettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_PROFILE *a2)
{
  unsigned __int8 *v3; // r14
  struct IXMLDOMNode *v4; // r9
  unsigned int SingleNode; // eax
  unsigned int NodeXml; // ebx
  unsigned int NodeHexBinaryValue; // eax
  _BYTE *v8; // r15
  struct IXMLDOMNode *v9; // rcx
  unsigned int v10; // eax
  struct IXMLDOMNode *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned __int8 *v15; // [rsp+40h] [rbp-40h] BYREF
  struct IXMLDOMNode *v16; // [rsp+48h] [rbp-38h] BYREF
  struct IXMLDOMNode *v17; // [rsp+50h] [rbp-30h] BYREF
  struct IXMLDOMNode *v18; // [rsp+58h] [rbp-28h] BYREF
  struct IXMLDOMNode *v19; // [rsp+60h] [rbp-20h] BYREF
  struct IXMLDOMNode *v20; // [rsp+68h] [rbp-18h] BYREF
  void *lpMem; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+C0h] [rbp+40h] BYREF
  struct IXMLDOMNode *v23; // [rsp+C8h] [rbp+48h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v23);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v16);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v20);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v19);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v18);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v17);
  lpMem = 0LL;
  v15 = 0LL;
  v3 = 0LL;
  SingleNode = XcGetSingleNode(v4, L"WLANProfile:IHV", &v23);
  NodeXml = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeXml = 0;
    goto LABEL_33;
  }
  if ( !SingleNode )
  {
    NodeXml = XcGetSingleNode(v23, L"WLANProfile:OUIHeader", &v16);
    if ( !NodeXml )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v16, L"WLANProfile:OUI", (unsigned __int8 **)&lpMem, &v22);
      v8 = lpMem;
      NodeXml = NodeHexBinaryValue;
      if ( !NodeHexBinaryValue )
      {
        if ( v22 != 3 )
          goto LABEL_7;
        v9 = v16;
        *((_WORD *)a2 + 220) = *(_WORD *)lpMem;
        *((_BYTE *)a2 + 442) = v8[2];
        v10 = XcGetNodeHexBinaryValue(v9, L"WLANProfile:type", &v15, &v22);
        v3 = v15;
        NodeXml = v10;
        if ( v10 )
          goto LABEL_29;
        if ( v22 == 1 )
        {
          v11 = v23;
          *((_BYTE *)a2 + 443) = *v15;
          v12 = XcGetSingleNode(v11, L"WLANProfile:connectivity", &v20);
          NodeXml = v12;
          if ( v12 )
          {
            if ( v12 == 1168 )
              NodeXml = 0;
            if ( NodeXml )
              goto LABEL_29;
          }
          else
          {
            NodeXml = XcGetSingleNode(v20, L"*", &v19);
            if ( NodeXml == 1168 )
              NodeXml = 1206;
            if ( NodeXml )
              goto LABEL_29;
            NodeXml = XcGetNodeXml(v19, (unsigned __int16 **)a2 + 51);
            if ( NodeXml )
              goto LABEL_29;
            *((_DWORD *)a2 + 100) = 1;
          }
          v13 = XcGetSingleNode(v23, L"WLANProfile:security", &v18);
          NodeXml = v13;
          if ( v13 )
          {
            if ( v13 == 1168 )
              NodeXml = 0;
            if ( NodeXml )
              goto LABEL_29;
          }
          else
          {
            NodeXml = XcGetSingleNode(v18, L"*", &v17);
            if ( NodeXml == 1168 )
              NodeXml = 1206;
            if ( NodeXml )
              goto LABEL_29;
            NodeXml = XcGetNodeXml(v17, (unsigned __int16 **)a2 + 54);
            if ( NodeXml )
              goto LABEL_29;
            *((_DWORD *)a2 + 106) = 1;
          }
          NodeXml = XcGetNodeEnumValue(
                      v23,
                      L"WLANProfile:useMSOneX",
                      (LPCWSTR *)&off_1802EEA20,
                      4u,
                      (unsigned int *)a2 + 107,
                      1,
                      0,
                      0LL);
        }
        else
        {
LABEL_7:
          NodeXml = 1206;
        }
      }
LABEL_29:
      if ( v8 )
        Xc_Process_user_free(v8);
      if ( v3 )
        Xc_Process_user_free(v3);
    }
  }
LABEL_33:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v17);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v18);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v19);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v20);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v16);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v23);
  return NodeXml;
}
