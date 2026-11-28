/*
 * XREFs of ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802B9940
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1802BACC8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1802B8774 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAuthEncryptionPair(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  unsigned int v4; // r15d
  unsigned int v5; // r12d
  unsigned int SingleNode; // eax
  unsigned int LastError; // ebx
  _DWORD *v9; // rsi
  int v10; // r13d
  LPCWSTR *v11; // r14
  __int64 v12; // rax
  unsigned int v13; // r14d
  int v14; // ecx
  char v15; // al
  struct IXMLDOMNode *v17; // [rsp+40h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-18h] BYREF
  unsigned int *v19; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v20; // [rsp+B8h] [rbp+58h] BYREF

  v19 = a3;
  v4 = 0;
  v5 = 0;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v17);
  VariantInit(&pvarg);
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:authEncryption", &v17);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_28;
  }
  if ( SingleNode )
    goto LABEL_28;
  v9 = Xc_Process_user_allocate(0x10uLL);
  if ( !v9 )
  {
    LastError = GetLastError();
LABEL_25:
    if ( !LastError )
      goto LABEL_28;
    goto LABEL_26;
  }
  LastError = XcGetNodeEnumValue(
                v17,
                L"WLANProfile:authentication",
                (LPCWSTR *)&off_18032B5B0,
                6u,
                (unsigned int *)&v19,
                0,
                0,
                0LL);
  if ( !LastError )
  {
    LastError = XcGetNodeTypedValue(v17, L"WLANProfile:encryption", &pvarg);
    if ( !LastError )
    {
      v10 = (int)v19;
      v11 = (LPCWSTR *)&unk_18032B468;
      LastError = 1206;
      while ( 1 )
      {
        if ( !lstrcmpW(*(v11 - 1), pvarg.bstrVal) && (*(_DWORD *)v11 != 8 || (unsigned int)(v10 - 6) <= 1) )
        {
          v12 = v5;
          LastError = 0;
          ++v5;
          v9[2 * v12 + 1] = *(_DWORD *)v11;
          v9[2 * v12] = v10;
          if ( v5 >= 2 )
            break;
        }
        ++v4;
        v11 += 2;
        if ( v4 >= 5 )
        {
          if ( LastError )
            goto LABEL_26;
          break;
        }
      }
      LastError = XcGetNodeEnumValue(
                    v17,
                    L"WLANProfile:useOneX",
                    (LPCWSTR *)&off_1802EEA20,
                    4u,
                    &v20,
                    1,
                    0,
                    (int *)&v19);
      if ( !LastError )
      {
        if ( (_DWORD)v19 )
          v13 = v20;
        else
          v13 = *v9 == 3 || *v9 == 6;
        LastError = XcGetNodeEnumValue(
                      v17,
                      L"WLANProfileV2:FIPSMode",
                      (LPCWSTR *)&off_1802EEA20,
                      4u,
                      &v20,
                      1,
                      0,
                      (int *)&v19);
        if ( !LastError )
        {
          v14 = (int)v19;
          v15 = (char)v19;
          *(_DWORD *)a2 &= ~0x1000u;
          *(_DWORD *)a2 |= (v15 & 1) << 12;
          *((_QWORD *)a2 + 3) = v9;
          *((_DWORD *)a2 + 4) = v5;
          *((_DWORD *)a2 + 8) = v13;
          if ( !v14 )
            goto LABEL_28;
          *((_DWORD *)a2 + 35) = (v20 != 0) + 1;
          goto LABEL_25;
        }
      }
    }
  }
LABEL_26:
  if ( v9 )
    Xc_Process_user_free(v9);
LABEL_28:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v17);
  return LastError;
}
