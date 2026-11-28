/*
 * XREFs of ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180248BC0
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180247D04 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800A3C18 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18024662C (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180246980 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180246A7C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x180246FB0 (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?VariableListSize@@YAK_K00PEA_K@Z @ 0x18024739C (-VariableListSize@@YAK_K00PEA_K@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802473FC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180247460 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@AEBV01@@Z @ 0x180247CB8 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x18024902C (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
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
  IXMLDOMNode v38; // [rsp+48h] [rbp-39h] BYREF
  void *lpMem; // [rsp+50h] [rbp-31h] BYREF
  int v40; // [rsp+58h] [rbp-29h] BYREF
  struct IXMLDOMNode *v41; // [rsp+60h] [rbp-21h] BYREF
  int v42; // [rsp+68h] [rbp-19h]
  int v43; // [rsp+6Ch] [rbp-15h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp-11h] BYREF
  struct IXMLDOMNodeList *v45; // [rsp+78h] [rbp-9h] BYREF
  struct IXMLDOMNodeList *v46; // [rsp+80h] [rbp-1h] BYREF
  struct IXMLDOMNodeList *v47; // [rsp+88h] [rbp+7h] BYREF
  struct IXMLDOMNode *v48; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v49[8]; // [rsp+98h] [rbp+17h] BYREF
  int *v51; // [rsp+100h] [rbp+7Fh] BYREF

  v51 = a4;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v41);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v45);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v47);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v48);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v46);
  LODWORD(v38.__vftable) = 1;
  v42 = 0;
  lpMem = 0LL;
  LODWORD(v51) = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  FirstNode = XcGetFirstNode(v9, (const OLECHAR *)L"WLANProfile:SSIDConfig", &v41);
  if ( FirstNode == 1168 )
    FirstNode = 1206;
  if ( !FirstNode )
  {
    FirstNode = XcGetNodes(v41, L"WLANProfile:SSID", &v45, &v43);
    if ( !FirstNode )
    {
      v11 = v43;
      if ( v43 < 1 )
      {
        FirstNode = 1206;
        goto LABEL_49;
      }
      Nodes = XcGetNodes(v41, L"WLANProfileV2:SSID", &v47, &v40);
      v13 = v40;
      if ( Nodes )
        v13 = 0;
      v40 = v13;
      if ( !(unsigned int)XcGetFirstNode(v41, (const OLECHAR *)L"WLANProfileV2:SSIDBinaryList", &v48) )
      {
        NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                               v41,
                               L"WLANProfileV2:SSIDBinaryList",
                               (unsigned __int8 **)&lpMem,
                               (unsigned int *)&v51);
        v7 = (unsigned __int8 *)lpMem;
        FirstNode = NodeHexBinaryValue;
        if ( NodeHexBinaryValue )
          goto LABEL_47;
        v8 = (unsigned int)v51;
        for ( i = 0LL; (unsigned int)i < (unsigned int)v51; v42 = v5 )
        {
          v17 = *((unsigned __int8 *)lpMem + (unsigned int)i);
          if ( (unsigned int)(v17 - 1) > 0x1F )
            goto LABEL_34;
          v18 = v17 + i;
          if ( v18 >= (unsigned int)v51 )
            goto LABEL_34;
          ++v5;
          i = v18 + 1;
        }
      }
      v19 = v11 + v40 + v5;
      LODWORD(v51) = v11 + v40;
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
      v22 = (unsigned int)ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v49, (__int64 *)&v45);
      v23 = a3;
      v24 = v43;
      FirstNode = XwpParseSSIDConfigSSIDNodes(v43, v22, (int)&lpMem, 0, 1, a3, &v38);
      if ( FirstNode
        || (v25 = v40, v40 > 0)
        && (v26 = (unsigned int)ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v49, (__int64 *)&v47),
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
            v30 = 9LL * (unsigned int)v51;
            LODWORD(v51) = (_DWORD)v51 + 1;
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
      if ( !(unsigned int)XcGetNodes(v41, L"WLANProfileV2:SSIDPrefix", &v46, (int *)&v51) )
      {
        v33 = (int)v51;
        if ( (int)v51 > 0 )
        {
          if ( (unsigned int)v51 > 0x20 )
          {
LABEL_35:
            FirstNode = 1206;
            goto LABEL_43;
          }
          FirstNode = VariableListSize(v31, (int)v51, v32, &dwBytes);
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
          v51 = v34;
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
          v35 = (unsigned int)ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v49, (__int64 *)&v46);
          v36 = XwpParseSSIDConfigSSIDNodes(v33, v35, (int)&v51, 0, 0, v23, &v38);
          v6 = v51;
          FirstNode = v36;
          if ( v36 )
            goto LABEL_43;
        }
      }
      FirstNode = XcGetNodeEnumValue(
                    v41,
                    L"WLANProfile:nonBroadcast",
                    (LPCWSTR *)&off_180299030,
                    4u,
                    (unsigned int *)&v38,
                    1,
                    0,
                    (int *)&v51);
      if ( !FirstNode )
      {
        if ( (_DWORD)v51 )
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
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v46);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v48);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v47);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v45);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v41);
  return FirstNode;
}
