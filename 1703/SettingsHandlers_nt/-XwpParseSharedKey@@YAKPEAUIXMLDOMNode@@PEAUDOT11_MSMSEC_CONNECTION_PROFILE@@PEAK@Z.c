/*
 * XREFs of ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18025E490
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18025E0C8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18025B458 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18025BA8C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18025BDA4 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18025BE04 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180293BC4 (ConvertPassPhraseKeyStringToBuffer.c)
 *     AuthCipher1xRequiresKeyMaterial @ 0x180293D98 (AuthCipher1xRequiresKeyMaterial.c)
 */

__int64 __fastcall XwpParseSharedKey(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  DWORD LastError; // ebx
  int v7; // r15d
  int v8; // r12d
  unsigned __int8 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  DWORD SingleNode; // eax
  struct IXMLDOMNode *v14; // rbx
  DWORD NodeTypedValue; // eax
  unsigned int v16; // edi
  LPCWSTR *v17; // r14
  struct IXMLDOMNode *v18; // rbx
  DWORD v19; // eax
  unsigned int v20; // edi
  LPCWSTR *v21; // r14
  DWORD v22; // eax
  unsigned __int64 v23; // r14
  DWORD v24; // eax
  unsigned __int8 *v25; // rdi
  DWORD v26; // eax
  DWORD NodeHexBinaryValue; // eax
  unsigned __int8 *v29[2]; // [rsp+40h] [rbp-40h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-30h] BYREF
  VARIANTARG v31; // [rsp+68h] [rbp-18h] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v33; // [rsp+D0h] [rbp+50h] BYREF
  struct IXMLDOMNode *v34; // [rsp+D8h] [rbp+58h] BYREF

  LastError = 0;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v34);
  LODWORD(v33) = 0;
  v7 = 0;
  v8 = 0;
  VariantInit(&pvarg);
  LODWORD(dwBytes) = 0;
  v29[0] = 0LL;
  if ( a3 )
    *a3 = 0;
  v9 = (unsigned __int8 *)*((_QWORD *)a2 + 3);
  v10 = *((unsigned int *)a2 + 8);
  *((_DWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 9) = 0LL;
  v11 = *((unsigned int *)v9 + 1);
  v12 = *(unsigned int *)v9;
  v29[1] = v9;
  if ( (unsigned int)AuthCipher1xRequiresKeyMaterial(v12, v11, v10) )
  {
    SingleNode = XcGetSingleNode(a1, L"WLANProfile:sharedKey", &v34);
    LastError = SingleNode;
    if ( SingleNode == 1168 )
    {
      LastError = 0;
      goto LABEL_50;
    }
    if ( !SingleNode )
    {
      v14 = v34;
      VariantInit(&v31);
      NodeTypedValue = XcGetNodeTypedValue(v14, L"WLANProfile:keyType", &v31);
      LastError = NodeTypedValue;
      if ( NodeTypedValue == 1168 )
      {
        LastError = 1206;
      }
      else if ( !NodeTypedValue )
      {
        v16 = 0;
        LastError = 1206;
        v17 = (LPCWSTR *)&off_1802D94A0;
        while ( lstrcmpW(*v17, v31.bstrVal) )
        {
          ++v16;
          v17 += 2;
          if ( v16 >= 2 )
            goto LABEL_15;
        }
        LastError = 0;
        v7 = *((_DWORD *)&off_1802D94A0 + 4 * v16 + 2);
      }
LABEL_15:
      VariantClear(&v31);
      if ( !LastError )
      {
        v18 = v34;
        VariantInit(&v31);
        v19 = XcGetNodeTypedValue(v18, L"WLANProfile:protected", &v31);
        LastError = v19;
        if ( v19 == 1168 )
        {
          LastError = 1206;
        }
        else if ( !v19 )
        {
          v20 = 0;
          LastError = 1206;
          v21 = (LPCWSTR *)&off_18029E9D0;
          while ( lstrcmpW(*v21, v31.bstrVal) )
          {
            ++v20;
            v21 += 2;
            if ( v20 >= 4 )
              goto LABEL_24;
          }
          LastError = 0;
          v8 = *((_DWORD *)&off_18029E9D0 + 4 * v20 + 2);
        }
LABEL_24:
        VariantClear(&v31);
        if ( !LastError )
        {
          if ( v8 )
          {
            NodeHexBinaryValue = XcGetNodeHexBinaryValue(v34, L"WLANProfile:keyMaterial", v29, (unsigned int *)&dwBytes);
            LastError = NodeHexBinaryValue;
            if ( NodeHexBinaryValue == 1206 )
            {
              if ( a3 )
                *a3 = 262167;
            }
            else if ( !NodeHexBinaryValue )
            {
              v25 = v29[0];
              goto LABEL_53;
            }
            v25 = v29[0];
          }
          else
          {
            v22 = XcGetNodeTypedValue(v34, L"WLANProfile:keyMaterial", &pvarg);
            LastError = v22;
            if ( v22 == 1168 )
              goto LABEL_27;
            if ( v22 )
              goto LABEL_50;
            v23 = -1LL;
            do
              ++v23;
            while ( *(_WORD *)(pvarg.llVal + 2 * v23) );
            if ( v23 > 0xFFFFFFFF
              || (v24 = ConvertPassPhraseKeyStringToBuffer(
                          pvarg.bstrVal,
                          0LL,
                          (__int64)&dwBytes,
                          (__int64)&v33,
                          (__int64)a3),
                  LastError = v24,
                  v24 == 11) )
            {
LABEL_27:
              LastError = 1206;
              goto LABEL_50;
            }
            if ( v24 == 234 )
            {
              if ( (_DWORD)v33 != v7 )
              {
                LastError = 1206;
                if ( a3 )
                  *a3 = 262168;
                goto LABEL_50;
              }
            }
            else if ( v24 )
            {
              goto LABEL_50;
            }
            v25 = (unsigned __int8 *)Xc_Process_user_allocate((unsigned int)dwBytes);
            if ( !v25 )
            {
              LastError = GetLastError();
              goto LABEL_54;
            }
            v26 = ConvertPassPhraseKeyStringToBuffer(
                    pvarg.bstrVal,
                    (__int64)v25,
                    (__int64)&dwBytes,
                    (__int64)&v33,
                    (__int64)a3);
            LastError = v26;
            if ( v26 == 11 )
            {
              LastError = 1206;
              goto LABEL_48;
            }
            if ( !v26 )
            {
LABEL_53:
              *(_DWORD *)a2 &= 0xFFFFFFFC;
              *((_DWORD *)a2 + 16) = dwBytes;
              *((_QWORD *)a2 + 9) = v25;
              *(_DWORD *)a2 |= v8 & 1 | (2 * (v7 & 1));
LABEL_54:
              if ( !LastError )
                goto LABEL_50;
            }
          }
LABEL_48:
          if ( v25 )
            Xc_Process_user_free(v25);
        }
      }
    }
  }
LABEL_50:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v34);
  return LastError;
}
