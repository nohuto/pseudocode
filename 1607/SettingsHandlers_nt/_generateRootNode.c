/*
 * XREFs of _generateRootNode @ 0x1802B5330
 * Callers:
 *     WwanProfileGenerateXml @ 0x1802B72DC (WwanProfileGenerateXml.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x1802B4A98 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x1802B4C54 (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x1802B4D18 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x1802B4F70 (_generateProfileConditionsNode.c)
 *     _generatePurposeGroupsNode @ 0x1802B5228 (_generatePurposeGroupsNode.c)
 *     _validateSubId @ 0x1802B7210 (_validateSubId.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802B7548 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z @ 0x1802B77FC (-XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x1802B7834 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1802B78EC (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 */

__int64 __fastcall generateRootNode(struct IXMLDOMDocument2 *a1, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r9
  const unsigned __int16 *v6; // r8
  unsigned int DataRoamingProviderListNode; // edi
  struct IXMLDOMNode *v8; // rbx
  const unsigned __int16 *v9; // r9
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r9
  const unsigned __int16 *v12; // r9
  const unsigned __int16 *v13; // r9
  int v14; // eax
  const unsigned __int16 *v15; // r9
  const unsigned __int16 *v16; // r9
  const unsigned __int16 *v17; // r9
  const unsigned __int16 *v18; // r9
  _DWORD *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r9
  const unsigned __int16 *v23; // r8
  struct IXMLDOMNode **v25; // [rsp+28h] [rbp-40h]
  struct IXMLDOMNode **v26; // [rsp+28h] [rbp-40h]
  struct IXMLDOMNode **v27; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v28; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v29; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode *v30; // [rsp+78h] [rbp+10h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v30);
  if ( *(_DWORD *)(v4 + 4636) )
  {
    v5 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    v6 = L"MBNProfileExt";
  }
  else
  {
    v5 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    v6 = L"MBNProfile";
  }
  DataRoamingProviderListNode = XcAddChildElement(a1, (struct IXMLDOMNode *)a1, v6, v5, 0LL, &v30);
  if ( !DataRoamingProviderListNode )
  {
    v8 = v30;
    v9 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v9 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    DataRoamingProviderListNode = XcAddChildElement(a1, v30, L"Name", v9, a2, 0LL);
    if ( !DataRoamingProviderListNode )
    {
      if ( !a2[256] )
        goto LABEL_93;
      v10 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
      if ( !*((_DWORD *)a2 + 1159) )
        v10 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
      DataRoamingProviderListNode = XcAddChildElement(
                                      a1,
                                      v8,
                                      (const unsigned __int16 *)&stru_180344F78,
                                      v10,
                                      a2 + 256,
                                      0LL);
      if ( !DataRoamingProviderListNode )
      {
LABEL_93:
        if ( !a2[512] )
          goto LABEL_94;
        v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
        if ( !*((_DWORD *)a2 + 1159) )
          v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
        DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"ICONFilePath", v11, a2 + 512, 0LL);
        if ( !DataRoamingProviderListNode )
        {
LABEL_94:
          v12 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
          if ( !*((_DWORD *)a2 + 1159) )
            v12 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
          DataRoamingProviderListNode = XcAddChildElementBoolean(a1, v8, L"IsDefault", v12, *((_DWORD *)a2 + 768), v25);
          if ( !DataRoamingProviderListNode )
          {
            v13 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
            if ( !*((_DWORD *)a2 + 1159) )
              v13 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
            DataRoamingProviderListNode = XcAddChildElementEnum(
                                            a1,
                                            v8,
                                            L"ProfileCreationType",
                                            v13,
                                            *((_DWORD *)a2 + 769),
                                            (const struct _XC_STRING_VALUE_MAPPING *)&off_18044B090,
                                            4u,
                                            v27);
            if ( !DataRoamingProviderListNode )
            {
              DataRoamingProviderListNode = validateSubId(a2 + 1540);
              if ( !DataRoamingProviderListNode )
              {
                v14 = *((_DWORD *)a2 + 1159);
                if ( v14 )
                {
                  if ( !a2[1540] )
                    goto LABEL_97;
                }
                v15 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                if ( !v14 )
                  v15 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"SubscriberID", v15, a2 + 1540, 0LL);
                if ( !DataRoamingProviderListNode )
                {
LABEL_97:
                  if ( !a2[1556] )
                    goto LABEL_95;
                  v16 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                  if ( !*((_DWORD *)a2 + 1159) )
                    v16 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                  DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"SimIccID", v16, a2 + 1556, 0LL);
                  if ( !DataRoamingProviderListNode )
                  {
LABEL_95:
                    if ( !a2[1577] )
                      goto LABEL_96;
                    v17 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                    if ( !*((_DWORD *)a2 + 1159) )
                      v17 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                    DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"HomeProviderName", v17, a2 + 1577, 0LL);
                    if ( !DataRoamingProviderListNode )
                    {
LABEL_96:
                      v18 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                      if ( !*((_DWORD *)a2 + 1159) )
                        v18 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                      DataRoamingProviderListNode = XcAddChildElementEnum(
                                                      a1,
                                                      v8,
                                                      L"ConnectionMode",
                                                      v18,
                                                      *((_DWORD *)a2 + 800),
                                                      (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AF70,
                                                      3u,
                                                      v28);
                      if ( !DataRoamingProviderListNode
                        && (!*((_DWORD *)a2 + 802)
                         || (DataRoamingProviderListNode = _generateContextNode(
                                                             a1,
                                                             v8,
                                                             (struct WWAN_CONTEXT_INFO *)(a2 + 1604),
                                                             *((_DWORD *)a2 + 1159))) == 0) )
                      {
                        v19 = (_DWORD *)*((_QWORD *)a2 + 560);
                        if ( v19 && *v19 )
                          DataRoamingProviderListNode = generateDataRoamingProviderListNode(
                                                          a1,
                                                          (__int64)v8,
                                                          v19,
                                                          *((_DWORD *)a2 + 1159));
                        if ( !*((_DWORD *)a2 + 1159) )
                          goto LABEL_92;
                        DataRoamingProviderListNode = generatePurposeGroupsNode(a1, (__int64)v8, (_DWORD *)a2 + 1160);
                        if ( !DataRoamingProviderListNode )
                        {
                          DataRoamingProviderListNode = generateProfileConditionsNode(
                                                          a1,
                                                          (__int64)v8,
                                                          (__int64)(a2 + 2402));
                          if ( !DataRoamingProviderListNode )
                          {
                            if ( !*((_DWORD *)a2 + 1215) )
                              goto LABEL_98;
                            if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                              goto LABEL_85;
                            DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                            a1,
                                                            v8,
                                                            L"IsProvisioningProfile",
                                                            L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                            *((_DWORD *)a2 + 1215),
                                                            v26);
                            if ( !DataRoamingProviderListNode )
                            {
LABEL_98:
                              if ( !*((_DWORD *)a2 + 1213)
                                || (DataRoamingProviderListNode = XcAddChildElementDWORD(
                                                                    a1,
                                                                    v8,
                                                                    v20,
                                                                    v21,
                                                                    *((_DWORD *)a2 + 1213),
                                                                    v26)) == 0 )
                              {
                                DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                a1,
                                                                v8,
                                                                L"AdminEnable",
                                                                L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                *((_DWORD *)a2 + 1216),
                                                                v26);
                                if ( !DataRoamingProviderListNode )
                                {
                                  DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                  a1,
                                                                  v8,
                                                                  L"AdminRoamControl",
                                                                  L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                  *((_DWORD *)a2 + 1214),
                                                                  (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AEA0,
                                                                  3u,
                                                                  v29);
                                  if ( !DataRoamingProviderListNode
                                    && (!*((_DWORD *)a2 + 1217)
                                     || (DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                         a1,
                                                                         v8,
                                                                         L"IsExclusiveToOther",
                                                                         L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                         *((_DWORD *)a2 + 1217),
                                                                         v26)) == 0) )
                                  {
                                    if ( !*((_DWORD *)a2 + 1218) )
                                      goto LABEL_61;
                                    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                      goto LABEL_85;
                                    DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                    a1,
                                                                    v8,
                                                                    L"IsLongStandingAdditionalPdpContextProfile",
                                                                    L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                    *((_DWORD *)a2 + 1218),
                                                                    v26);
                                    if ( !DataRoamingProviderListNode )
                                    {
LABEL_61:
                                      DataRoamingProviderListNode = generateMmsConfigurationNode(
                                                                      a1,
                                                                      (__int64)v8,
                                                                      (__int64)(a2 + 2448));
                                      if ( !DataRoamingProviderListNode )
                                      {
LABEL_92:
                                        if ( !*((_DWORD *)a2 + 1122)
                                          || (DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                              a1,
                                                                              v8,
                                                                              L"IsPurchaseProfile",
                                                                              L"http://www.microsoft.com/networking/WWAN/profile/v2",
                                                                              *((_DWORD *)a2 + 1122),
                                                                              v26)) == 0 )
                                        {
                                          if ( !a2[2248]
                                            || (!*((_DWORD *)a2 + 1123)
                                              ? (v22 = L"http://www.microsoft.com/networking/WWAN/profile/v2",
                                                 v23 = L"DisplayProviderName")
                                              : (v22 = L"http://www.microsoft.com/networking/WWAN/profile/v6",
                                                 v23 = L"DisplayProviderNameLong"),
                                                (DataRoamingProviderListNode = XcAddChildElement(
                                                                                 a1,
                                                                                 v8,
                                                                                 v23,
                                                                                 v22,
                                                                                 a2 + 2248,
                                                                                 0LL)) == 0) )
                                          {
                                            if ( !*((_DWORD *)a2 + 1157) )
                                              goto LABEL_91;
                                            if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                              goto LABEL_85;
                                            DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                            a1,
                                                                            v8,
                                                                            L"IsAdditionalPdpContextProfile",
                                                                            L"http://www.microsoft.com/networking/WWAN/profile/v3",
                                                                            *((_DWORD *)a2 + 1157),
                                                                            v26);
                                            if ( !DataRoamingProviderListNode )
                                            {
LABEL_91:
                                              if ( !*((_DWORD *)a2 + 1158) )
                                                goto LABEL_90;
                                              if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                                goto LABEL_85;
                                              DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                              a1,
                                                                              v8,
                                                                              L"IsTetheringProfile",
                                                                              L"http://www.microsoft.com/networking/WWAN/profile/v3",
                                                                              *((_DWORD *)a2 + 1158),
                                                                              v26);
                                              if ( !DataRoamingProviderListNode )
                                              {
LABEL_90:
                                                if ( !*((_DWORD *)a2 + 1354) )
                                                  goto LABEL_89;
                                                if ( !*((_DWORD *)a2 + 1157) || !*((_DWORD *)a2 + 1159) )
                                                  goto LABEL_85;
                                                DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                                a1,
                                                                                v8,
                                                                                L"FollowInternetConnectionEnablementPolicy",
                                                                                L"http://www.microsoft.com/networking/WWAN/profile/v5",
                                                                                *((_DWORD *)a2 + 1354),
                                                                                v26);
                                                if ( !DataRoamingProviderListNode )
                                                {
LABEL_89:
                                                  if ( *((_DWORD *)a2 + 1355) )
                                                  {
                                                    if ( *((_DWORD *)a2 + 1157) && *((_DWORD *)a2 + 1159) )
                                                    {
                                                      DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                                      a1,
                                                                                      v8,
                                                                                      L"FollowInternetConnectionRoamingPolicy",
                                                                                      L"http://www.microsoft.com/networkin"
                                                                                       "g/WWAN/profile/v5",
                                                                                      *((_DWORD *)a2 + 1355),
                                                                                      v26);
                                                      goto LABEL_86;
                                                    }
LABEL_85:
                                                    DataRoamingProviderListNode = 1206;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_86:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v30);
  return DataRoamingProviderListNode;
}
