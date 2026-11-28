/*
 * XREFs of ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180219E98
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180218A2C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180217484 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180217AD0 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x180217D44 (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?VariableListSize@@YAK_K00PEA_K@Z @ 0x1802180D4 (-VariableListSize@@YAK_K00PEA_K@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180218144 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802181A4 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x18021A4A0 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 */

__int64 __fastcall XwpParseSSIDConfig(
        struct IXMLDOMNode *a1,
        struct _DOT11_AC_PROFILE *a2,
        struct IXMLDOMNode *a3,
        int *a4)
{
  int v4; // esi
  int v5; // edi
  int *v6; // r15
  _BYTE *v7; // r12
  unsigned int v8; // r13d
  struct IXMLDOMNode *v9; // r9
  unsigned int FirstNode; // eax
  unsigned int Nodes; // ebx
  int v12; // r14d
  int v13; // eax
  int v14; // ecx
  __int64 i; // rcx
  unsigned __int64 v16; // r8
  struct IXMLDOMNode *v17; // rbx
  unsigned int NodeTypedValue; // eax
  unsigned __int64 v19; // rdi
  _BYTE *v20; // r8
  unsigned int v21; // r9d
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // r10
  __int64 v25; // r11
  int v26; // ecx
  char v27; // cl
  char v28; // cl
  int v29; // edx
  unsigned int v30; // ecx
  __int64 v31; // r12
  int v32; // r14d
  _WORD *v33; // rax
  _DWORD *v34; // rdi
  struct IXMLDOMNodeList *v35; // rcx
  int v36; // edi
  int v37; // ebx
  unsigned int j; // ebx
  char *v39; // r9
  unsigned int v40; // r14d
  unsigned int v41; // ebx
  char *v42; // rcx
  __int64 v43; // rcx
  unsigned __int64 v44; // r8
  int v45; // r14d
  int *v46; // rax
  struct IXMLDOMNodeList *v47; // rcx
  unsigned int v48; // eax
  struct IXMLDOMNode *v49; // rbx
  unsigned int v50; // eax
  int v51; // r14d
  LPCWSTR *v52; // r12
  unsigned int v53; // r14d
  int v55; // [rsp+40h] [rbp-69h] BYREF
  struct IXMLDOMNode *v56; // [rsp+48h] [rbp-61h] BYREF
  IXMLDOMNode v57; // [rsp+50h] [rbp-59h] BYREF
  int v58[2]; // [rsp+58h] [rbp-51h] BYREF
  void *lpMem; // [rsp+60h] [rbp-49h] BYREF
  SIZE_T dwBytes; // [rsp+68h] [rbp-41h] BYREF
  void *v61; // [rsp+70h] [rbp-39h]
  struct IXMLDOMNodeList *v62; // [rsp+78h] [rbp-31h] BYREF
  struct IXMLDOMNodeList *v63; // [rsp+80h] [rbp-29h] BYREF
  struct IXMLDOMNodeList *v64; // [rsp+88h] [rbp-21h] BYREF
  struct IXMLDOMNode *v65; // [rsp+90h] [rbp-19h] BYREF
  VARIANTARG pvarg; // [rsp+98h] [rbp-11h] BYREF
  VARIANTARG v67; // [rsp+B0h] [rbp+7h] BYREF
  int *v70; // [rsp+128h] [rbp+7Fh] BYREF

  v70 = a4;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v56);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v64);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v63);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v65);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v62);
  v4 = 0;
  LODWORD(v57.__vftable) = 1;
  LODWORD(v70) = 0;
  v61 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  FirstNode = XcGetFirstNode(v9, (const OLECHAR *)L"WLANProfile:SSIDConfig", &v56);
  Nodes = FirstNode;
  if ( FirstNode == 1168 )
  {
    Nodes = 1206;
    goto LABEL_96;
  }
  if ( !FirstNode )
  {
    Nodes = XcGetNodes(v56, L"WLANProfile:SSID", &v64, (int *)&v57.__vftable + 1);
    if ( !Nodes )
    {
      v12 = HIDWORD(v57.__vftable);
      if ( SHIDWORD(v57.__vftable) < 1 )
      {
        Nodes = 1206;
        goto LABEL_96;
      }
      v13 = XcGetNodes(v56, L"WLANProfileV2:SSID", &v63, &v55);
      v14 = v55;
      if ( v13 )
        v14 = 0;
      v55 = v14;
      if ( (unsigned int)XcGetFirstNode(v56, (const OLECHAR *)L"WLANProfileV2:SSIDBinaryList", &v65) )
        goto LABEL_49;
      v17 = v56;
      VariantInit(&pvarg);
      NodeTypedValue = XcGetNodeTypedValue(v17, L"WLANProfileV2:SSIDBinaryList", &pvarg);
      Nodes = NodeTypedValue;
      if ( NodeTypedValue != 1168 )
      {
        if ( NodeTypedValue )
          goto LABEL_44;
        v19 = -1LL;
        do
          ++v19;
        while ( *(_WORD *)(pvarg.llVal + 2 * v19) );
        if ( v19 <= 0xFFFFFFFF )
        {
          v20 = Xc_Process_user_allocate((v19 + 1) >> 1);
          if ( !v20 )
          {
            Nodes = GetLastError();
            v5 = 0;
            goto LABEL_44;
          }
          v21 = 0;
          v22 = 0;
          if ( v19 )
          {
            v23 = 0LL;
            v24 = 0x100002600LL;
            v25 = 0x7E0000007E03FFLL;
            do
            {
              v26 = *(unsigned __int16 *)(pvarg.llVal + 2 * v23);
              if ( (unsigned __int16)v26 > 0x20u || !_bittest64(&v24, (unsigned __int16)v26) )
              {
                if ( (unsigned __int16)(v26 - 48) > 0x36u || !_bittest64(&v25, (unsigned int)(v26 - 48)) )
                  goto LABEL_41;
                if ( (v22 & 1) != 0 )
                {
                  if ( (unsigned __int16)v26 > 0x39u )
                  {
                    if ( (unsigned __int16)v26 > 0x46u )
                      v28 = v26 - 87;
                    else
                      v28 = v26 - 55;
                  }
                  else
                  {
                    v28 = v26 - 48;
                  }
                  v20[(unsigned __int64)v22 >> 1] |= v28;
                }
                else
                {
                  if ( (unsigned __int16)v26 > 0x39u )
                  {
                    if ( (unsigned __int16)v26 > 0x46u )
                      v27 = v26 - 87;
                    else
                      v27 = v26 - 55;
                  }
                  else
                  {
                    v27 = v26 - 48;
                  }
                  v20[(unsigned __int64)v22 >> 1] = 16 * v27;
                }
                ++v22;
              }
              v23 = ++v21;
            }
            while ( v21 < v19 );
            if ( v22 && (v22 & 1) == 0 )
            {
              v61 = v20;
              v8 = v22 >> 1;
              v7 = v20;
              v5 = 0;
              goto LABEL_44;
            }
          }
LABEL_41:
          Xc_Process_user_free(v20);
        }
        v5 = 0;
      }
      Nodes = 1206;
LABEL_44:
      VariantClear(&pvarg);
      if ( Nodes )
        goto LABEL_94;
      for ( i = 0LL; (unsigned int)i < v8; LODWORD(v70) = v5 )
      {
        v29 = (unsigned __int8)v7[(unsigned int)i];
        if ( (unsigned int)(v29 - 1) > 0x1F )
          goto LABEL_50;
        v30 = v29 + i;
        if ( v30 >= v8 )
          goto LABEL_50;
        ++v5;
        i = v30 + 1;
      }
LABEL_49:
      v31 = (unsigned int)(v12 + v55);
      v32 = v31 + v5;
      if ( (unsigned int)(v31 + v5) > 0x2810 )
      {
LABEL_50:
        Nodes = 1206;
        goto LABEL_94;
      }
      Nodes = VariableListSize(i, v32, v16, &dwBytes);
      if ( Nodes )
        goto LABEL_94;
      v33 = Xc_Process_user_allocate(dwBytes);
      lpMem = v33;
      v34 = v33;
      if ( v33 )
      {
        v35 = v64;
        *v33 = 384;
        v33[1] = 48;
        *((_DWORD *)v33 + 1) = v32;
        *((_DWORD *)v33 + 2) = v32;
        *(_QWORD *)v58 = v35;
        if ( v35 )
          ((void (__fastcall *)(struct IXMLDOMNodeList *))v35->AddRef)(v35);
        v36 = HIDWORD(v57.__vftable);
        Nodes = XwpParseSSIDConfigSSIDNodes(SHIDWORD(v57.__vftable), (int)v58, (int)&lpMem, 0, 1, a3, &v57);
        if ( Nodes )
          goto LABEL_89;
        v37 = v55;
        if ( v55 > 0 )
        {
          *(_QWORD *)v58 = v63;
          if ( v63 )
            ((void (__fastcall *)(struct IXMLDOMNodeList *))v63->AddRef)(v63);
          Nodes = XwpParseSSIDConfigSSIDNodes(v37, (int)v58, (int)&lpMem, v36, 0, a3, &v57);
          if ( Nodes )
          {
LABEL_89:
            v34 = lpMem;
            goto LABEL_90;
          }
        }
        v34 = lpMem;
        if ( (int)v70 > 0 )
        {
          for ( j = 0; j < v8; j = v40 + v41 )
          {
            v39 = (char *)v61;
            v40 = *((unsigned __int8 *)v61 + j);
            if ( v40 - 1 > 0x1F || v40 + j >= v8 )
              goto LABEL_68;
            v41 = j + 1;
            v34[9 * v31 + 3] = v40;
            v42 = (char *)&v34[9 * v31 + 4];
            v31 = (unsigned int)(v31 + 1);
            memcpy_0(v42, &v39[v41], v40);
          }
        }
        if ( !(unsigned int)XcGetNodes(v56, L"WLANProfileV2:SSIDPrefix", &v62, (int *)&v70) )
        {
          v45 = (int)v70;
          if ( (int)v70 > 0 )
          {
            if ( (unsigned int)v70 > 0x20 )
            {
LABEL_68:
              Nodes = 1206;
LABEL_90:
              if ( v34 )
                Xc_Process_user_free(v34);
              if ( v6 )
                Xc_Process_user_free(v6);
              goto LABEL_94;
            }
            Nodes = VariableListSize(v43, (int)v70, v44, &dwBytes);
            if ( Nodes )
              goto LABEL_90;
            v46 = (int *)Xc_Process_user_allocate(dwBytes);
            v70 = v46;
            v6 = v46;
            if ( !v46 )
              goto LABEL_71;
            v47 = v62;
            *(_WORD *)v46 = 384;
            *((_WORD *)v46 + 1) = 48;
            v46[1] = v45;
            v46[2] = v45;
            *(_QWORD *)v58 = v47;
            if ( v47 )
              ((void (__fastcall *)(struct IXMLDOMNodeList *))v47->AddRef)(v47);
            v48 = XwpParseSSIDConfigSSIDNodes(v45, (int)v58, (int)&v70, 0, 0, a3, &v57);
            v6 = v70;
            Nodes = v48;
            if ( v48 )
              goto LABEL_90;
          }
        }
        v49 = v56;
        VariantInit(&v67);
        v50 = XcGetNodeTypedValue(v49, L"WLANProfile:nonBroadcast", &v67);
        Nodes = v50;
        if ( v50 == 1168 )
        {
          v51 = 0;
          Nodes = 0;
        }
        else if ( v50 )
        {
LABEL_82:
          v51 = (int)v70;
          v4 = (int)v70;
        }
        else
        {
          Nodes = 1206;
          v52 = (LPCWSTR *)&off_1802528A0;
          v53 = 0;
          while ( lstrcmpW(*v52, v67.bstrVal) )
          {
            ++v53;
            v52 += 2;
            if ( v53 >= 4 )
              goto LABEL_82;
          }
          Nodes = 0;
          v4 = 1;
          v51 = *((_DWORD *)&off_1802528A0 + 4 * v53 + 2);
        }
        VariantClear(&v67);
        if ( !Nodes )
        {
          if ( v4 )
          {
            *((_DWORD *)a2 + 1) |= 4u;
            if ( v51 )
              *((_DWORD *)a2 + 6) |= 2u;
          }
          *((_QWORD *)a2 + 1) = v34;
          *((_QWORD *)a2 + 5) = v6;
          goto LABEL_94;
        }
        goto LABEL_90;
      }
LABEL_71:
      Nodes = GetLastError();
      if ( Nodes )
        goto LABEL_90;
LABEL_94:
      if ( v61 )
        Xc_Process_user_free(v61);
    }
  }
LABEL_96:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v62);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v65);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v63);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v64);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v56);
  return Nodes;
}
