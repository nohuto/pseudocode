/*
 * XREFs of _generateRootNode @ 0x180213AD8
 * Callers:
 *     WwanProfileGenerateXml @ 0x1802166E8 (WwanProfileGenerateXml.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18021301C (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x1802132CC (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x180213388 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x1802135D8 (_generateProfileConditionsNode.c)
 *     _generatePurposeGroupsNode @ 0x1802139D4 (_generatePurposeGroupsNode.c)
 *     _validateSubId @ 0x18021662C (_validateSubId.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x180216970 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x180216A20 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180216CC4 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 */

__int64 __fastcall generateRootNode(struct IXMLDOMDocument2 *a1, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r9
  const unsigned __int16 *v6; // r8
  unsigned int ContextNode; // esi
  const unsigned __int16 *v8; // r9
  struct IXMLDOMNode *v9; // rdi
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r9
  const unsigned __int16 *v12; // rax
  int v13; // edx
  _DWORD *v14; // rcx
  int v15; // r12d
  unsigned __int16 *v16; // rbx
  unsigned int v17; // eax
  int v18; // edx
  const unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rbx
  _DWORD *v21; // rcx
  unsigned int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // r9
  const unsigned __int16 *v25; // r9
  const unsigned __int16 *v26; // r9
  const unsigned __int16 *v27; // rax
  int v28; // edx
  _DWORD *v29; // rcx
  unsigned __int16 *v30; // rbx
  unsigned int v31; // eax
  _DWORD *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r9
  unsigned __int16 *v35; // rbx
  _DWORD *v36; // rcx
  unsigned int v37; // eax
  unsigned __int16 *v39; // rbx
  _DWORD *v40; // rcx
  unsigned int v41; // eax
  int v42; // edx
  unsigned __int16 *v43; // rbx
  _DWORD *v44; // rcx
  unsigned int v45; // eax
  unsigned __int16 *v46; // rbx
  _DWORD *v47; // rcx
  unsigned int v48; // eax
  unsigned __int16 *v49; // rbx
  _DWORD *v50; // rcx
  unsigned int v51; // eax
  unsigned __int16 *v52; // rbx
  _DWORD *v53; // rcx
  unsigned int v54; // eax
  unsigned __int16 *v55; // rbx
  _DWORD *v56; // rcx
  unsigned int v57; // eax
  unsigned __int16 *v58; // rbx
  _DWORD *v59; // rcx
  unsigned int v60; // eax
  unsigned __int16 *v61; // rbx
  _DWORD *v62; // rcx
  unsigned int v63; // eax
  unsigned __int16 *v64; // rbx
  _DWORD *v65; // rcx
  unsigned int v66; // eax
  unsigned __int16 *v67; // rbx
  _DWORD *v68; // rcx
  unsigned int v69; // eax
  unsigned __int16 *v70; // [rsp+20h] [rbp-28h]
  struct IXMLDOMNode **v71; // [rsp+28h] [rbp-20h]
  unsigned __int16 *v72; // [rsp+30h] [rbp-18h]
  unsigned __int16 *v73; // [rsp+30h] [rbp-18h]
  unsigned __int16 *v74; // [rsp+30h] [rbp-18h]
  struct IXMLDOMNode *v75; // [rsp+88h] [rbp+40h] BYREF
  unsigned __int16 *v76; // [rsp+98h] [rbp+50h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v75);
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
  ContextNode = XcAddChildElement(a1, (struct IXMLDOMNode *)a1, v6, v5, 0LL, &v75);
  if ( ContextNode )
    goto LABEL_79;
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v9 = v75;
  if ( !*((_DWORD *)a2 + 1159) )
    v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = XcAddChildElement(a1, v75, L"Name", v8, a2, 0LL);
  if ( ContextNode )
    goto LABEL_79;
  if ( a2[256] )
  {
    v10 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v10 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, (const unsigned __int16 *)&stru_1802AE968, v10, a2 + 256, 0LL);
    if ( ContextNode )
      goto LABEL_79;
  }
  if ( a2[512] )
  {
    v11 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v11 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"ICONFilePath", v11, a2 + 512, 0LL);
    if ( ContextNode )
      goto LABEL_79;
  }
  v12 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v13 = 0;
  v14 = &unk_1802528A8;
  if ( !*((_DWORD *)a2 + 1159) )
    v12 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v15 = 1206;
  v16 = 0LL;
  v72 = (unsigned __int16 *)v12;
  ContextNode = 1206;
  LOBYTE(v13) = *((_DWORD *)a2 + 768) != 0;
  v76 = 0LL;
  v17 = 0;
  while ( *v14 != v13 )
  {
    ++v17;
    v14 += 4;
    if ( v17 >= 4 )
      goto LABEL_25;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v17]);
  v16 = v76;
  ContextNode = v76 ? XcAddChildElement(a1, v9, L"IsDefault", v72, v76, 0LL) : 14;
