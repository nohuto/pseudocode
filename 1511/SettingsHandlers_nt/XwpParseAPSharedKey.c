/*
 * XREFs of XwpParseAPSharedKey @ 0x18024A328
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x18024A1F4 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180246980 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180246A7C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180246CF4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802473FC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180247460 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x1802768AC (ConvertPassPhraseKeyStringToBuffer.c)
 */

__int64 __fastcall XwpParseAPSharedKey(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 *v6; // rdi
  unsigned int NodeEnumValue; // ebx
  char v8; // r13
  unsigned int v9; // r15d
  unsigned int NodeHexBinaryValue; // eax
  int v11; // eax
  unsigned __int64 v12; // r13
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int8 *v17[2]; // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+48h] BYREF
  SIZE_T dwBytes; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v21; // [rsp+C8h] [rbp+58h] BYREF

  VariantInit(&pvarg);
  LODWORD(dwBytes) = 0;
  v6 = 0LL;
  v17[0] = 0LL;
  LODWORD(v19) = 0;
  if ( a3 )
    *a3 = 0;
  v17[1] = *(unsigned __int8 **)(a2 + 24);
  *(_DWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  NodeEnumValue = XcGetNodeEnumValue(a1, L"WLANAPProfile:keyType", (LPCWSTR *)&off_18033B8B8, 2u, &v21, 0, 0, 0LL);
  if ( NodeEnumValue )
    goto LABEL_30;
  NodeEnumValue = XcGetNodeEnumValue(a1, L"WLANAPProfile:protected", (LPCWSTR *)&off_180299030, 4u, &v16, 0, 0, 0LL);
  if ( NodeEnumValue )
    goto LABEL_30;
  v8 = v16;
  v9 = v21;
  if ( v16 )
  {
    NodeHexBinaryValue = XcGetNodeHexBinaryValue(a1, L"WLANAPProfile:keyMaterial", v17, (unsigned int *)&dwBytes);
    v6 = v17[0];
    NodeEnumValue = NodeHexBinaryValue;
    v11 = v19;
    if ( NodeEnumValue == 1206 )
      v11 = 262167;
    LODWORD(v19) = v11;
    if ( NodeEnumValue )
      goto LABEL_30;
    goto LABEL_28;
  }
  NodeEnumValue = XcGetNodeTypedValue(a1, L"WLANAPProfile:keyMaterial", &pvarg);
  if ( NodeEnumValue == 1168 )
  {
    NodeEnumValue = 1206;
    LODWORD(v19) = 262167;
  }
  if ( NodeEnumValue )
    goto LABEL_30;
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(pvarg.llVal + 2 * v12) );
  if ( v12 > 0xFFFFFFFF )
    goto LABEL_16;
  v13 = ConvertPassPhraseKeyStringToBuffer(pvarg.bstrVal, 0LL, (__int64)&dwBytes, (__int64)&v21, (__int64)&v19);
  NodeEnumValue = v13;
  if ( !v13 )
  {
LABEL_22:
    v6 = (unsigned __int8 *)Xc_Process_user_allocate((unsigned int)dwBytes);
    if ( !v6 )
    {
      NodeEnumValue = GetLastError();
      goto LABEL_29;
    }
    NodeEnumValue = ConvertPassPhraseKeyStringToBuffer(
                      pvarg.bstrVal,
                      (__int64)v6,
                      (__int64)&dwBytes,
                      (__int64)&v21,
                      (__int64)&v19);
    if ( NodeEnumValue == 11 )
      NodeEnumValue = 1206;
    if ( NodeEnumValue )
      goto LABEL_30;
    v8 = v16;
LABEL_28:
    *(_DWORD *)a2 &= 0xFFFFFFFC;
    v14 = dwBytes;
    *(_QWORD *)(a2 + 72) = v6;
    *(_DWORD *)(a2 + 64) = v14;
    *(_DWORD *)a2 |= v8 & 1 | (2 * (v9 & 1));
    v6 = 0LL;
LABEL_29:
    if ( !NodeEnumValue )
      goto LABEL_34;
    goto LABEL_30;
  }
  if ( v13 != 11 )
  {
    if ( v13 != 234 )
      goto LABEL_29;
    if ( v9 != v21 )
    {
      NodeEnumValue = 1206;
      LODWORD(v19) = 262168;
      goto LABEL_30;
    }
    goto LABEL_22;
  }
LABEL_16:
  NodeEnumValue = 1206;
LABEL_30:
  if ( a3 )
    *a3 = v19;
  if ( v6 )
    Xc_Process_user_free(v6);
LABEL_34:
  VariantClear(&pvarg);
  return NodeEnumValue;
}
