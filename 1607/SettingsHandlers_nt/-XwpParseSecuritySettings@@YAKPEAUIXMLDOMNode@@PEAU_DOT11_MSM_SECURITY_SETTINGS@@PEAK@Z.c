/*
 * XREFs of ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1802BACC8
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802B96F0 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1802B82BC (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11MsmSecProfile @ 0x1802B9678 (WcFreeDot11MsmSecProfile.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802B9940 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802BAFC0 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802E29B4 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 */

__int64 __fastcall XwpParseSecuritySettings(
        struct IXMLDOMNode *a1,
        struct _DOT11_MSM_SECURITY_SETTINGS *a2,
        unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // eax
  unsigned int LastError; // edi
  struct DOT11_MSMSEC_CONNECTION_PROFILE *v8; // rax
  struct DOT11_MSMSEC_CONNECTION_PROFILE *v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  struct _ONEX_CONNECTION_PROFILE *v13; // rcx
  unsigned int v15; // [rsp+40h] [rbp-20h] BYREF
  struct IXMLDOMNode *v16; // [rsp+48h] [rbp-18h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v17; // [rsp+50h] [rbp-10h] BYREF
  int v18; // [rsp+A8h] [rbp+48h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v16);
  v17 = 0LL;
  SingleNode = XcGetSingleNode(v5, L"WLANProfile:MSM/WLANProfile:security", &v16);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_36;
  }
  if ( SingleNode )
    goto LABEL_36;
  v8 = (struct DOT11_MSMSEC_CONNECTION_PROFILE *)Xc_Process_user_allocate(0x90uLL);
  v9 = v8;
  if ( !v8 )
  {
    LastError = GetLastError();
    goto LABEL_33;
  }
  LastError = XwpParseAuthEncryptionPair(v16, v8, a3);
  if ( !LastError )
  {
    if ( *((_DWORD *)v9 + 4) )
    {
      LastError = XwpParseSharedKey(v16, v9, a3);
      if ( LastError )
        goto LABEL_34;
      LastError = XcGetNodeDWORDValue(v16, L"WLANProfile:keyIndex", &v15, 0, 3u, 1, 0, &v18);
      if ( LastError )
        goto LABEL_34;
      if ( v18 )
      {
        v10 = v15;
        *(_DWORD *)v9 |= 4u;
        *((_DWORD *)v9 + 14) = v10;
      }
      LastError = XcGetNodeEnumValue(
                    v16,
                    L"WLANProfile:PMKCacheMode",
                    (LPCWSTR *)&off_18032B4F0,
                    2u,
                    (unsigned int *)v9 + 28,
                    1,
                    2u,
                    &v18);
      if ( LastError )
        goto LABEL_34;
      if ( v18 )
        *(_DWORD *)v9 |= 0x20u;
      LastError = XcGetNodeDWORDValue(v16, L"WLANProfile:PMKCacheTTL", &v15, 5u, 0x5A0u, 1, 0, &v18);
      if ( LastError )
        goto LABEL_34;
      if ( v18 )
      {
        *(_DWORD *)v9 |= 0x80u;
        *((_DWORD *)v9 + 30) = 60 * v15;
      }
      LastError = XcGetNodeDWORDValue(v16, L"WLANProfile:PMKCacheSize", &v15, 1u, 0xFFu, 1, 0, &v18);
      if ( LastError )
        goto LABEL_34;
      if ( v18 )
      {
        v11 = v15;
        *(_DWORD *)v9 |= 0x40u;
        *((_DWORD *)v9 + 29) = v11;
      }
      LastError = XcGetNodeEnumValue(
                    v16,
                    L"WLANProfile:preAuthMode",
                    (LPCWSTR *)&off_18032B4D0,
                    2u,
                    (unsigned int *)v9 + 26,
                    1,
                    1u,
                    &v18);
      if ( LastError )
        goto LABEL_34;
      if ( v18 )
        *(_DWORD *)v9 |= 8u;
      LastError = XcGetNodeDWORDValue(v16, L"WLANProfile:preAuthThrottle", &v15, 1u, 0x10u, 1, 0, &v18);
      if ( LastError )
        goto LABEL_34;
      if ( v18 )
      {
        v12 = v15;
        *(_DWORD *)v9 |= 0x10u;
        *((_DWORD *)v9 + 27) = v12;
      }
    }
    if ( !*((_DWORD *)v9 + 8) && *((_DWORD *)v9 + 4) )
    {
LABEL_32:
      *(_QWORD *)a2 = v9;
LABEL_33:
      if ( !LastError )
        goto LABEL_36;
      goto LABEL_34;
    }
    LastError = XoParseOnexProfile(v16, &v17, a3);
    if ( !LastError )
    {
      v13 = v17;
      if ( v17 )
      {
        *((_DWORD *)v9 + 10) = *((_DWORD *)v17 + 1);
        *((_QWORD *)v9 + 6) = v13;
      }
      goto LABEL_32;
    }
  }
LABEL_34:
  if ( v9 )
    WcFreeDot11MsmSecProfile(v9);
LABEL_36:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v16);
  return LastError;
}