LABEL_25:
  SysFreeString((BSTR)v16);
  if ( ContextNode )
    goto LABEL_79;
  v18 = *((_DWORD *)a2 + 769);
  v19 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !*((_DWORD *)a2 + 1159) )
    v19 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v20 = 0LL;
  v73 = (unsigned __int16 *)v19;
  v21 = &unk_1803B4AD8;
  v22 = 0;
  v76 = 0LL;
  ContextNode = 1206;
  while ( *v21 != v18 )
  {
    ++v22;
    v21 += 4;
    if ( v22 >= 4 )
      goto LABEL_35;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1803B4AD0)[2 * v22]);
  v20 = v76;
  ContextNode = v76 ? XcAddChildElement(a1, v9, L"ProfileCreationType", v73, v76, 0LL) : 14;
LABEL_35:
  SysFreeString((BSTR)v20);
  if ( ContextNode )
    goto LABEL_79;
  ContextNode = validateSubId(a2 + 1540);
  if ( ContextNode )
    goto LABEL_79;
  v23 = *((_DWORD *)a2 + 1159);
  if ( !v23 || a2[1540] )
  {
    v24 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !v23 )
      v24 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SubscriberID", v24, a2 + 1540, 0LL);
    if ( ContextNode )
      goto LABEL_79;
  }
  if ( a2[1556] )
  {
    v25 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v25 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"SimIccID", v25, a2 + 1556, 0LL);
    if ( ContextNode )
      goto LABEL_79;
  }
  if ( a2[1577] )
  {
    v26 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !*((_DWORD *)a2 + 1159) )
      v26 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    ContextNode = XcAddChildElement(a1, v9, L"HomeProviderName", v26, a2 + 1577, 0LL);
    if ( ContextNode )
      goto LABEL_79;
  }
  v27 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v28 = *((_DWORD *)a2 + 800);
  v29 = &unk_1803B4A88;
  if ( !*((_DWORD *)a2 + 1159) )
    v27 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  ContextNode = 1206;
  v30 = 0LL;
  v74 = (unsigned __int16 *)v27;
  v76 = 0LL;
  v31 = 0;
  while ( *v29 != v28 )
  {
    ++v31;
    v29 += 4;
    if ( v31 >= 3 )
      goto LABEL_59;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1803B4A80)[2 * v31]);
  v30 = v76;
  ContextNode = v76 ? XcAddChildElement(a1, v9, L"ConnectionMode", v74, v76, 0LL) : 14;
LABEL_59:
  SysFreeString((BSTR)v30);
  if ( ContextNode )
    goto LABEL_79;
  if ( *((_DWORD *)a2 + 802) )
  {
    ContextNode = _generateContextNode(a1, v9, (struct WWAN_CONTEXT_INFO *)(a2 + 1604), *((_DWORD *)a2 + 1159));
    if ( ContextNode )
      goto LABEL_79;
  }
  v32 = (_DWORD *)*((_QWORD *)a2 + 560);
  if ( v32 && *v32 )
    ContextNode = generateDataRoamingProviderListNode(a1, (__int64)v9, v32, *((_DWORD *)a2 + 1159));
  if ( *((_DWORD *)a2 + 1159) )
  {
    ContextNode = generatePurposeGroupsNode(a1, (__int64)v9, (_DWORD *)a2 + 1160);
    if ( ContextNode )
      goto LABEL_79;
    ContextNode = generateProfileConditionsNode(a1, (__int64)v9, (int *)a2 + 1201);
    if ( ContextNode )
      goto LABEL_79;
    if ( *((_DWORD *)a2 + 1215) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_82;
      v35 = 0LL;
      v36 = &unk_1802528A8;
      v76 = 0LL;
      ContextNode = 1206;
      v37 = 0;
      while ( *v36 != 1 )
      {
        ++v37;
        v36 += 4;
        if ( v37 >= 4 )
          goto LABEL_78;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v37]);
      v35 = v76;
      if ( v76 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"IsProvisioningProfile",
                        L"http://www.microsoft.com/networking/WWAN/profile/v4",
                        v76,
                        0LL);
      else
        ContextNode = 14;
LABEL_78:
      SysFreeString((BSTR)v35);
      if ( ContextNode )
        goto LABEL_79;
    }
    if ( *((_DWORD *)a2 + 1213) )
    {
      ContextNode = XcAddChildElementDWORD(a1, v9, v33, v34, *((_DWORD *)a2 + 1213), v71);
      if ( ContextNode )
        goto LABEL_79;
    }
    if ( !*((_DWORD *)a2 + 1216) )
    {
      v39 = 0LL;
      v40 = &unk_1802528A8;
      v76 = 0LL;
      ContextNode = 1206;
      v41 = 0;
      while ( *v40 )
      {
        ++v41;
        v40 += 4;
        if ( v41 >= 4 )
          goto LABEL_93;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v41]);
      v39 = v76;
      ContextNode = v76
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminEnable",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v76,
                      0LL)
                  : 14;
