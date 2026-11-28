/*
 * XREFs of ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802197F8
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180218A2C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180217820 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180217AD0 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180217B78 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180217E40 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180218144 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802181A4 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseIHVSettings(struct IXMLDOMNode *a1, struct _DOT11_MSM_PROFILE *a2)
{
  unsigned __int8 *v3; // r15
  _BYTE *v4; // r12
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // eax
  unsigned int LastError; // ebx
  struct IXMLDOMNode *v8; // rbx
  unsigned int NodeTypedValue; // eax
  unsigned __int64 v10; // rdi
  _BYTE *v11; // r8
  unsigned int v12; // r9d
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r11
  int v17; // ecx
  char v18; // cl
  char v19; // cl
  struct IXMLDOMNode *v20; // rcx
  unsigned int NodeHexBinaryValue; // eax
  struct IXMLDOMNode *v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  struct IXMLDOMNode *v27; // rbx
  unsigned int v28; // eax
  unsigned int v29; // edi
  LPCWSTR *v30; // rsi
  unsigned __int8 *v32; // [rsp+20h] [rbp-39h] BYREF
  struct IXMLDOMNode *v33; // [rsp+28h] [rbp-31h] BYREF
  struct IXMLDOMNode *v34; // [rsp+30h] [rbp-29h] BYREF
  struct IXMLDOMNode *v35; // [rsp+38h] [rbp-21h] BYREF
  struct IXMLDOMNode *v36; // [rsp+40h] [rbp-19h] BYREF
  struct IXMLDOMNode *v37; // [rsp+48h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-9h] BYREF
  VARIANTARG v39; // [rsp+68h] [rbp+Fh] BYREF
  unsigned int v40; // [rsp+D0h] [rbp+77h] BYREF
  struct IXMLDOMNode *v41; // [rsp+D8h] [rbp+7Fh] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v41);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v33);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v37);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v36);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v35);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v34);
  v3 = 0LL;
  v32 = 0LL;
  v4 = 0LL;
  SingleNode = XcGetSingleNode(v5, L"WLANProfile:IHV", &v41);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_71;
  }
  if ( !SingleNode )
  {
    LastError = XcGetSingleNode(v41, L"WLANProfile:OUIHeader", &v33);
    if ( !LastError )
    {
      v8 = v33;
      VariantInit(&pvarg);
      NodeTypedValue = XcGetNodeTypedValue(v8, L"WLANProfile:OUI", &pvarg);
      LastError = NodeTypedValue;
      if ( NodeTypedValue != 1168 )
      {
        if ( NodeTypedValue )
          goto LABEL_38;
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)(pvarg.llVal + 2 * v10) );
        if ( v10 <= 0xFFFFFFFF )
        {
          v11 = Xc_Process_user_allocate((v10 + 1) >> 1);
          if ( !v11 )
          {
            LastError = GetLastError();
            goto LABEL_38;
          }
          v12 = 0;
          v13 = 0;
          if ( v10 )
          {
            v14 = 0LL;
            v15 = 0x100002600LL;
            v16 = 0x7E0000007E03FFLL;
            do
            {
              v17 = *(unsigned __int16 *)(pvarg.llVal + 2 * v14);
              if ( (unsigned __int16)v17 > 0x20u || !_bittest64(&v15, (unsigned __int16)v17) )
              {
                if ( (unsigned __int16)(v17 - 48) > 0x36u || !_bittest64(&v16, (unsigned int)(v17 - 48)) )
                  goto LABEL_36;
                if ( (v13 & 1) != 0 )
                {
                  if ( (unsigned __int16)v17 > 0x39u )
                  {
                    if ( (unsigned __int16)v17 > 0x46u )
                      v19 = v17 - 87;
                    else
                      v19 = v17 - 55;
                  }
                  else
                  {
                    v19 = v17 - 48;
                  }
                  v11[(unsigned __int64)v13 >> 1] |= v19;
                }
                else
                {
                  if ( (unsigned __int16)v17 > 0x39u )
                  {
                    if ( (unsigned __int16)v17 > 0x46u )
                      v18 = v17 - 87;
                    else
                      v18 = v17 - 55;
                  }
                  else
                  {
                    v18 = v17 - 48;
                  }
                  v11[(unsigned __int64)v13 >> 1] = 16 * v18;
                }
                ++v13;
              }
              v14 = ++v12;
            }
            while ( v12 < v10 );
            if ( v13 && (v13 & 1) == 0 )
            {
              v4 = v11;
              v40 = v13 >> 1;
              goto LABEL_38;
            }
          }
LABEL_36:
          Xc_Process_user_free(v11);
        }
      }
      LastError = 1206;
LABEL_38:
      VariantClear(&pvarg);
      if ( !LastError )
      {
        if ( v40 == 3 )
        {
          v20 = v33;
          *((_WORD *)a2 + 220) = *(_WORD *)v4;
          *((_BYTE *)a2 + 442) = v4[2];
          NodeHexBinaryValue = XcGetNodeHexBinaryValue(v20, L"WLANProfile:type", &v32, &v40);
          v3 = v32;
          LastError = NodeHexBinaryValue;
          if ( !NodeHexBinaryValue )
          {
            if ( v40 == 1 )
            {
              v22 = v41;
              *((_BYTE *)a2 + 443) = *v32;
              v23 = XcGetSingleNode(v22, L"WLANProfile:connectivity", &v37);
              LastError = v23;
              if ( v23 )
              {
                if ( v23 != 1168 )
                  goto LABEL_67;
              }
              else
              {
                v24 = XcGetSingleNode(v37, L"*", &v36);
                LastError = v24;
                if ( v24 == 1168 )
                {
                  LastError = 1206;
                  goto LABEL_67;
                }
                if ( v24 )
                  goto LABEL_67;
                LastError = XcGetNodeXml(v36, (unsigned __int16 **)a2 + 51);
                if ( LastError )
                  goto LABEL_67;
                *((_DWORD *)a2 + 100) = 1;
              }
              v25 = XcGetSingleNode(v41, L"WLANProfile:security", &v35);
              LastError = v25;
              if ( v25 )
              {
                if ( v25 != 1168 )
                  goto LABEL_67;
              }
              else
              {
                v26 = XcGetSingleNode(v35, L"*", &v34);
                LastError = v26;
                if ( v26 == 1168 )
                {
                  LastError = 1206;
                  goto LABEL_67;
                }
                if ( v26 )
                  goto LABEL_67;
                LastError = XcGetNodeXml(v34, (unsigned __int16 **)a2 + 54);
                if ( LastError )
                  goto LABEL_67;
                *((_DWORD *)a2 + 106) = 1;
              }
              v27 = v41;
              VariantInit(&v39);
              v28 = XcGetNodeTypedValue(v27, L"WLANProfile:useMSOneX", &v39);
              LastError = v28;
              if ( v28 == 1168 )
              {
                *((_DWORD *)a2 + 107) = 0;
                LastError = 0;
              }
              else if ( !v28 )
              {
                LastError = 1206;
                v29 = 0;
                v30 = (LPCWSTR *)&off_1802528A0;
                while ( lstrcmpW(*v30, v39.bstrVal) )
                {
                  ++v29;
                  v30 += 2;
                  if ( v29 >= 4 )
                    goto LABEL_66;
                }
                LastError = 0;
                *((_DWORD *)a2 + 107) = *((_DWORD *)&off_1802528A0 + 4 * v29 + 2);
              }
LABEL_66:
              VariantClear(&v39);
              goto LABEL_67;
            }
            LastError = 1206;
          }
        }
        else
        {
          LastError = 1206;
        }
      }
LABEL_67:
      if ( v4 )
        Xc_Process_user_free(v4);
      if ( v3 )
        Xc_Process_user_free(v3);
    }
  }
LABEL_71:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v34);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v35);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v36);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v37);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v33);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v41);
  return LastError;
}
