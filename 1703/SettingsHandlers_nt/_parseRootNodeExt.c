/*
 * XREFs of _parseRootNodeExt @ 0x1802592A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _decryptData @ 0x180256B44 (_decryptData.c)
 *     _getOptNodeStringValue @ 0x18025870C (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x180258CC8 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 *     _validateSubId @ 0x18025A21C (_validateSubId.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18025B27C (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x18025B364 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18025B458 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x18025B604 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18025BA8C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18025BE04 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

unsigned int __fastcall parseRootNodeExt(struct IXMLDOMNode *a1, unsigned __int16 *a2, int a3, unsigned int a4)
{
  const unsigned __int16 *v5; // rdx
  DWORD NodeStringValue; // esi
  unsigned int result; // eax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rdx
  const unsigned __int16 *v13; // rdx
  unsigned int NodeTypedValue; // ebx
  LPCWSTR *v15; // r14
  __int64 v16; // rax
  const unsigned __int16 *v17; // rdx
  const unsigned __int16 *v18; // rdx
  unsigned __int16 *v19; // r14
  const unsigned __int16 *v20; // rdx
  unsigned int SingleNode; // eax
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // rdx
  unsigned __int16 *v25; // rsi
  const unsigned __int16 *v26; // rdx
  const unsigned __int16 *v27; // rdx
  unsigned int v28; // eax
  unsigned int v29; // esi
  LPCWSTR *v30; // r14
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // esi
  LPCWSTR *v35; // r14
  __int64 v36; // rax
  unsigned int v37; // esi
  LPCWSTR *v38; // r14
  __int64 v39; // rax
  unsigned int v40; // eax
  unsigned int v41; // esi
  LPCWSTR *v42; // r14
  __int64 v43; // rax
  unsigned int v44; // eax
  unsigned int v45; // esi
  LPCWSTR *v46; // r14
  __int64 v47; // rax
  unsigned int v48; // eax
  unsigned int v49; // esi
  LPCWSTR *v50; // r14
  __int64 v51; // rax
  unsigned int v52; // eax
  unsigned int v53; // esi
  LPCWSTR *v54; // r14
  __int64 v55; // rax
  unsigned int v56; // eax
  unsigned int v57; // esi
  LPCWSTR *v58; // r14
  __int64 v59; // rax
  unsigned int v60; // eax
  unsigned int v61; // esi
  LPCWSTR *v62; // r14
  unsigned int v63; // eax
  unsigned int v64; // esi
  LPCWSTR *v65; // r14
  unsigned int v66; // eax
  unsigned int v67; // esi
  LPCWSTR *v68; // r14
  void *lpMem; // [rsp+40h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-20h] BYREF
  struct IXMLDOMNode *v71; // [rsp+A8h] [rbp+40h] BYREF
  unsigned int v72; // [rsp+B8h] [rbp+50h] BYREF

  v5 = L"MBNProfileV4:Name";
  if ( !a4 )
    v5 = L"MBNProfile:Name";
  NodeStringValue = 0;
  result = XcGetNodeStringValue(a1, v5, a2, 0x100uLL, 0, 0LL, 0LL);
  if ( result )
    return result;
  v11 = L"MBNProfileV4:Description";
  if ( !a4 )
    v11 = L"MBNProfile:Description";
  result = getOptNodeStringValue((__int64)a1, (__int64)v11, a2 + 256, 0x100uLL, 0LL);
  if ( result )
    return result;
  v12 = L"MBNProfileV4:ICONFilePath";
  if ( !a4 )
    v12 = L"MBNProfile:ICONFilePath";
  result = getOptNodeStringValue((__int64)a1, (__int64)v12, a2 + 512, 0x400uLL, 0LL);
  if ( result )
    return result;
  VariantInit(&pvarg);
  v13 = L"MBNProfileV4:IsDefault";
  if ( !a4 )
    v13 = L"MBNProfile:IsDefault";
  NodeTypedValue = XcGetNodeTypedValue(a1, v13, &pvarg);
  if ( NodeTypedValue == 1168 )
  {
    NodeTypedValue = 1206;
  }
  else if ( !NodeTypedValue )
  {
    NodeTypedValue = 1206;
    v15 = (LPCWSTR *)&off_18029E9D0;
    while ( lstrcmpW(*v15, pvarg.bstrVal) )
    {
      ++NodeStringValue;
      v15 += 2;
      if ( NodeStringValue >= 4 )
      {
        NodeStringValue = 0;
        goto LABEL_20;
      }
    }
    v16 = 2LL * NodeStringValue;
    NodeStringValue = 0;
    NodeTypedValue = 0;
    *((_DWORD *)a2 + 768) = *((_DWORD *)&off_18029E9D0 + 2 * v16 + 2);
  }
LABEL_20:
  VariantClear(&pvarg);
  if ( NodeTypedValue )
    return NodeTypedValue;
  v17 = L"MBNProfileV4:ProfileCreationType";
  if ( !a4 )
    v17 = L"MBNProfile:ProfileCreationType";
  result = XcGetNodeEnumValue(
             a1,
             v17,
             (const struct _XC_STRING_VALUE_MAPPING *)&off_180401940,
             4u,
             (unsigned int *)a2 + 769,
             1,
             0,
             0LL);
  if ( result )
    return result;
  if ( !a3 )
  {
    v18 = L"MBNProfileV4:SubscriberID";
    if ( !a4 )
      v18 = L"MBNProfile:SubscriberID";
    v19 = a2 + 1540;
    NodeStringValue = XcGetNodeStringValue(a1, v18, a2 + 1540, 0x10uLL, a4 != 0, 0LL, 0LL);
    goto LABEL_37;
  }
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v71);
  lpMem = 0LL;
  v20 = L"MBNProfileV4:SubscriberID";
  if ( !a4 )
    v20 = L"MBNProfile:SubscriberID";
  SingleNode = XcGetSingleNode(a1, v20, &v71);
  NodeTypedValue = SingleNode;
  if ( SingleNode != 1168 )
  {
    if ( !SingleNode )
    {
      NodeTypedValue = XcGetNodeHexBinaryValue(v71, L".", (unsigned __int8 **)&lpMem, &v72);
      if ( !NodeTypedValue )
      {
        v19 = a2 + 1540;
        NodeStringValue = decryptData((BYTE *)lpMem, v72, a2 + 1540, 0x20u);
        Xc_Process_user_free(lpMem);
        goto LABEL_36;
      }
    }
LABEL_181:
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v71);
    return NodeTypedValue;
  }
  if ( !a4 )
    goto LABEL_181;
  v19 = a2 + 1540;
  a2[1540] = 0;
LABEL_36:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v71);
LABEL_37:
  if ( NodeStringValue )
    return NodeStringValue;
  result = validateSubId(v19);
  if ( !result )
  {
    v22 = L"MBNProfileV4:SimIccID";
    if ( !a4 )
      v22 = L"MBNProfile:SimIccID";
    result = XcGetNodeStringValue(a1, v22, a2 + 1556, 0x15uLL, a4 == 0, 0LL, 0LL);
    if ( !result )
    {
      v23 = L"MBNProfileV4:HomeProviderName";
      if ( !a4 )
        v23 = L"MBNProfile:HomeProviderName";
      result = XcGetNodeStringValue(a1, v23, a2 + 1577, 0x15uLL, 1, 0LL, 0LL);
      if ( !result )
      {
        v24 = L"MBNProfileV4:ConnectionMode";
        v25 = a2 + 1600;
        if ( !a4 )
          v24 = L"MBNProfile:ConnectionMode";
        result = XcGetNodeEnumValue(
                   a1,
                   v24,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180401910,
                   3u,
                   (unsigned int *)a2 + 800,
                   1,
                   0,
                   0LL);
        if ( !result )
        {
          v26 = L"MBNProfileV4:Context";
          if ( !a4 )
            v26 = L"MBNProfile:Context";
          result = _parseNode(
                     a1,
                     v26,
                     1,
                     (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))_parseContextNode,
                     (struct WWAN_PROFILE *)a2,
                     0,
                     a4);
          if ( !result )
          {
            v27 = L"MBNProfileV4:DataRoamingPartners";
            if ( !a4 )
              v27 = L"MBNProfile:DataRoamingPartners";
            result = _parseNode(
                       a1,
                       v27,
                       1,
                       (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseDataRoamingProviderListNode,
                       (struct WWAN_PROFILE *)a2,
                       0,
                       a4);
            if ( !result )
            {
              if ( !a4 )
                goto LABEL_109;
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
                    VariantInit(&pvarg);
                    v28 = XcGetNodeTypedValue(a1, L"MBNProfileV4:AdminRoamControl", &pvarg);
                    NodeTypedValue = v28;
                    if ( v28 == 1168 )
                    {
                      *((_DWORD *)a2 + 1214) = 0;
                    }
                    else
                    {
                      if ( v28 )
                      {
LABEL_68:
                        VariantClear(&pvarg);
                        if ( NodeTypedValue )
                          return NodeTypedValue;
                        VariantInit(&pvarg);
                        v32 = XcGetNodeTypedValue(a1, L"MBNProfileV4:IsProvisioningProfile", &pvarg);
                        NodeTypedValue = v32;
                        if ( v32 == 1168 )
                        {
                          *((_DWORD *)a2 + 1215) = 0;
                          NodeTypedValue = 0;
                        }
                        else if ( !v32 )
                        {
                          v34 = 0;
                          v35 = (LPCWSTR *)&off_18029E9D0;
                          NodeTypedValue = 1206;
                          while ( lstrcmpW(*v35, pvarg.bstrVal) )
                          {
                            ++v34;
                            v35 += 2;
                            if ( v34 >= 4 )
                            {
                              v25 = a2 + 1600;
                              goto LABEL_71;
                            }
                          }
                          v36 = v34;
                          v25 = a2 + 1600;
                          NodeTypedValue = 0;
                          *((_DWORD *)a2 + 1215) = *((_DWORD *)&off_18029E9D0 + 4 * v36 + 2);
                        }
LABEL_71:
                        VariantClear(&pvarg);
                        if ( NodeTypedValue )
                          return NodeTypedValue;
                        VariantInit(&pvarg);
                        v33 = XcGetNodeTypedValue(a1, L"MBNProfileV4:AdminEnable", &pvarg);
                        NodeTypedValue = v33;
                        if ( v33 == 1168 )
                        {
                          *((_DWORD *)a2 + 1216) = 1;
                        }
                        else
                        {
                          if ( v33 )
                            goto LABEL_87;
                          v37 = 0;
                          NodeTypedValue = 1206;
                          v38 = (LPCWSTR *)&off_18029E9D0;
                          while ( lstrcmpW(*v38, pvarg.bstrVal) )
                          {
                            ++v37;
                            v38 += 2;
                            if ( v37 >= 4 )
                            {
                              v25 = a2 + 1600;
                              goto LABEL_87;
                            }
                          }
                          v39 = v37;
                          v25 = a2 + 1600;
                          *((_DWORD *)a2 + 1216) = *((_DWORD *)&off_18029E9D0 + 4 * v39 + 2);
                        }
                        NodeTypedValue = 0;
LABEL_87:
                        VariantClear(&pvarg);
                        if ( NodeTypedValue )
                          return NodeTypedValue;
                        VariantInit(&pvarg);
                        v40 = XcGetNodeTypedValue(a1, L"MBNProfileV4:IsExclusiveToOther", &pvarg);
                        NodeTypedValue = v40;
                        if ( v40 == 1168 )
                        {
                          *((_DWORD *)a2 + 1217) = 0;
                        }
                        else
                        {
                          if ( v40 )
                            goto LABEL_97;
                          v41 = 0;
                          NodeTypedValue = 1206;
                          v42 = (LPCWSTR *)&off_18029E9D0;
                          while ( lstrcmpW(*v42, pvarg.bstrVal) )
                          {
                            ++v41;
                            v42 += 2;
                            if ( v41 >= 4 )
                            {
                              v25 = a2 + 1600;
                              goto LABEL_97;
                            }
                          }
                          v43 = v41;
                          v25 = a2 + 1600;
                          *((_DWORD *)a2 + 1217) = *((_DWORD *)&off_18029E9D0 + 4 * v43 + 2);
                        }
                        NodeTypedValue = 0;
LABEL_97:
                        VariantClear(&pvarg);
                        if ( NodeTypedValue )
                          return NodeTypedValue;
                        VariantInit(&pvarg);
                        v44 = XcGetNodeTypedValue(a1, L"MBNProfileV4:IsLongStandingAdditionalPdpContextProfile", &pvarg);
                        NodeTypedValue = v44;
                        if ( v44 == 1168 )
                        {
                          *((_DWORD *)a2 + 1218) = 0;
                        }
                        else
                        {
                          if ( v44 )
                          {
LABEL_107:
                            VariantClear(&pvarg);
                            if ( NodeTypedValue )
                              return NodeTypedValue;
                            result = _parseNode(
                                       a1,
                                       L"MBNProfileV4:MmsConfiguration",
                                       1,
                                       (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseMmsConfigurationNode,
                                       (struct WWAN_PROFILE *)a2,
                                       0,
                                       a4);
                            if ( result )
                              return result;
LABEL_109:
                            VariantInit(&pvarg);
                            v48 = XcGetNodeTypedValue(a1, L"MBNProfileV2:IsPurchaseProfile", &pvarg);
                            NodeTypedValue = v48;
                            if ( v48 == 1168 )
                            {
                              *((_DWORD *)a2 + 1122) = 0;
                            }
                            else
                            {
                              if ( v48 )
                                goto LABEL_118;
                              v49 = 0;
                              NodeTypedValue = 1206;
                              v50 = (LPCWSTR *)&off_18029E9D0;
                              while ( lstrcmpW(*v50, pvarg.bstrVal) )
                              {
                                ++v49;
                                v50 += 2;
                                if ( v49 >= 4 )
                                {
                                  v25 = a2 + 1600;
                                  goto LABEL_118;
                                }
                              }
                              v51 = v49;
                              v25 = a2 + 1600;
                              *((_DWORD *)a2 + 1122) = *((_DWORD *)&off_18029E9D0 + 4 * v51 + 2);
                            }
                            NodeTypedValue = 0;
LABEL_118:
                            VariantClear(&pvarg);
                            if ( NodeTypedValue )
                              return NodeTypedValue;
                            result = XcGetNodeStringValue(
                                       a1,
                                       L"MBNProfileV2:DisplayProviderName",
                                       a2 + 2248,
                                       0x15uLL,
                                       1,
                                       0LL,
                                       0LL);
                            if ( result )
                              return result;
                            VariantInit(&pvarg);
                            v52 = XcGetNodeTypedValue(a1, L"MBNProfileV3:IsAdditionalPdpContextProfile", &pvarg);
                            NodeTypedValue = v52;
                            if ( v52 == 1168 )
                            {
                              *((_DWORD *)a2 + 1157) = 0;
                            }
                            else
                            {
                              if ( v52 )
                                goto LABEL_129;
                              v53 = 0;
                              NodeTypedValue = 1206;
                              v54 = (LPCWSTR *)&off_18029E9D0;
                              while ( lstrcmpW(*v54, pvarg.bstrVal) )
                              {
                                ++v53;
                                v54 += 2;
                                if ( v53 >= 4 )
                                {
                                  v25 = a2 + 1600;
                                  goto LABEL_129;
                                }
                              }
                              v55 = 2LL * v53;
                              v25 = a2 + 1600;
                              *((_DWORD *)a2 + 1157) = *((_DWORD *)&off_18029E9D0 + 2 * v55 + 2);
                            }
                            NodeTypedValue = 0;
LABEL_129:
                            VariantClear(&pvarg);
                            if ( NodeTypedValue )
                              return NodeTypedValue;
                            VariantInit(&pvarg);
                            v56 = XcGetNodeTypedValue(a1, L"MBNProfileV3:IsTetheringProfile", &pvarg);
                            NodeTypedValue = v56;
                            if ( v56 == 1168 )
                            {
                              *((_DWORD *)a2 + 1158) = 0;
                            }
                            else
                            {
                              if ( v56 )
                                goto LABEL_139;
                              v57 = 0;
                              NodeTypedValue = 1206;
                              v58 = (LPCWSTR *)&off_18029E9D0;
                              while ( lstrcmpW(*v58, pvarg.bstrVal) )
                              {
                                ++v57;
                                v58 += 2;
                                if ( v57 >= 4 )
                                {
                                  v25 = a2 + 1600;
                                  goto LABEL_139;
                                }
                              }
                              v59 = 2LL * v57;
                              v25 = a2 + 1600;
                              *((_DWORD *)a2 + 1158) = *((_DWORD *)&off_18029E9D0 + 2 * v59 + 2);
                            }
                            NodeTypedValue = 0;
LABEL_139:
                            VariantClear(&pvarg);
                            if ( NodeTypedValue )
                              return NodeTypedValue;
                            if ( (*((_DWORD *)a2 + 1157)
                               || *((_DWORD *)a2 + 1158)
                               || *((_DWORD *)a2 + 1215)
                               || *((_DWORD *)a2 + 1218))
                              && (*((_DWORD *)a2 + 768) || *(_DWORD *)v25) )
                            {
                              return 1206;
                            }
                            VariantInit(&pvarg);
                            v60 = XcGetNodeTypedValue(
                                    a1,
                                    L"MBNProfileV5:FollowInternetConnectionEnablementPolicy",
                                    &pvarg);
                            NodeTypedValue = v60;
                            if ( v60 == 1168 )
                            {
                              *((_DWORD *)a2 + 1354) = 0;
                            }
                            else
                            {
                              if ( v60 )
                                goto LABEL_155;
                              v61 = 0;
                              NodeTypedValue = 1206;
                              v62 = (LPCWSTR *)&off_18029E9D0;
                              while ( lstrcmpW(*v62, pvarg.bstrVal) )
                              {
                                ++v61;
                                v62 += 2;
                                if ( v61 >= 4 )
                                  goto LABEL_155;
                              }
                              *((_DWORD *)a2 + 1354) = *((_DWORD *)&off_18029E9D0 + 4 * v61 + 2);
                            }
                            NodeTypedValue = 0;
LABEL_155:
                            VariantClear(&pvarg);
                            if ( NodeTypedValue )
                              return NodeTypedValue;
                            VariantInit(&pvarg);
                            v63 = XcGetNodeTypedValue(a1, L"MBNProfileV5:FollowInternetConnectionRoamingPolicy", &pvarg);
                            NodeTypedValue = v63;
                            if ( v63 == 1168 )
                            {
                              *((_DWORD *)a2 + 1355) = 0;
                            }
                            else
                            {
                              if ( v63 )
                                goto LABEL_165;
                              v64 = 0;
                              NodeTypedValue = 1206;
                              v65 = (LPCWSTR *)&off_18029E9D0;
                              while ( lstrcmpW(*v65, pvarg.bstrVal) )
                              {
                                ++v64;
                                v65 += 2;
                                if ( v64 >= 4 )
                                  goto LABEL_165;
                              }
                              *((_DWORD *)a2 + 1355) = *((_DWORD *)&off_18029E9D0 + 4 * v64 + 2);
                            }
                            NodeTypedValue = 0;
LABEL_165:
                            VariantClear(&pvarg);
                            if ( !NodeTypedValue )
                            {
                              if ( !*((_DWORD *)a2 + 1354) && !*((_DWORD *)a2 + 1355) || *((_DWORD *)a2 + 1157) && a4 )
                              {
                                result = XcGetNodeStringValue(
                                           a1,
                                           L"MBNProfileV6:DisplayProviderNameLong",
                                           a2 + 2248,
                                           0x41uLL,
                                           1,
                                           a2 + 2248,
                                           (int *)a2 + 1123);
                                if ( result )
                                  return result;
                                VariantInit(&pvarg);
                                v66 = XcGetNodeTypedValue(a1, L"MBNProfileV7:IsBasedOnModemProvisionedContext", &pvarg);
                                NodeTypedValue = v66;
                                if ( v66 == 1168 )
                                {
                                  *((_DWORD *)a2 + 1356) = 0;
                                  NodeTypedValue = 0;
                                }
                                else if ( !v66 )
                                {
                                  v67 = 0;
                                  v68 = (LPCWSTR *)&off_18029E9D0;
                                  NodeTypedValue = 1206;
                                  while ( lstrcmpW(*v68, pvarg.bstrVal) )
                                  {
                                    ++v67;
                                    v68 += 2;
                                    if ( v67 >= 4 )
                                      goto LABEL_179;
                                  }
                                  NodeTypedValue = 0;
                                  *((_DWORD *)a2 + 1356) = *((_DWORD *)&off_18029E9D0 + 4 * v67 + 2);
                                }
LABEL_179:
                                VariantClear(&pvarg);
                                return NodeTypedValue;
                              }
                              return 1206;
                            }
                            return NodeTypedValue;
                          }
                          v45 = 0;
                          NodeTypedValue = 1206;
                          v46 = (LPCWSTR *)&off_18029E9D0;
                          while ( lstrcmpW(*v46, pvarg.bstrVal) )
                          {
                            ++v45;
                            v46 += 2;
                            if ( v45 >= 4 )
                            {
                              v25 = a2 + 1600;
                              goto LABEL_107;
                            }
                          }
                          v47 = v45;
                          v25 = a2 + 1600;
                          *((_DWORD *)a2 + 1218) = *((_DWORD *)&off_18029E9D0 + 4 * v47 + 2);
                        }
                        NodeTypedValue = 0;
                        goto LABEL_107;
                      }
                      v29 = 0;
                      v30 = (LPCWSTR *)&off_1804019A0;
                      NodeTypedValue = 1206;
                      while ( lstrcmpW(*v30, pvarg.bstrVal) )
                      {
                        ++v29;
                        v30 += 2;
                        if ( v29 >= 3 )
                        {
                          v25 = a2 + 1600;
                          goto LABEL_68;
                        }
                      }
                      v31 = v29;
                      v25 = a2 + 1600;
                      *((_DWORD *)a2 + 1214) = *((_DWORD *)&off_1804019A0 + 4 * v31 + 2);
                    }
                    NodeTypedValue = 0;
                    goto LABEL_68;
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
