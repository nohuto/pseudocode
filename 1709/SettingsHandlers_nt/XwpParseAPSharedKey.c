/*
 * XREFs of XwpParseAPSharedKey @ 0x18021B9E4
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x18021B8B8 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180217AD0 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180218144 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802181A4 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x1802431B8 (ConvertPassPhraseKeyStringToBuffer.c)
 */

__int64 __fastcall XwpParseAPSharedKey(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rdi
  unsigned int v6; // r13d
  void *v7; // r12
  DWORD NodeTypedValue; // eax
  DWORD LastError; // ebx
  int v10; // r15d
  DWORD v11; // eax
  int v12; // esi
  DWORD v13; // eax
  unsigned __int64 v14; // rdi
  _BYTE *v15; // r8
  unsigned int v16; // edi
  LPCWSTR *v17; // rsi
  __int64 v18; // rax
  unsigned int v19; // edi
  LPCWSTR *v20; // rsi
  __int64 v21; // rax
  unsigned int v22; // r9d
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r10
  __int64 v26; // r11
  int v27; // ecx
  char v28; // cl
  char v29; // cl
  DWORD v30; // eax
  unsigned __int64 v31; // rdi
  DWORD v32; // eax
  DWORD v33; // eax
  unsigned int dwBytes; // [rsp+40h] [rbp-40h] BYREF
  int dwBytes_4; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v37; // [rsp+48h] [rbp-38h]
  VARIANTARG v38; // [rsp+50h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp-18h] BYREF
  __int64 v42; // [rsp+D8h] [rbp+58h] BYREF

  v5 = a2;
  VariantInit(&pvarg);
  dwBytes = 0;
  v6 = 0;
  LODWORD(v42) = 0;
  v7 = 0LL;
  if ( a3 )
    *a3 = 0;
  v37 = *(_QWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 64) = 0;
  *(_QWORD *)(v5 + 72) = 0LL;
  VariantInit(&v38);
  NodeTypedValue = XcGetNodeTypedValue(a1, L"WLANAPProfile:keyType", &v38);
  LastError = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    LastError = 1206;
LABEL_5:
    v10 = a2;
    goto LABEL_6;
  }
  if ( NodeTypedValue )
    goto LABEL_5;
  v16 = 0;
  v17 = (LPCWSTR *)&off_18028CDC0;
  LastError = 1206;
  while ( lstrcmpW(*v17, v38.bstrVal) )
  {
    ++v16;
    v17 += 2;
    if ( v16 >= 2 )
    {
      v5 = a2;
      goto LABEL_5;
    }
  }
  v18 = v16;
  v5 = a2;
  LastError = 0;
  v10 = *((_DWORD *)&off_18028CDC0 + 4 * v18 + 2);
LABEL_6:
  VariantClear(&v38);
  if ( LastError )
    goto LABEL_82;
  VariantInit(&v38);
  v11 = XcGetNodeTypedValue(a1, L"WLANAPProfile:protected", &v38);
  LastError = v11;
  if ( v11 == 1168 )
  {
    LastError = 1206;
LABEL_9:
    v12 = a2;
    goto LABEL_10;
  }
  if ( v11 )
    goto LABEL_9;
  v19 = 0;
  LastError = 1206;
  v20 = (LPCWSTR *)&off_1802528A0;
  while ( lstrcmpW(*v20, v38.bstrVal) )
  {
    ++v19;
    v20 += 2;
    if ( v19 >= 4 )
    {
      v5 = a2;
      goto LABEL_9;
    }
  }
  v21 = v19;
  v5 = a2;
  LastError = 0;
  v12 = *((_DWORD *)&off_1802528A0 + 4 * v21 + 2);
