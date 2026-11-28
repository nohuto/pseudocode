/*
 * XREFs of ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802BA618
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802B96F0 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B80E4 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802B84A4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1802B89FC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?VariableListSize@@YAK_K00PEA_K@Z @ 0x1802B8DB4 (-VariableListSize@@YAK_K00PEA_K@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@AEBV01@@Z @ 0x1802B96C0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x1802BAA84 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 */

__int64 __fastcall XwpParseSSIDConfig(
        struct IXMLDOMNode *a1,
        struct _DOT11_AC_PROFILE *a2,
        struct IXMLDOMNode *a3,
        int *a4)
{
  int v5; // r12d
  int *v6; // rdi
  unsigned __int8 *v7; // r14
  unsigned int v8; // r15d
  struct IXMLDOMNode *v9; // r9
  unsigned int FirstNode; // ebx
  int v11; // esi
  int Nodes; // eax
  int v13; // ecx
  __int64 i; // rcx
  unsigned __int64 v15; // r8
  unsigned int NodeHexBinaryValue; // eax
  int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r12d
  _WORD *v20; // rax
  _DWORD *v21; // rsi
  int v22; // eax
  struct IXMLDOMNode *v23; // r12
  int v24; // esi
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rbx
  unsigned int v28; // r12d
  int v29; // ebx
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int64 v32; // r8
  int v33; // r15d
  int *v34; // rax
  int v35; // eax
  unsigned int v36; // eax
  IXMLDOMNode v38; // [rsp+48h] [rbp-29h] BYREF
  void *lpMem; // [rsp+50h] [rbp-21h] BYREF
  struct IXMLDOMNode *v40; // [rsp+58h] [rbp-19h] BYREF
  int v41; // [rsp+60h] [rbp-11h] BYREF
  int v42; // [rsp+64h] [rbp-Dh]
  SIZE_T dwBytes; // [rsp+68h] [rbp-9h] BYREF
  struct IXMLDOMNodeList *v44; // [rsp+70h] [rbp-1h] BYREF
  struct IXMLDOMNodeList *v45; // [rsp+78h] [rbp+7h] BYREF
  struct IXMLDOMNodeList *v46; // [rsp+80h] [rbp+Fh] BYREF
  struct IXMLDOMNode *v47; // [rsp+88h] [rbp+17h] BYREF
  __int64 v48[7]; // [rsp+90h] [rbp+1Fh] BYREF
  int *v50; // [rsp+F0h] [rbp+7Fh] BYREF

  v50 = a4;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v40);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v46);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v45);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v47);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v44);
  LODWORD(v38.__vftable) = 1;
  v42 = 0;
  lpMem = 0LL;
  LODWORD(v50) = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  FirstNode = XcGetFirstNode(v9, (const OLECHAR *)L"WLANProfile:SSIDConfig", &v40);
  if ( FirstNode == 1168 )
    FirstNode = 1206;
  if ( !FirstNode )
  {
    FirstNode = XcGetNodes(v40, L"WLANProfile:SSID", &v46, &v41);
    if ( !FirstNode )
    {
      v11 = v41;
      if ( v41 < 1 )
      {
        FirstNode = 1206;
        goto LABEL_49;
      }
      Nodes = XcGetNodes(v40, L"WLANProfileV2:SSID", &v45, (int *)&v38.__vftable + 1);
      v13 = HIDWORD(v38.__vftable);
      if ( Nodes )
        v13 = 0;
      HIDWORD(v38.__vftable) = v13;
      if ( !(unsigned int)XcGetFirstNode(v40, (const OLECHAR *)L"WLANProfileV2:SSIDBinaryList", &v47) )
      {
        NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                               v40,
                               L"WLANProfileV2:SSIDBinaryList",
                               (unsigned __int8 **)&lpMem,
                               (unsigned int *)&v50);
        v7 = (unsigned __int8 *)lpMem;
        FirstNode = NodeHexBinaryValue;
        if ( NodeHexBinaryValue )
          goto LABEL_47;
        v8 = (unsigned int)v50;
        for ( i = 0LL; (unsigned int)i < (unsigned int)v50; v42 = v5 )
        {
          v17 = *((unsigned __int8 *)lpMem + (unsigned int)i);
          if ( (unsigned int)(v17 - 1) > 0x1F )
            goto LABEL_34;
          v18 = v17 + i;
          if ( v18 >= (unsigned int)v50 )
            goto LABEL_34;
          ++v5;
          i = v18 + 1;
        }
      }
      v19 = v11 + HIDWORD(v38.__vftable) + v5;
      LODWORD(v50) = v11 + HIDWORD(v38.__vftable);
      if ( v19 > 0x2810 )
      {
LABEL_34:
        FirstNode = 1206;
LABEL_47:
        if ( v7 )
          Xc_Process_user_free(v7);
        goto LABEL_49;
      }
      FirstNode = VariableListSize(i, (int)v19, v15, &dwBytes);
      if ( FirstNode )
        goto LABEL_47;
      v20 = Xc_Process_user_allocate(dwBytes);
      lpMem = v20;
      v21 = v20;
      if ( !v20 )
        goto LABEL_32;
      *v20 = 384;
      v20[1] = 48;
      *((_DWORD *)v20 + 1) = v19;
      *((_DWORD *)v20 + 2) = v19;
      v22 = (unsigned int)ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v48, (__int64 *)&v46);
      v23 = a3;
      v24 = v41;
      FirstNode = XwpParseSSIDConfigSSIDNodes(v41, v22, (int)&lpMem, 0, 1, a3, &v38);
      if ( FirstNode
        || (v25 = HIDWORD(v38.__vftable), SHIDWORD(v38.__vftable) > 0)
        && (v26 = (unsigned int)ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v48, (__int64 *)&v45),
            (FirstNode = XwpParseSSIDConfigSSIDNodes(v25, v26, (int)&lpMem, v24, 0, a3, &v38)) != 0) )
      {
        v21 = lpMem;
        goto LABEL_43;
      }
      v21 = lpMem;
      if ( v42 > 0 )
      {
        v27 = 0LL;
        if ( v8 )
        {
          while ( 1 )
          {
            v28 = v7[v27];
            if ( v28 - 1 > 0x1F || v28 + (unsigned int)v27 >= v8 )
              goto LABEL_35;
            v29 = v27 + 1;
            v30 = 9LL * (unsigned int)v50;
            LODWORD(v50) = (_DWORD)v50 + 1;
            v21[v30 + 3] = v28;
            memcpy_0(&v21[v30 + 4], &v7[v29], v28);
            v27 = v28 + v29;
            if ( (unsigned int)v27 >= v8 )
            {
              v23 = a3;
              break;
            }
          }
        }
      }
      if ( !(unsigned int)XcGetNodes(v40, L"WLANProfileV2:SSIDPrefix", &v44, (int *)&v50) )
      {
        v33 = (int)v50;
        if ( (int)v50 > 0 )
        {
          if ( (unsigned int)v50 > 0x20 )
          {
LABEL_35:
            FirstNode = 1206;
            goto LABEL_43;
          }
          FirstNode = VariableListSize(v31, (int)v50, v32, &dwBytes);
          if ( FirstNode )
          {
LABEL_43:
            if ( v21 )
              Xc_Process_user_free(v21);
            if ( v6 )
              Xc_Process_user_free(v6);
            goto LABEL_47;
          }
          v34 = (int *)Xc_Process_user_allocate(dwBytes);
          v50 = v34;
          v6 = v34;
          if ( !v34 )
          {
LABEL_32:
            FirstNode = GetLastError();
            if ( !FirstNode )
              goto LABEL_47;
            goto LABEL_43;
          }
          *(_WORD *)v34 = 384;
          *((_WORD *)v34 + 1) = 48;
          v34[1] = v33;
          v34[2] = v33;
          v35 = (unsigned int)ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v48, (__int64 *)&v44);
          v36 = XwpParseSSIDConfigSSIDNodes(v33, v35, (int)&v50, 0, 0, v23, &v38);
          v6 = v50;
          FirstNode = v36;
          if ( v36 )
            goto LABEL_43;
        }
      }
      FirstNode = XcGetNodeEnumValue(
                    v40,
                    L"WLANProfile:nonBroadcast",
                    (LPCWSTR *)&off_1802EEA20,
                    4u,
                    (unsigned int *)&v38,
                    1,
                    0,
                    (int *)&v50);
      if ( !FirstNode )
      {
        if ( (_DWORD)v50 )
        {
          *((_DWORD *)a2 + 1) |= 4u;
          if ( LODWORD(v38.__vftable) )
            *((_DWORD *)a2 + 6) |= 2u;
        }
        *((_QWORD *)a2 + 1) = v21;
        *((_QWORD *)a2 + 5) = v6;
        goto LABEL_47;
      }
      goto LABEL_43;
    }
  }
LABEL_49:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v44);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v47);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v45);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v46);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v40);
  return FirstNode;
}
