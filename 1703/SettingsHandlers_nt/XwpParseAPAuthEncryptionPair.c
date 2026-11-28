/*
 * XREFs of XwpParseAPAuthEncryptionPair @ 0x18025E970
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x18025F2B4 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18025BDA4 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18025BE04 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAPAuthEncryptionPair(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // r12
  char *v7; // rdi
  unsigned int LastError; // ebx
  unsigned int NodeTypedValue; // eax
  int v11; // r15d
  LPCWSTR *v12; // rsi
  unsigned int v13; // ebp
  char *v14; // rcx
  LPCWSTR *v15; // r15
  unsigned int v16; // esi
  VARIANTARG v17; // [rsp+20h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-40h] BYREF
  int v19; // [rsp+90h] [rbp+18h]

  v6 = 0LL;
  VariantInit(&pvarg);
  if ( a3 )
    *a3 = 0;
  v7 = (char *)Xc_Process_user_allocate(0x10uLL);
  if ( !v7 )
  {
    LastError = GetLastError();
    if ( !LastError )
      goto LABEL_9;
    goto LABEL_5;
  }
  VariantInit(&v17);
  NodeTypedValue = XcGetNodeTypedValue(a1, L"WLANAPProfile:authentication", &v17);
  LastError = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    LastError = 1206;
LABEL_12:
    v11 = v19;
    goto LABEL_13;
  }
  if ( NodeTypedValue )
    goto LABEL_12;
  LastError = 1206;
  v15 = (LPCWSTR *)&off_1802D96E0;
  v16 = 0;
  while ( lstrcmpW(*v15, v17.bstrVal) )
  {
    ++v16;
    v15 += 2;
    if ( v16 >= 6 )
      goto LABEL_12;
  }
  LastError = 0;
  v11 = *((_DWORD *)&off_1802D96E0 + 4 * v16 + 2);
LABEL_13:
  VariantClear(&v17);
  if ( LastError || (LastError = XcGetNodeTypedValue(a1, L"WLANAPProfile:encryption", &pvarg)) != 0 )
  {
LABEL_5:
    if ( a3 )
      *a3 = 0;
    if ( v7 )
      Xc_Process_user_free(v7);
    goto LABEL_9;
  }
  LastError = 1206;
  v12 = (LPCWSTR *)&unk_1802D9698;
  v13 = 0;
  while ( 1 )
  {
    if ( !lstrcmpW(*(v12 - 1), pvarg.bstrVal) )
    {
      v14 = &v7[8 * v6];
      v6 = (unsigned int)(v6 + 1);
      *((_DWORD *)v14 + 1) = *(_DWORD *)v12;
      LastError = 0;
      *(_DWORD *)v14 = v11;
      if ( (unsigned int)v6 >= 2 )
        break;
    }
    ++v13;
    v12 += 2;
    if ( v13 >= 5 )
    {
      if ( LastError )
        goto LABEL_5;
      break;
    }
  }
  *(_QWORD *)(a2 + 24) = v7;
  *(_DWORD *)(a2 + 16) = v6;
  *(_DWORD *)(a2 + 32) = 0;
LABEL_9:
  VariantClear(&pvarg);
  return LastError;
}
