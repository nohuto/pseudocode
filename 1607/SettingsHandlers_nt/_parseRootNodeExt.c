/*
 * XREFs of _parseRootNodeExt @ 0x1802B6780
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _decryptData @ 0x1802B49CC (_decryptData.c)
 *     _getOptNodeStringValue @ 0x1802B5D1C (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x1802B62F4 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 *     _validateSubId @ 0x1802B7210 (_validateSubId.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1802B82BC (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802B84A4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802B8658 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

unsigned int __fastcall parseRootNodeExt(struct IXMLDOMNode *a1, unsigned __int16 *a2, int a3, unsigned int a4)
{
  const unsigned __int16 *v7; // rdx
  unsigned int result; // eax
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  unsigned __int16 *v15; // r14
  DWORD NodeHexBinaryValue; // ebp
  const unsigned __int16 *v17; // rdx
  unsigned int SingleNode; // eax
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  unsigned __int16 *v24; // r15
  void *lpMem; // [rsp+40h] [rbp-48h] BYREF
  struct IXMLDOMNode *v26; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+20h] BYREF

  v7 = L"MBNProfileV4:Name";
  if ( !a4 )
    v7 = L"MBNProfile:Name";
  result = XcGetNodeStringValue(a1, v7, a2, 0x100uLL, 0, 0LL, 0LL);
  if ( result )
    return result;
  v10 = L"MBNProfileV4:Description";
  if ( !a4 )
    v10 = L"MBNProfile:Description";
  result = getOptNodeStringValue((__int64)a1, (__int64)v10, a2 + 256, 0x100uLL, 0LL);
  if ( result )
    return result;
  v11 = L"MBNProfileV4:ICONFilePath";
  if ( !a4 )
    v11 = L"MBNProfile:ICONFilePath";
  result = getOptNodeStringValue((__int64)a1, (__int64)v11, a2 + 512, 0x400uLL, 0LL);
  if ( result )
    return result;
  v12 = L"MBNProfileV4:IsDefault";
  if ( !a4 )
    v12 = L"MBNProfile:IsDefault";
  result = XcGetNodeEnumValue(
             a1,
             v12,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
             4u,
             (unsigned int *)a2 + 768,
             0,
             0,
             0LL);
  if ( result )
    return result;
  v13 = L"MBNProfileV4:ProfileCreationType";
  if ( !a4 )
    v13 = L"MBNProfile:ProfileCreationType";
  result = XcGetNodeEnumValue(
             a1,
             v13,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18044B090,
             4u,
             (unsigned int *)a2 + 769,
             1,
             0,
             0LL);
  if ( result )
    return result;
  if ( a3 )
  {
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v26);
    lpMem = 0LL;
    v17 = L"MBNProfileV4:SubscriberID";
    if ( !a4 )
      v17 = L"MBNProfile:SubscriberID";
    SingleNode = XcGetSingleNode(a1, v17, &v26);
    NodeHexBinaryValue = SingleNode;
    if ( SingleNode == 1168 )
    {
      if ( a4 )
      {
        v15 = a2 + 1540;
        NodeHexBinaryValue = 0;
        a2[1540] = 0;
LABEL_28:
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v26);
        goto LABEL_29;
      }
    }
    else if ( !SingleNode )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v26, L".", (unsigned __int8 **)&lpMem, &v27);
      if ( !NodeHexBinaryValue )
      {
        v15 = a2 + 1540;
        NodeHexBinaryValue = decryptData((BYTE *)lpMem, v27, a2 + 1540, 0x20u);
        Xc_Process_user_free(lpMem);
        goto LABEL_28;
      }
    }
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v26);
    return NodeHexBinaryValue;
  }
  v14 = L"MBNProfileV4:SubscriberID";
  v15 = a2 + 1540;
  if ( !a4 )
    v14 = L"MBNProfile:SubscriberID";
  NodeHexBinaryValue = XcGetNodeStringValue(a1, v14, a2 + 1540, 0x10uLL, a4 != 0, 0LL, 0LL);
LABEL_29:
  if ( NodeHexBinaryValue )
    return NodeHexBinaryValue;
  result = validateSubId(v15);
  if ( !result )
  {
    v19 = L"MBNProfileV4:SimIccID";
    if ( !a4 )
      v19 = L"MBNProfile:SimIccID";
    result = XcGetNodeStringValue(a1, v19, a2 + 1556, 0x15uLL, a4 == 0, 0LL, 0LL);
    if ( !result )
    {
      v20 = L"MBNProfileV4:HomeProviderName";
      if ( !a4 )
        v20 = L"MBNProfile:HomeProviderName";
      result = XcGetNodeStringValue(a1, v20, a2 + 1577, 0x15uLL, 1, 0LL, 0LL);
      if ( !result )
      {
        v21 = L"MBNProfileV4:ConnectionMode";
        if ( !a4 )
          v21 = L"MBNProfile:ConnectionMode";
        result = XcGetNodeEnumValue(
                   a1,
                   v21,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AF70,
                   3u,
                   (unsigned int *)a2 + 800,
                   1,
                   0,
                   0LL);
        if ( !result )
        {
          v22 = L"MBNProfileV4:Context";
          if ( !a4 )
            v22 = L"MBNProfile:Context";
          result = _parseNode(
                     a1,
                     v22,
                     1,
                     (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))_parseContextNode,
                     (struct WWAN_PROFILE *)a2,
                     0,
                     a4);
          if ( !result )
          {
            v23 = L"MBNProfileV4:DataRoamingPartners";
            if ( !a4 )
              v23 = L"MBNProfile:DataRoamingPartners";
            result = _parseNode(
                       a1,
                       v23,
                       1,
                       (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseDataRoamingProviderListNode,
                       (struct WWAN_PROFILE *)a2,
                       0,
                       a4);
            if ( !result )
            {
              if ( !a4 )
                goto LABEL_78;
              result = _parseNode(
                         a1,
                         L"MBNProfileV4:PurposeGroups",
                         1,
                         (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parsePurposeGroupsNode,
                         (struct WWAN_PROFILE *)a2,
                         0,
                         a4);
              if ( !result )
              {
                result = _parseNode(
                           a1,
                           L"MBNProfileV4:ProfileConditionedOn",
                           1,
                           (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseProfileConditionsNode,
                           (struct WWAN_PROFILE *)a2,
                           0,
                           a4);
                if ( !result )
                {
                  result = XcGetNodeDWORDValue(
                             a1,
                             L"MBNProfileV4:ApnID",
                             (unsigned int *)a2 + 1213,
                             0,
                             0xFFFFFFFF,
                             1,
                             0,
                             0LL);
                  if ( !result )
                  {
                    result = XcGetNodeEnumValue(
                               a1,
                               L"MBNProfileV4:AdminRoamControl",
                               (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AEA0,
                               3u,
                               (unsigned int *)a2 + 1214,
                               1,
                               0,
                               0LL);
                    if ( !result )
                    {
                      result = XcGetNodeEnumValue(
                                 a1,
                                 L"MBNProfileV4:IsProvisioningProfile",
                                 (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                 4u,
                                 (unsigned int *)a2 + 1215,
                                 1,
                                 0,
                                 0LL);
                      if ( !result )
                      {
                        result = XcGetNodeEnumValue(
                                   a1,
                                   L"MBNProfileV4:AdminEnable",
                                   (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                   4u,
                                   (unsigned int *)a2 + 1216,
                                   1,
                                   1u,
                                   0LL);
                        if ( !result )
                        {
                          result = XcGetNodeEnumValue(
                                     a1,
                                     L"MBNProfileV4:IsExclusiveToOther",
                                     (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                     4u,
                                     (unsigned int *)a2 + 1217,
                                     1,
                                     0,
                                     0LL);
                          if ( !result )
                          {
                            result = XcGetNodeEnumValue(
                                       a1,
                                       L"MBNProfileV4:IsLongStandingAdditionalPdpContextProfile",
                                       (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                       4u,
                                       (unsigned int *)a2 + 1218,
                                       1,
                                       0,
                                       0LL);
                            if ( !result )
                            {
                              result = _parseNode(
                                         a1,
                                         L"MBNProfileV4:MmsConfiguration",
                                         1,
                                         (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseMmsConfigurationNode,
                                         (struct WWAN_PROFILE *)a2,
                                         0,
                                         a4);
                              if ( !result )
                              {
LABEL_78:
                                result = XcGetNodeEnumValue(
                                           a1,
                                           L"MBNProfileV2:IsPurchaseProfile",
                                           (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                           4u,
                                           (unsigned int *)a2 + 1122,
                                           1,
                                           0,
                                           0LL);
                                if ( !result )
                                {
                                  result = XcGetNodeStringValue(
                                             a1,
                                             L"MBNProfileV2:DisplayProviderName",
                                             a2 + 2248,
                                             0x15uLL,
                                             1,
                                             0LL,
                                             0LL);
                                  if ( !result )
                                  {
                                    v24 = a2 + 2314;
                                    result = XcGetNodeEnumValue(
                                               a1,
                                               L"MBNProfileV3:IsAdditionalPdpContextProfile",
                                               (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                               4u,
                                               (unsigned int *)a2 + 1157,
                                               1,
                                               0,
                                               0LL);
                                    if ( !result )
                                    {
                                      result = XcGetNodeEnumValue(
                                                 a1,
                                                 L"MBNProfileV3:IsTetheringProfile",
                                                 (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                                 4u,
                                                 (unsigned int *)a2 + 1158,
                                                 1,
                                                 0,
                                                 0LL);
                                      if ( !result )
                                      {
                                        if ( (*(_DWORD *)v24
                                           || *((_DWORD *)a2 + 1158)
                                           || *((_DWORD *)a2 + 1215)
                                           || *((_DWORD *)a2 + 1218))
                                          && (*((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800)) )
                                        {
                                          return 1206;
                                        }
                                        result = XcGetNodeEnumValue(
                                                   a1,
                                                   L"MBNProfileV5:FollowInternetConnectionEnablementPolicy",
                                                   (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                                   4u,
                                                   (unsigned int *)a2 + 1354,
                                                   1,
                                                   0,
                                                   0LL);
                                        if ( !result )
                                        {
                                          result = XcGetNodeEnumValue(
                                                     a1,
                                                     L"MBNProfileV5:FollowInternetConnectionRoamingPolicy",
                                                     (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20,
                                                     4u,
                                                     (unsigned int *)a2 + 1355,
                                                     1,
                                                     0,
                                                     0LL);
                                          if ( !result )
                                          {
                                            if ( (*((_DWORD *)a2 + 1354) || *((_DWORD *)a2 + 1355))
                                              && (!*(_DWORD *)v24 || !a4) )
                                            {
                                              return 1206;
                                            }
                                            return XcGetNodeStringValue(
                                                     a1,
                                                     L"MBNProfileV6:DisplayProviderNameLong",
                                                     a2 + 2248,
                                                     0x41uLL,
                                                     1,
                                                     a2 + 2248,
                                                     (int *)a2 + 1123);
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
  return result;
}
