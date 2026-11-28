/*
 * XREFs of XwpParseAPPhyConfigNode @ 0x18025EEF4
 * Callers:
 *     XwpParseAPConnectivitySettings @ 0x18025EB34 (XwpParseAPConnectivitySettings.c)
 * Callees:
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18025B27C (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XwpParseAPPhyConfigNode(struct IXMLDOMNode *a1, _DWORD *a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int NodeTypedValue; // eax
  unsigned int v9; // ebx
  LPCWSTR *v10; // rsi
  unsigned int v11; // edi
  __int64 result; // rax
  unsigned int v13; // [rsp+40h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-50h] BYREF
  int v15; // [rsp+B0h] [rbp+18h]
  int v16; // [rsp+B8h] [rbp+20h] BYREF

  *a3 = 0;
  *a4 = 0;
  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, L"WLANAPProfile:phyType", &pvarg);
  v9 = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    v9 = 1206;
  }
  else if ( !NodeTypedValue )
  {
    v9 = 1206;
    v10 = (LPCWSTR *)&off_1802D9610;
    v11 = 0;
    while ( lstrcmpW(*v10, pvarg.bstrVal) )
    {
      ++v11;
      v10 += 2;
      if ( v11 >= 6 )
        goto LABEL_9;
    }
    v9 = 0;
    v15 = *((_DWORD *)&off_1802D9610 + 4 * v11 + 2);
  }
LABEL_9:
  VariantClear(&pvarg);
  if ( v9 )
    return v9;
  result = XcGetNodeDWORDValue(a1, L"WLANAPProfile:preferredChannel", &v13, 0, 0xFFFFFFFF, 1, 0, &v16);
  if ( !(_DWORD)result )
  {
    *a2 = v15;
    if ( v16 )
    {
      *a4 = v13;
      *a3 = 1;
    }
    else
    {
      *a3 = 0;
    }
  }
  return result;
}