LABEL_10:
  VariantClear(&v38);
  if ( !LastError )
  {
    if ( v12 )
    {
      VariantInit(&v38);
      v13 = XcGetNodeTypedValue(a1, L"WLANAPProfile:keyMaterial", &v38);
      LastError = v13;
      if ( v13 != 1168 )
      {
        if ( v13 )
        {
LABEL_58:
          VariantClear(&v38);
          if ( LastError == 1206 )
          {
            LODWORD(v42) = 262167;
            goto LABEL_82;
          }
          if ( LastError )
            goto LABEL_82;
          goto LABEL_80;
        }
        v14 = -1LL;
        do
          ++v14;
        while ( *(_WORD *)(v38.llVal + 2 * v14) );
        if ( v14 <= 0xFFFFFFFF )
        {
          v15 = Xc_Process_user_allocate((v14 + 1) >> 1);
          if ( !v15 )
          {
            v5 = a2;
            LastError = GetLastError();
            goto LABEL_58;
          }
          v22 = 0;
          v23 = 0;
          if ( v14 )
          {
            v24 = 0LL;
            v25 = 0x100002600LL;
            v26 = 0x7E0000007E03FFLL;
            do
            {
              v27 = *(unsigned __int16 *)(v38.llVal + 2 * v24);
              if ( (unsigned __int16)v27 > 0x20u || !_bittest64(&v25, (unsigned __int16)v27) )
              {
                if ( (unsigned __int16)(v27 - 48) > 0x36u || !_bittest64(&v26, (unsigned int)(v27 - 48)) )
                  goto LABEL_55;
                if ( (v23 & 1) != 0 )
                {
                  if ( (unsigned __int16)v27 > 0x39u )
                  {
                    if ( (unsigned __int16)v27 > 0x46u )
                      v29 = v27 - 87;
                    else
                      v29 = v27 - 55;
                  }
                  else
                  {
                    v29 = v27 - 48;
                  }
                  v15[(unsigned __int64)v23 >> 1] |= v29;
                }
                else
                {
                  if ( (unsigned __int16)v27 > 0x39u )
                  {
                    if ( (unsigned __int16)v27 > 0x46u )
                      v28 = v27 - 87;
                    else
                      v28 = v27 - 55;
                  }
                  else
                  {
                    v28 = v27 - 48;
                  }
                  v15[(unsigned __int64)v23 >> 1] = 16 * v28;
                }
                ++v23;
              }
              v24 = ++v22;
            }
            while ( v22 < v14 );
            if ( v23 && (v23 & 1) == 0 )
            {
              v5 = a2;
              v6 = v23 >> 1;
              v7 = v15;
              goto LABEL_58;
            }
          }
LABEL_55:
          Xc_Process_user_free(v15);
        }
        v5 = a2;
      }
      LastError = 1206;
      goto LABEL_58;
    }
    v30 = XcGetNodeTypedValue(a1, L"WLANAPProfile:keyMaterial", &pvarg);
    LastError = v30;
    if ( v30 == 1168 )
    {
      LastError = 1206;
      LODWORD(v42) = 262167;
      goto LABEL_82;
    }
    if ( v30 )
      goto LABEL_82;
    v31 = -1LL;
    do
      ++v31;
    while ( *(_WORD *)(pvarg.llVal + 2 * v31) );
    if ( v31 > 0xFFFFFFFF )
    {
LABEL_68:
      LastError = 1206;
      goto LABEL_82;
    }
    v32 = ConvertPassPhraseKeyStringToBuffer(pvarg.bstrVal, 0LL, (__int64)&dwBytes, (__int64)&dwBytes_4, (__int64)&v42);
    LastError = v32;
    if ( v32 )
    {
      if ( v32 == 11 )
        goto LABEL_68;
      if ( v32 != 234 )
        goto LABEL_81;
      if ( v10 != dwBytes_4 )
      {
        LastError = 1206;
        LODWORD(v42) = 262168;
        goto LABEL_82;
      }
    }
    v7 = Xc_Process_user_allocate(dwBytes);
    if ( !v7 )
    {
      LastError = GetLastError();
      goto LABEL_81;
    }
    v33 = ConvertPassPhraseKeyStringToBuffer(
            pvarg.bstrVal,
            (__int64)v7,
            (__int64)&dwBytes,
            (__int64)&dwBytes_4,
            (__int64)&v42);
    LastError = v33;
    if ( v33 == 11 )
    {
      LastError = 1206;
      goto LABEL_82;
    }
    if ( v33 )
      goto LABEL_82;
    v6 = dwBytes;
    v5 = a2;
LABEL_80:
    *(_DWORD *)v5 &= 0xFFFFFFFC;
    *(_QWORD *)(v5 + 72) = v7;
    *(_DWORD *)(v5 + 64) = v6;
    *(_DWORD *)v5 |= v12 & 1 | (2 * (v10 & 1));
    v7 = 0LL;
LABEL_81:
    if ( !LastError )
      goto LABEL_86;
  }
LABEL_82:
  if ( a3 )
    *a3 = v42;
  if ( v7 )
    Xc_Process_user_free(v7);
LABEL_86:
  VariantClear(&pvarg);
  return LastError;
}