LABEL_93:
      SysFreeString((BSTR)v39);
      if ( ContextNode )
        goto LABEL_79;
    }
    v42 = *((_DWORD *)a2 + 1214);
    if ( v42 )
    {
      v43 = 0LL;
      v44 = &unk_1803B4B18;
      v76 = 0LL;
      ContextNode = 1206;
      v45 = 0;
      while ( *v44 != v42 )
      {
        ++v45;
        v44 += 4;
        if ( v45 >= 3 )
          goto LABEL_102;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1803B4B10)[2 * v45]);
      v43 = v76;
      ContextNode = v76
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"AdminRoamControl",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v76,
                      0LL)
                  : 14;
LABEL_102:
      SysFreeString((BSTR)v43);
      if ( ContextNode )
        goto LABEL_79;
    }
    if ( *((_DWORD *)a2 + 1217) )
    {
      v46 = 0LL;
      v47 = &unk_1802528A8;
      v76 = 0LL;
      ContextNode = 1206;
      v48 = 0;
      while ( *v47 != 1 )
      {
        ++v48;
        v47 += 4;
        if ( v48 >= 4 )
          goto LABEL_111;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v48]);
      v46 = v76;
      ContextNode = v76
                  ? XcAddChildElement(
                      a1,
                      v9,
                      L"IsExclusiveToOther",
                      L"http://www.microsoft.com/networking/WWAN/profile/v4",
                      v76,
                      0LL)
                  : 14;
LABEL_111:
      SysFreeString((BSTR)v46);
      if ( ContextNode )
        goto LABEL_79;
    }
    if ( *((_DWORD *)a2 + 1218) )
    {
      if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
        goto LABEL_82;
      v49 = 0LL;
      v50 = &unk_1802528A8;
      v76 = 0LL;
      ContextNode = 1206;
      v51 = 0;
      while ( *v50 != 1 )
      {
        ++v51;
        v50 += 4;
        if ( v51 >= 4 )
          goto LABEL_122;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v51]);
      v49 = v76;
      if ( v76 )
        ContextNode = XcAddChildElement(
                        a1,
                        v9,
                        L"IsLongStandingAdditionalPdpContextProfile",
                        L"http://www.microsoft.com/networking/WWAN/profile/v4",
                        v76,
                        0LL);
      else
        ContextNode = 14;
LABEL_122:
      SysFreeString((BSTR)v49);
      if ( ContextNode )
        goto LABEL_79;
    }
    ContextNode = generateMmsConfigurationNode(a1, (__int64)v9, (__int64)(a2 + 2448));
    if ( ContextNode )
      goto LABEL_79;
  }
  if ( *((_DWORD *)a2 + 1122) )
  {
    v52 = 0LL;
    v53 = &unk_1802528A8;
    v76 = 0LL;
    ContextNode = 1206;
    v54 = 0;
    while ( *v53 != 1 )
    {
      ++v54;
      v53 += 4;
      if ( v54 >= 4 )
        goto LABEL_132;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v54]);
    v52 = v76;
    ContextNode = v76
                ? XcAddChildElement(
                    a1,
                    v9,
                    L"IsPurchaseProfile",
                    L"http://www.microsoft.com/networking/WWAN/profile/v2",
                    v76,
                    0LL)
                : 14;
LABEL_132:
    SysFreeString((BSTR)v52);
    if ( ContextNode )
      goto LABEL_79;
  }
  if ( a2[2248] )
  {
    v70 = a2 + 2248;
    if ( *((_DWORD *)a2 + 1123) )
    {
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"DisplayProviderNameLong",
                      L"http://www.microsoft.com/networking/WWAN/profile/v6",
                      v70,
                      0LL);
      if ( ContextNode )
        goto LABEL_79;
    }
    else
    {
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"DisplayProviderName",
                      L"http://www.microsoft.com/networking/WWAN/profile/v2",
                      v70,
                      0LL);
      if ( ContextNode )
        goto LABEL_79;
    }
  }
  if ( *((_DWORD *)a2 + 1157) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_82;
    v55 = 0LL;
    v56 = &unk_1802528A8;
    v76 = 0LL;
    ContextNode = 1206;
    v57 = 0;
    while ( *v56 != 1 )
    {
      ++v57;
      v56 += 4;
      if ( v57 >= 4 )
        goto LABEL_148;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v57]);
    v55 = v76;
    if ( v76 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"IsAdditionalPdpContextProfile",
                      L"http://www.microsoft.com/networking/WWAN/profile/v3",
                      v76,
                      0LL);
    else
      ContextNode = 14;
