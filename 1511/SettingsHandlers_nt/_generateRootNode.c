/*
 * XREFs of _generateRootNode @ 0x1802438AC
 * Callers:
 *     WwanProfileGenerateXml @ 0x180245770 (WwanProfileGenerateXml.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800A3C18 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x180243010 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x1802431CC (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x180243290 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x1802434E8 (_generateProfileConditionsNode.c)
 *     _generatePurposeGroupsNode @ 0x1802437A4 (_generatePurposeGroupsNode.c)
 *     _validateSubId @ 0x1802456A4 (_validateSubId.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802459DC (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z @ 0x180245CBC (-XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180245CF4 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x180245DAC (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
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
  struct IXMLDOMNode **v23; // [rsp+28h] [rbp-40h]
  struct IXMLDOMNode **v24; // [rsp+28h] [rbp-40h]
  struct IXMLDOMNode **v25; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v26; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode **v27; // [rsp+38h] [rbp-30h]
  struct IXMLDOMNode *v28; // [rsp+78h] [rbp+10h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v28);
  if ( *(_DWORD *)(v4 + 4544) )
  {
    v5 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    v6 = L"MBNProfileExt";
  }
  else
  {
    v5 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    v6 = L"MBNProfile";
  }
  DataRoamingProviderListNode = XcAddChildElement(a1, (struct IXMLDOMNode *)a1, v6, v5, 0LL, &v28);
  if ( !DataRoamingProviderListNode )
  {
    v8 = v28;
    v9 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1136) )
      v9 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    DataRoamingProviderListNode = XcAddChildElement(a1, v28, L"Name", v9, a2, 0LL);
    if ( !DataRoamingProviderListNode )
    {
      if ( !a2[256] )
        goto LABEL_90;
      v10 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
      if ( !*((_DWORD *)a2 + 1136) )
        v10 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
      DataRoamingProviderListNode = XcAddChildElement(
                                      a1,
                                      v8,
                                      (const unsigned __int16 *)&stru_180290068,
                                      v10,
                                      a2 + 256,
                                      0LL);
      if ( !DataRoamingProviderListNode )
      {
LABEL_90:
        if ( !a2[512] )
          goto LABEL_91;
        v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
        if ( !*((_DWORD *)a2 + 1136) )
          v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
        DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"ICONFilePath", v11, a2 + 512, 0LL);
        if ( !DataRoamingProviderListNode )
        {
LABEL_91:
          v12 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
          if ( !*((_DWORD *)a2 + 1136) )
            v12 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
          DataRoamingProviderListNode = XcAddChildElementBoolean(a1, v8, L"IsDefault", v12, *((_DWORD *)a2 + 768), v23);
          if ( !DataRoamingProviderListNode )
          {
            v13 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
            if ( !*((_DWORD *)a2 + 1136) )
              v13 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
            DataRoamingProviderListNode = XcAddChildElementEnum(
                                            a1,
                                            v8,
                                            L"ProfileCreationType",
                                            v13,
                                            *((_DWORD *)a2 + 769),
                                            (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F710,
                                            4u,
                                            v25);
            if ( !DataRoamingProviderListNode )
            {
              DataRoamingProviderListNode = validateSubId(a2 + 1540);
              if ( !DataRoamingProviderListNode )
              {
                v14 = *((_DWORD *)a2 + 1136);
                if ( v14 )
                {
                  if ( !a2[1540] )
                    goto LABEL_94;
                }
                v15 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                if ( !v14 )
                  v15 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"SubscriberID", v15, a2 + 1540, 0LL);
                if ( !DataRoamingProviderListNode )
                {
LABEL_94:
                  if ( !a2[1556] )
                    goto LABEL_92;
                  v16 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                  if ( !*((_DWORD *)a2 + 1136) )
                    v16 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                  DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"SimIccID", v16, a2 + 1556, 0LL);
                  if ( !DataRoamingProviderListNode )
                  {
LABEL_92:
                    if ( !a2[1577] )
                      goto LABEL_93;
                    v17 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                    if ( !*((_DWORD *)a2 + 1136) )
                      v17 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                    DataRoamingProviderListNode = XcAddChildElement(a1, v8, L"HomeProviderName", v17, a2 + 1577, 0LL);
                    if ( !DataRoamingProviderListNode )
                    {
LABEL_93:
                      v18 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
                      if ( !*((_DWORD *)a2 + 1136) )
                        v18 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
                      DataRoamingProviderListNode = XcAddChildElementEnum(
                                                      a1,
                                                      v8,
                                                      L"ConnectionMode",
                                                      v18,
                                                      *((_DWORD *)a2 + 800),
                                                      (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F6C0,
                                                      3u,
                                                      v26);
                      if ( !DataRoamingProviderListNode
                        && (!*((_DWORD *)a2 + 802)
                         || (DataRoamingProviderListNode = _generateContextNode(
                                                             a1,
                                                             v8,
                                                             (struct WWAN_CONTEXT_INFO *)(a2 + 1604),
                                                             *((_DWORD *)a2 + 1136))) == 0) )
                      {
                        v19 = (_DWORD *)*((_QWORD *)a2 + 560);
                        if ( v19 && *v19 )
                          DataRoamingProviderListNode = generateDataRoamingProviderListNode(
                                                          a1,
                                                          (__int64)v8,
                                                          v19,
                                                          *((_DWORD *)a2 + 1136));
                        if ( !*((_DWORD *)a2 + 1136) )
                          goto LABEL_89;
                        DataRoamingProviderListNode = generatePurposeGroupsNode(a1, (__int64)v8, (_DWORD *)a2 + 1137);
                        if ( !DataRoamingProviderListNode )
                        {
                          DataRoamingProviderListNode = generateProfileConditionsNode(
                                                          a1,
                                                          (__int64)v8,
                                                          (__int64)(a2 + 2356));
                          if ( !DataRoamingProviderListNode )
                          {
                            if ( !*((_DWORD *)a2 + 1192) )
                              goto LABEL_95;
                            if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                              goto LABEL_82;
                            DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                            a1,
                                                            v8,
                                                            L"IsProvisioningProfile",
                                                            L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                            *((_DWORD *)a2 + 1192),
                                                            v24);
                            if ( !DataRoamingProviderListNode )
                            {
LABEL_95:
                              if ( !*((_DWORD *)a2 + 1190)
                                || (DataRoamingProviderListNode = XcAddChildElementDWORD(
                                                                    a1,
                                                                    v8,
                                                                    v20,
                                                                    v21,
                                                                    *((_DWORD *)a2 + 1190),
                                                                    v24)) == 0 )
                              {
                                DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                a1,
                                                                v8,
                                                                L"AdminEnable",
                                                                L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                *((_DWORD *)a2 + 1193),
                                                                v24);
                                if ( !DataRoamingProviderListNode )
                                {
                                  DataRoamingProviderListNode = XcAddChildElementEnum(
                                                                  a1,
                                                                  v8,
                                                                  L"AdminRoamControl",
                                                                  L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                  *((_DWORD *)a2 + 1191),
                                                                  (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F5D0,
                                                                  3u,
                                                                  v27);
                                  if ( !DataRoamingProviderListNode
                                    && (!*((_DWORD *)a2 + 1194)
                                     || (DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                         a1,
                                                                         v8,
                                                                         L"IsExclusiveToOther",
                                                                         L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                         *((_DWORD *)a2 + 1194),
                                                                         v24)) == 0) )
                                  {
                                    if ( !*((_DWORD *)a2 + 1195) )
                                      goto LABEL_61;
                                    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                      goto LABEL_82;
                                    DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                    a1,
                                                                    v8,
                                                                    L"IsLongStandingAdditionalPdpContextProfile",
                                                                    L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                                                    *((_DWORD *)a2 + 1195),
                                                                    v24);
                                    if ( !DataRoamingProviderListNode )
                                    {
LABEL_61:
                                      DataRoamingProviderListNode = generateMmsConfigurationNode(
                                                                      a1,
                                                                      (__int64)v8,
                                                                      (__int64)(a2 + 2402));
                                      if ( !DataRoamingProviderListNode )
                                      {
LABEL_89:
                                        if ( (!*((_DWORD *)a2 + 1122)
                                           || (DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                               a1,
                                                                               v8,
                                                                               L"IsPurchaseProfile",
                                                                               L"http://www.microsoft.com/networking/WWAN/profile/v2",
                                                                               *((_DWORD *)a2 + 1122),
                                                                               v24)) == 0)
                                          && (!a2[2246]
                                           || (DataRoamingProviderListNode = XcAddChildElement(
                                                                               a1,
                                                                               v8,
                                                                               L"DisplayProviderName",
                                                                               L"http://www.microsoft.com/networking/WWAN/profile/v2",
                                                                               a2 + 2246,
                                                                               0LL)) == 0) )
                                        {
                                          if ( !*((_DWORD *)a2 + 1134) )
                                            goto LABEL_88;
                                          if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                            goto LABEL_82;
                                          DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                          a1,
                                                                          v8,
                                                                          L"IsAdditionalPdpContextProfile",
                                                                          L"http://www.microsoft.com/networking/WWAN/profile/v3",
                                                                          *((_DWORD *)a2 + 1134),
                                                                          v24);
                                          if ( !DataRoamingProviderListNode )
                                          {
LABEL_88:
                                            if ( !*((_DWORD *)a2 + 1135) )
                                              goto LABEL_87;
                                            if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
                                              goto LABEL_82;
                                            DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                            a1,
                                                                            v8,
                                                                            L"IsTetheringProfile",
                                                                            L"http://www.microsoft.com/networking/WWAN/profile/v3",
                                                                            *((_DWORD *)a2 + 1135),
                                                                            v24);
                                            if ( !DataRoamingProviderListNode )
                                            {
LABEL_87:
                                              if ( !*((_DWORD *)a2 + 1331) )
                                                goto LABEL_86;
                                              if ( !*((_DWORD *)a2 + 1134) || !*((_DWORD *)a2 + 1136) )
                                                goto LABEL_82;
                                              DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                              a1,
                                                                              v8,
                                                                              L"FollowInternetConnectionEnablementPolicy",
                                                                              L"http://www.microsoft.com/networking/WWAN/profile/v5",
                                                                              *((_DWORD *)a2 + 1331),
                                                                              v24);
                                              if ( !DataRoamingProviderListNode )
                                              {
LABEL_86:
                                                if ( *((_DWORD *)a2 + 1332) )
                                                {
                                                  if ( *((_DWORD *)a2 + 1134) && *((_DWORD *)a2 + 1136) )
                                                  {
                                                    DataRoamingProviderListNode = XcAddChildElementBoolean(
                                                                                    a1,
                                                                                    v8,
                                                                                    L"FollowInternetConnectionRoamingPolicy",
                                                                                    L"http://www.microsoft.com/networking/WWAN/profile/v5",
                                                                                    *((_DWORD *)a2 + 1332),
                                                                                    v24);
                                                    goto LABEL_83;
                                                  }
LABEL_82:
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
LABEL_83:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v28);
  return DataRoamingProviderListNode;
}
