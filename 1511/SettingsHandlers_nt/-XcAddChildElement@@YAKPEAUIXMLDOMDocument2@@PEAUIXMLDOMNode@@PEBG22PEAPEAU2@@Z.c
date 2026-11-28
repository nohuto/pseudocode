/*
 * XREFs of ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802459DC
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x180243010 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x1802431CC (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x180243290 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x1802434E8 (_generateProfileConditionsNode.c)
 *     _generateProviderNode @ 0x1802436B4 (_generateProviderNode.c)
 *     _generatePurposeGroupsNode @ 0x1802437A4 (_generatePurposeGroupsNode.c)
 *     _generateRootNode @ 0x1802438AC (_generateRootNode.c)
 *     _generateUserLogonCredNode @ 0x180243F28 (_generateUserLogonCredNode.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180245CF4 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x180245DAC (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x180245E7C (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800A3C18 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x1802458DC (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z @ 0x180245F68 (-XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z.c)
 */

__int64 __fastcall XcAddChildElement(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMDocument2 *a2,
        const OLECHAR *a3,
        const OLECHAR *a4,
        unsigned __int16 *a5,
        struct IXMLDOMNode **a6)
{
  struct IXMLDOMDocument2 *v9; // r15
  OLECHAR *v10; // rdi
  unsigned int v11; // r12d
  int v13; // eax
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  HRESULT (__stdcall *createNode)(IXMLDOMDocument2 *, VARIANT, BSTR, BSTR, IXMLDOMNode **); // rbx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  struct IXMLDOMNode *v19; // rax
  struct IXMLDOMNode *v20; // [rsp+38h] [rbp-39h] BYREF
  BSTR v21; // [rsp+40h] [rbp-31h] BYREF
  BSTR v22; // [rsp+48h] [rbp-29h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-21h] BYREF
  __int64 v24; // [rsp+58h] [rbp-19h] BYREF
  __int64 v25; // [rsp+60h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp-9h] BYREF
  VARIANTARG v27; // [rsp+88h] [rbp+17h] BYREF

  v22 = 0LL;
  v21 = 0LL;
  bstrString = 0LL;
  v9 = a2;
  VariantInit(&pvarg);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v24);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v20);
  v25 = 0LL;
  AtlAssignNoThrow(&v22, a3);
  AtlAssignNoThrow(&v21, a4);
  AtlAssignNoThrow(&bstrString, (const OLECHAR *)a5);
  v10 = bstrString;
  if ( !v22 || !v21 )
    goto LABEL_5;
  if ( a5 )
  {
    if ( !bstrString )
    {
LABEL_5:
      v11 = 14;
      goto LABEL_6;
    }
LABEL_10:
    v13 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, OLECHAR *, __int64 *))a1->lpVtbl->createTextNode)(
            a1,
            v10,
            &v25);
    v11 = v13;
    if ( v13 < 0 )
    {
      if ( (v13 & 0x1FFF0000) == 0x70000 )
        v11 = (unsigned __int16)v13;
      if ( v11 )
        goto LABEL_6;
    }
    goto LABEL_14;
  }
  v10 = bstrString;
  if ( bstrString )
    goto LABEL_10;
LABEL_14:
  if ( v9 == a1 || (v11 = XcAddWhitespace(a1, (struct IXMLDOMNode *)v9)) == 0 )
  {
    if ( pvarg.vt != 3 )
    {
      VariantClear(&pvarg);
      pvarg.vt = 3;
    }
    lpVtbl = a1->lpVtbl;
    pvarg.lVal = 1;
    createNode = lpVtbl->createNode;
    v27 = pvarg;
    v16 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, VARIANTARG *, BSTR, BSTR, __int64 *))createNode)(
            a1,
            &v27,
            v22,
            v21,
            &v24);
    v11 = v16;
    if ( v16 >= 0 )
      goto LABEL_22;
    if ( (v16 & 0x1FFF0000) == 0x70000 )
      v11 = (unsigned __int16)v16;
    if ( !v11 )
    {
LABEL_22:
      v17 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, __int64, struct IXMLDOMNode **))v9->lpVtbl->appendChild)(
              v9,
              v24,
              &v20);
      v11 = v17;
      if ( v17 < 0 )
      {
        if ( (v17 & 0x1FFF0000) == 0x70000 )
          v11 = (unsigned __int16)v17;
        if ( v11 )
          goto LABEL_6;
      }
      else
      {
        v11 = 0;
      }
      if ( !v10 )
        goto LABEL_34;
      v18 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, _QWORD))v20->appendChild)(v20, v25, 0LL);
      v11 = v18;
      if ( v18 >= 0 )
      {
        v11 = 0;
LABEL_33:
        v9 = a2;
LABEL_34:
        if ( v9 == a1 || (v11 = XcAddWhitespace(a1, (struct IXMLDOMNode *)v9)) == 0 )
        {
          if ( a6 )
          {
            v19 = v20;
            v20 = 0LL;
            *a6 = v19;
          }
        }
        goto LABEL_6;
      }
      if ( (v18 & 0x1FFF0000) == 0x70000 )
        v11 = (unsigned __int16)v18;
      if ( !v11 )
        goto LABEL_33;
    }
  }
LABEL_6:
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v20);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v24);
  VariantClear(&pvarg);
  SysFreeString(v10);
  SysFreeString(v21);
  SysFreeString(v22);
  return v11;
}