LABEL_148:
    SysFreeString((BSTR)v55);
    if ( ContextNode )
      goto LABEL_79;
  }
  if ( *((_DWORD *)a2 + 1158) )
  {
    if ( *((_DWORD *)a2 + 768) || *((_DWORD *)a2 + 800) )
      goto LABEL_82;
    v58 = 0LL;
    v59 = &unk_1802528A8;
    v76 = 0LL;
    ContextNode = 1206;
    v60 = 0;
    while ( *v59 != 1 )
    {
      ++v60;
      v59 += 4;
      if ( v60 >= 4 )
        goto LABEL_159;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v60]);
    v58 = v76;
    if ( v76 )
      ContextNode = XcAddChildElement(
                      a1,
                      v9,
                      L"IsTetheringProfile",
                      L"http://www.microsoft.com/networking/WWAN/profile/v3",
                      v76,
                      0LL);
    else
      ContextNode = 14;
LABEL_159:
    SysFreeString((BSTR)v58);
    if ( ContextNode )
      goto LABEL_79;
  }
  if ( !*((_DWORD *)a2 + 1354) )
    goto LABEL_171;
  if ( !*((_DWORD *)a2 + 1157) || !*((_DWORD *)a2 + 1159) )
  {
LABEL_82:
    ContextNode = 1206;
LABEL_79:
    v15 = ContextNode;
LABEL_80:
    ContextNode = v15;
    goto LABEL_81;
  }
  v61 = 0LL;
  v62 = &unk_1802528A8;
  v76 = 0LL;
  ContextNode = 1206;
  v63 = 0;
  while ( *v62 != 1 )
  {
    ++v63;
    v62 += 4;
    if ( v63 >= 4 )
      goto LABEL_170;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v63]);
  v61 = v76;
  if ( v76 )
    ContextNode = XcAddChildElement(
                    a1,
                    v9,
                    L"FollowInternetConnectionEnablementPolicy",
                    L"http://www.microsoft.com/networking/WWAN/profile/v5",
                    v76,
                    0LL);
  else
    ContextNode = 14;
LABEL_170:
  SysFreeString((BSTR)v61);
  if ( ContextNode )
    goto LABEL_79;
LABEL_171:
  if ( !*((_DWORD *)a2 + 1355) )
    goto LABEL_182;
  if ( !*((_DWORD *)a2 + 1157) || !*((_DWORD *)a2 + 1159) )
    goto LABEL_82;
  v64 = 0LL;
  v65 = &unk_1802528A8;
  v76 = 0LL;
  ContextNode = 1206;
  v66 = 0;
  while ( *v65 != 1 )
  {
    ++v66;
    v65 += 4;
    if ( v66 >= 4 )
      goto LABEL_181;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v66]);
  v64 = v76;
  if ( v76 )
    ContextNode = XcAddChildElement(
                    a1,
                    v9,
                    L"FollowInternetConnectionRoamingPolicy",
                    L"http://www.microsoft.com/networking/WWAN/profile/v5",
                    v76,
                    0LL);
  else
    ContextNode = 14;
LABEL_181:
  SysFreeString((BSTR)v64);
  if ( ContextNode )
    goto LABEL_79;
LABEL_182:
  if ( !*((_DWORD *)a2 + 1356) )
    goto LABEL_81;
  if ( !*((_DWORD *)a2 + 1159) )
    goto LABEL_80;
  v67 = 0LL;
  v68 = &unk_1802528A8;
  v76 = 0LL;
  ContextNode = 1206;
  v69 = 0;
  while ( *v68 != 1 )
  {
    ++v69;
    v68 += 4;
    if ( v69 >= 4 )
      goto LABEL_191;
  }
  AtlAssignNoThrow((struct ATL::CComBSTR *)&v76, (&off_1802528A0)[2 * v69]);
  v67 = v76;
  if ( v76 )
    ContextNode = XcAddChildElement(
                    a1,
                    v9,
                    L"IsBasedOnModemProvisionedContext",
                    L"http://www.microsoft.com/networking/WWAN/profile/v7",
                    v76,
                    0LL);
  else
    ContextNode = 14;
LABEL_191:
  SysFreeString((BSTR)v67);
LABEL_81:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v75);
  return ContextNode;
}
