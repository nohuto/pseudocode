/*
 * XREFs of ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802B7548
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x1802B4A98 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateDataRoamingProviderListNode @ 0x1802B4C54 (_generateDataRoamingProviderListNode.c)
 *     _generateMmsConfigurationNode @ 0x1802B4D18 (_generateMmsConfigurationNode.c)
 *     _generateProfileConditionsNode @ 0x1802B4F70 (_generateProfileConditionsNode.c)
 *     _generateProviderNode @ 0x1802B5138 (_generateProviderNode.c)
 *     _generatePurposeGroupsNode @ 0x1802B5228 (_generatePurposeGroupsNode.c)
 *     _generateRootNode @ 0x1802B5330 (_generateRootNode.c)
 *     _generateUserLogonCredNode @ 0x1802B59CC (_generateUserLogonCredNode.c)
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x1802B7834 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1802B78EC (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x1802B79BC (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x1802B7448 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z @ 0x1802B7AA8 (-XcAddWhitespace@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@@Z.c)
 */

__int64 __fastcall XcAddChildElement(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        const OLECHAR *a3,
        const OLECHAR *a4,
        unsigned __int16 *a5,
        struct IXMLDOMNode **a6)
{
  OLECHAR *v10; // rdi
  OLECHAR *v11; // rbx
  unsigned int v12; // r14d
  int v14; // eax
  struct IXMLDOMDocument2Vtbl *lpVtbl; // rax
  HRESULT (__stdcall *createNode)(IXMLDOMDocument2 *, VARIANT, BSTR, BSTR, IXMLDOMNode **); // rax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  struct IXMLDOMNode *v20; // rax
  struct IXMLDOMNode *v21; // [rsp+38h] [rbp-39h] BYREF
  BSTR v22; // [rsp+40h] [rbp-31h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-21h] BYREF
  __int64 v25; // [rsp+58h] [rbp-19h] BYREF
  BSTR v26; // [rsp+60h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp-9h] BYREF
  VARIANTARG v28; // [rsp+88h] [rbp+17h] BYREF

  v22 = 0LL;
  v26 = 0LL;
  bstrString = 0LL;
  VariantInit(&pvarg);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v25);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v21);
  v24 = 0LL;
  AtlAssignNoThrow(&v22, a3);
  AtlAssignNoThrow(&v26, a4);
  AtlAssignNoThrow(&bstrString, (const OLECHAR *)a5);
  v10 = v26;
  v11 = bstrString;
  if ( !v22 || !v26 )
    goto LABEL_5;
  if ( a5 )
  {
    if ( !bstrString )
    {
LABEL_5:
      v12 = 14;
      goto LABEL_6;
    }
LABEL_10:
    v14 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, OLECHAR *, __int64 *))a1->lpVtbl->createTextNode)(
            a1,
            v11,
            &v24);
    v12 = v14;
    if ( v14 < 0 )
    {
      if ( (v14 & 0x1FFF0000) == 0x70000 )
        v12 = (unsigned __int16)v14;
      if ( v12 )
        goto LABEL_6;
    }
    goto LABEL_14;
  }
  v11 = bstrString;
  if ( bstrString )
    goto LABEL_10;
LABEL_14:
  if ( a2 == (struct IXMLDOMNode *)a1 || (v12 = XcAddWhitespace(a1, a2)) == 0 )
  {
    if ( pvarg.vt != 3 )
    {
      VariantClear(&pvarg);
      pvarg.vt = 3;
    }
    lpVtbl = a1->lpVtbl;
    pvarg.lVal = 1;
    createNode = lpVtbl->createNode;
    v28 = pvarg;
    v17 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, VARIANTARG *, BSTR, OLECHAR *, __int64 *))createNode)(
            a1,
            &v28,
            v22,
            v10,
            &v25);
    v12 = v17;
    if ( v17 >= 0 )
      goto LABEL_22;
    if ( (v17 & 0x1FFF0000) == 0x70000 )
      v12 = (unsigned __int16)v17;
    if ( !v12 )
    {
LABEL_22:
      v18 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, struct IXMLDOMNode **))a2->appendChild)(
              a2,
              v25,
              &v21);
      v12 = v18;
      if ( v18 < 0 )
      {
        if ( (v18 & 0x1FFF0000) == 0x70000 )
          v12 = (unsigned __int16)v18;
        if ( v12 )
          goto LABEL_6;
      }
      else
      {
        v12 = 0;
      }
      if ( !v11 )
        goto LABEL_33;
      v19 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, __int64, _QWORD))v21->appendChild)(v21, v24, 0LL);
      v12 = v19;
      if ( v19 >= 0 )
      {
        v12 = 0;
LABEL_33:
        if ( a2 == (struct IXMLDOMNode *)a1 || (v12 = XcAddWhitespace(a1, a2)) == 0 )
        {
          if ( a6 )
          {
            v20 = v21;
            v21 = 0LL;
            *a6 = v20;
          }
        }
        goto LABEL_6;
      }
      if ( (v19 & 0x1FFF0000) == 0x70000 )
        v12 = (unsigned __int16)v19;
      if ( !v12 )
        goto LABEL_33;
    }
  }
LABEL_6:
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v21);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v25);
  VariantClear(&pvarg);
  SysFreeString(v11);
  SysFreeString(v10);
  SysFreeString(v22);
  return v12;
}
