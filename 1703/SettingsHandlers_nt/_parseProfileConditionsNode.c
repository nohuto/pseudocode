/*
 * XREFs of _parseProfileConditionsNode @ 0x180258DD0
 * Callers:
 *     <none>
 * Callees:
 *     _validateSubId @ 0x18025A21C (_validateSubId.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x18025B604 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

unsigned int __fastcall parseProfileConditionsNode(struct IXMLDOMNode *a1, __int64 a2)
{
  unsigned int NodeTypedValue; // eax
  int v5; // ebx
  LPCWSTR *v6; // r14
  unsigned int v7; // esi
  unsigned int v8; // eax
  LPCWSTR *v9; // r14
  unsigned int v10; // esi
  unsigned int v11; // eax
  LPCWSTR *v12; // r14
  unsigned int v13; // esi
  unsigned int result; // eax
  unsigned int v15; // eax
  LPCWSTR *v16; // r14
  unsigned int v17; // esi
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, L"MBNProfileV4:CellularClass", &pvarg);
  v5 = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    *(_DWORD *)(a2 + 4804) = 0;
  }
  else
  {
    if ( NodeTypedValue )
      goto LABEL_10;
    v5 = 1206;
    v6 = (LPCWSTR *)&off_180401980;
    v7 = 0;
    while ( lstrcmpW(*v6, pvarg.bstrVal) )
    {
      ++v7;
      v6 += 2;
      if ( v7 >= 2 )
        goto LABEL_10;
    }
    *(_DWORD *)(a2 + 4804) = *((_DWORD *)&off_180401980 + 4 * v7 + 2);
  }
  v5 = 0;
LABEL_10:
  VariantClear(&pvarg);
  if ( v5 )
    return v5;
  VariantInit(&pvarg);
  v8 = XcGetNodeTypedValue(a1, L"MBNProfileV4:RATApplicability", &pvarg);
  v5 = v8;
  if ( v8 == 1168 )
  {
    *(_DWORD *)(a2 + 4808) = 0;
  }
  else
  {
    if ( v8 )
      goto LABEL_20;
    v5 = 1206;
    v9 = (LPCWSTR *)&off_1804018D0;
    v10 = 0;
    while ( lstrcmpW(*v9, pvarg.bstrVal) )
    {
      ++v10;
      v9 += 2;
      if ( v10 >= 2 )
        goto LABEL_20;
    }
    *(_DWORD *)(a2 + 4808) = *((_DWORD *)&off_1804018D0 + 4 * v10 + 2);
  }
  v5 = 0;
LABEL_20:
  VariantClear(&pvarg);
  if ( v5 )
    return v5;
  VariantInit(&pvarg);
  v11 = XcGetNodeTypedValue(a1, L"MBNProfileV4:RoamApplicability", &pvarg);
  v5 = v11;
  if ( v11 == 1168 )
  {
    *(_DWORD *)(a2 + 4812) = 0;
  }
  else
  {
    if ( v11 )
      goto LABEL_30;
    v5 = 1206;
    v12 = (LPCWSTR *)&off_180401870;
    v13 = 0;
    while ( lstrcmpW(*v12, pvarg.bstrVal) )
    {
      ++v13;
      v12 += 2;
      if ( v13 >= 6 )
        goto LABEL_30;
    }
    *(_DWORD *)(a2 + 4812) = *((_DWORD *)&off_180401870 + 4 * v13 + 2);
  }
  v5 = 0;
LABEL_30:
  VariantClear(&pvarg);
  if ( v5 )
    return v5;
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:IMSI", (unsigned __int16 *)(a2 + 4816), 0x10uLL, 1, 0LL, 0LL);
  if ( !result && (!*(_WORD *)(a2 + 4816) || (result = validateSubId(a2 + 4816)) == 0) )
  {
    VariantInit(&pvarg);
    v15 = XcGetNodeTypedValue(a1, L"MBNProfileV4:IwlanApplicability", &pvarg);
    v5 = v15;
    if ( v15 == 1168 )
    {
      *(_DWORD *)(a2 + 4848) = 0;
    }
    else
    {
      if ( v15 )
      {
LABEL_43:
        VariantClear(&pvarg);
        return v5;
      }
      v5 = 1206;
      v16 = (LPCWSTR *)&off_180401840;
      v17 = 0;
      while ( lstrcmpW(*v16, pvarg.bstrVal) )
      {
        ++v17;
        v16 += 2;
        if ( v17 >= 3 )
          goto LABEL_43;
      }
      *(_DWORD *)(a2 + 4848) = *((_DWORD *)&off_180401840 + 4 * v17 + 2);
    }
    v5 = 0;
    goto LABEL_43;
  }
  return result;
}
