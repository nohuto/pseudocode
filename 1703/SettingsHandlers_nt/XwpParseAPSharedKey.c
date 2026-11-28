/*
 * XREFs of XwpParseAPSharedKey @ 0x18025F3E0
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x18025F2B4 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18025B458 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18025BDA4 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18025BE04 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180293BC4 (ConvertPassPhraseKeyStringToBuffer.c)
 */

__int64 __fastcall XwpParseAPSharedKey(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  struct IXMLDOMNode *v3; // r15
  unsigned int v6; // r14d
  void *v7; // rdi
  DWORD NodeTypedValue; // eax
  DWORD LastError; // ebx
  int v10; // esi
  DWORD v11; // eax
  int v12; // r14d
  DWORD NodeHexBinaryValue; // eax
  unsigned int v14; // esi
  LPCWSTR *v15; // r14
  LPCWSTR *v16; // r15
  DWORD v17; // eax
  unsigned __int64 v18; // r15
  DWORD v19; // eax
  DWORD v20; // eax
  int v21; // eax
  VARIANTARG pvarg; // [rsp+48h] [rbp-21h] BYREF
  VARIANTARG v24; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+6Fh] BYREF
  SIZE_T dwBytes; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int8 *v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = a1;
  VariantInit(&pvarg);
  v6 = 0;
  LODWORD(dwBytes) = 0;
  v7 = 0LL;
  v28 = 0LL;
  LODWORD(v26) = 0;
  if ( a3 )
    *a3 = 0;
  *(_DWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  VariantInit(&v24);
  NodeTypedValue = XcGetNodeTypedValue(v3, L"WLANAPProfile:keyType", &v24);
  LastError = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    LastError = 1206;
LABEL_5:
    v10 = v26;
    goto LABEL_6;
  }
  if ( NodeTypedValue )
    goto LABEL_5;
  v14 = 0;
  LastError = 1206;
  v15 = (LPCWSTR *)&off_1802D9670;
  while ( lstrcmpW(*v15, v24.bstrVal) )
  {
    ++v14;
    v15 += 2;
    if ( v14 >= 2 )
    {
      v6 = 0;
      goto LABEL_5;
    }
  }
  v6 = 0;
  LastError = 0;
  v10 = *((_DWORD *)&off_1802D9670 + 4 * v14 + 2);
LABEL_6:
  VariantClear(&v24);
  if ( LastError )
    goto LABEL_47;
  VariantInit(&v24);
  v11 = XcGetNodeTypedValue(v3, L"WLANAPProfile:protected", &v24);
  LastError = v11;
  if ( v11 == 1168 )
  {
    LastError = 1206;
LABEL_9:
    v12 = v26;
    goto LABEL_10;
  }
  if ( v11 )
    goto LABEL_9;
  LastError = 1206;
  v16 = (LPCWSTR *)&off_18029E9D0;
  while ( lstrcmpW(*v16, v24.bstrVal) )
  {
    ++v6;
    v16 += 2;
    if ( v6 >= 4 )
    {
      v3 = a1;
      goto LABEL_9;
    }
  }
  v3 = a1;
  LastError = 0;
  v12 = *((_DWORD *)&off_18029E9D0 + 4 * v6 + 2);
LABEL_10:
  VariantClear(&v24);
  if ( !LastError )
  {
    if ( v12 )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v3, L"WLANAPProfile:keyMaterial", &v28, (unsigned int *)&dwBytes);
      v7 = v28;
      LastError = NodeHexBinaryValue;
      if ( NodeHexBinaryValue == 1206 )
      {
        LODWORD(v26) = 262167;
        goto LABEL_47;
      }
      if ( NodeHexBinaryValue )
        goto LABEL_47;
      goto LABEL_45;
    }
    v17 = XcGetNodeTypedValue(v3, L"WLANAPProfile:keyMaterial", &pvarg);
    LastError = v17;
    if ( v17 == 1168 )
    {
      LastError = 1206;
      LODWORD(v26) = 262167;
      goto LABEL_47;
    }
    if ( v17 )
      goto LABEL_47;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(pvarg.llVal + 2 * v18) );
    if ( v18 > 0xFFFFFFFF )
    {
LABEL_34:
      LastError = 1206;
      goto LABEL_47;
    }
    v19 = ConvertPassPhraseKeyStringToBuffer(pvarg.bstrVal, 0LL, (__int64)&dwBytes, (__int64)&v28, (__int64)&v26);
    LastError = v19;
    if ( v19 )
    {
      if ( v19 == 11 )
        goto LABEL_34;
      if ( v19 != 234 )
        goto LABEL_46;
      if ( v10 != (_DWORD)v28 )
      {
        LastError = 1206;
        LODWORD(v26) = 262168;
        goto LABEL_47;
      }
    }
    v7 = Xc_Process_user_allocate((unsigned int)dwBytes);
    if ( !v7 )
    {
      LastError = GetLastError();
      goto LABEL_46;
    }
    v20 = ConvertPassPhraseKeyStringToBuffer(
            pvarg.bstrVal,
            (__int64)v7,
            (__int64)&dwBytes,
            (__int64)&v28,
            (__int64)&v26);
    LastError = v20;
    if ( v20 == 11 )
    {
      LastError = 1206;
      goto LABEL_47;
    }
    if ( v20 )
      goto LABEL_47;
LABEL_45:
    *(_DWORD *)a2 &= 0xFFFFFFFC;
    v21 = dwBytes;
    *(_QWORD *)(a2 + 72) = v7;
    *(_DWORD *)(a2 + 64) = v21;
    *(_DWORD *)a2 |= v12 & 1 | (2 * (v10 & 1));
    v7 = 0LL;
LABEL_46:
    if ( !LastError )
      goto LABEL_51;
  }
LABEL_47:
  if ( a3 )
    *a3 = v26;
  if ( v7 )
    Xc_Process_user_free(v7);
LABEL_51:
  VariantClear(&pvarg);
  return LastError;
}
