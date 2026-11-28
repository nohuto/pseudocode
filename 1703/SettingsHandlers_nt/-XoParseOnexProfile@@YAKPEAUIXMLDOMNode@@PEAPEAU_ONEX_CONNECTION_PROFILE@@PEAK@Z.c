/*
 * XREFs of ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180292DE0
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18025E0C8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18025B27C (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18025BA8C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18025BDA4 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18025BE04 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802932CC (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802934D4 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     GetAlignedSize @ 0x1802937D8 (GetAlignedSize.c)
 *     IncrementDwordByAlignedSize @ 0x180293818 (IncrementDwordByAlignedSize.c)
 */

__int64 __fastcall XoParseOnexProfile(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // eax
  unsigned int AlignedSize; // ebx
  __int64 v8; // rcx
  int v9; // ebx
  struct _ONEX_CONNECTION_PROFILE *v10; // rax
  struct _ONEX_CONNECTION_PROFILE *v11; // rdi
  struct IXMLDOMNode *v12; // rbx
  unsigned int NodeTypedValue; // eax
  int v14; // esi
  LPCWSTR *v15; // r14
  unsigned int v16; // esi
  char v17; // al
  char v18; // al
  char v19; // al
  char v20; // al
  char v21; // si
  struct IXMLDOMNode *v22; // rbx
  unsigned int v23; // eax
  LPCWSTR *v24; // r15
  unsigned int v25; // r14d
  struct IXMLDOMNode *v26; // rbx
  unsigned int v27; // eax
  LPCWSTR *v28; // r15
  unsigned int v29; // r14d
  unsigned int *v30; // r8
  struct IXMLDOMNode *v32; // [rsp+40h] [rbp-38h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v33; // [rsp+48h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-28h] BYREF
  SIZE_T dwBytes; // [rsp+B8h] [rbp+40h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v32);
  SingleNode = XcGetSingleNode(v5, L"OneX:OneX", &v32);
  AlignedSize = SingleNode;
  if ( SingleNode == 1168 )
  {
    AlignedSize = 0;
    *a2 = 0LL;
  }
  else if ( !SingleNode )
  {
    AlignedSize = GetAlignedSize(68LL, &dwBytes);
    if ( !AlignedSize )
    {
      AlignedSize = IncrementDwordByAlignedSize(v8, &dwBytes);
      if ( !AlignedSize )
      {
        v9 = dwBytes;
        v10 = (struct _ONEX_CONNECTION_PROFILE *)Xc_Process_user_allocate((unsigned int)dwBytes);
        v33 = v10;
        v11 = v10;
        if ( v10 )
        {
          *(_DWORD *)v10 = 1;
          *((_DWORD *)v10 + 1) = v9;
          v12 = v32;
          VariantInit(&pvarg);
          NodeTypedValue = XcGetNodeTypedValue(v12, L"OneX:cacheUserData", &pvarg);
          AlignedSize = NodeTypedValue;
          if ( NodeTypedValue == 1168 )
          {
            AlignedSize = 0;
            v14 = 1;
            LODWORD(dwBytes) = 0;
          }
          else if ( NodeTypedValue )
          {
LABEL_14:
            v14 = dwBytes;
          }
          else
          {
            AlignedSize = 1206;
            v15 = (LPCWSTR *)&off_18029E9D0;
            v16 = 0;
            while ( lstrcmpW(*v15, pvarg.bstrVal) )
            {
              ++v16;
              v15 += 2;
              if ( v16 >= 4 )
                goto LABEL_14;
            }
            LODWORD(dwBytes) = 1;
            AlignedSize = 0;
            v14 = *((_DWORD *)&off_18029E9D0 + 4 * v16 + 2);
          }
          VariantClear(&pvarg);
          if ( !AlignedSize )
          {
            if ( (_DWORD)dwBytes )
            {
              *((_DWORD *)v11 + 2) |= 1u;
              if ( !v14 )
                *((_DWORD *)v11 + 3) |= 2u;
            }
            AlignedSize = XcGetNodeDWORDValue(
                            v32,
                            L"OneX:heldPeriod",
                            (unsigned int *)v11 + 6,
                            1u,
                            0xE10u,
                            1,
                            0xFFFFFFFF,
                            (int *)&dwBytes);
            if ( !AlignedSize )
            {
              v17 = dwBytes;
              *((_DWORD *)v11 + 2) &= ~8u;
              *((_DWORD *)v11 + 2) |= 8 * (v17 & 1);
              AlignedSize = XcGetNodeDWORDValue(
                              v32,
                              L"OneX:authPeriod",
                              (unsigned int *)v11 + 7,
                              1u,
                              0xE10u,
                              1,
                              0xFFFFFFFF,
                              (int *)&dwBytes);
              if ( !AlignedSize )
              {
                v18 = dwBytes;
                *((_DWORD *)v11 + 2) &= ~0x10u;
                *((_DWORD *)v11 + 2) |= 16 * (v18 & 1);
                AlignedSize = XcGetNodeDWORDValue(
                                v32,
                                L"OneX:startPeriod",
                                (unsigned int *)v11 + 8,
                                1u,
                                0xE10u,
                                1,
                                0xFFFFFFFF,
                                (int *)&dwBytes);
                if ( !AlignedSize )
                {
                  v19 = dwBytes;
                  *((_DWORD *)v11 + 2) &= ~0x20u;
                  *((_DWORD *)v11 + 2) |= 32 * (v19 & 1);
                  AlignedSize = XcGetNodeDWORDValue(
                                  v32,
                                  L"OneX:maxStart",
                                  (unsigned int *)v11 + 9,
                                  1u,
                                  0x64u,
                                  1,
                                  0xFFFFFFFF,
                                  (int *)&dwBytes);
                  if ( !AlignedSize )
                  {
                    v20 = dwBytes;
                    *((_DWORD *)v11 + 2) &= ~0x40u;
                    *((_DWORD *)v11 + 2) |= (v20 & 1) << 6;
                    AlignedSize = XcGetNodeDWORDValue(
                                    v32,
                                    L"OneX:maxAuthFailures",
                                    (unsigned int *)v11 + 10,
                                    1u,
                                    0x64u,
                                    1,
                                    0xFFFFFFFF,
                                    (int *)&dwBytes);
                    if ( !AlignedSize )
                    {
                      *((_DWORD *)v11 + 2) &= ~0x80u;
                      v21 = dwBytes;
                      *((_DWORD *)v11 + 2) |= (dwBytes & 1) << 7;
                      v22 = v32;
                      VariantInit(&pvarg);
                      v23 = XcGetNodeTypedValue(v22, L"OneX:supplicantMode", &pvarg);
                      AlignedSize = v23;
                      if ( v23 == 1168 )
                      {
                        AlignedSize = 0;
                        *((_DWORD *)v11 + 4) = 3;
                        v21 = 0;
                      }
                      else if ( !v23 )
                      {
                        AlignedSize = 1206;
                        v24 = (LPCWSTR *)&off_1802DAE50;
                        v25 = 0;
                        while ( lstrcmpW(*v24, pvarg.bstrVal) )
                        {
                          ++v25;
                          v24 += 2;
                          if ( v25 >= 3 )
                            goto LABEL_33;
                        }
                        AlignedSize = 0;
                        v21 = 1;
                        *((_DWORD *)v11 + 4) = *((_DWORD *)&off_1802DAE50 + 4 * v25 + 2);
                      }
LABEL_33:
                      VariantClear(&pvarg);
                      if ( !AlignedSize )
                      {
                        *((_DWORD *)v11 + 2) &= ~2u;
                        *((_DWORD *)v11 + 2) |= 2 * (v21 & 1);
                        v26 = v32;
                        VariantInit(&pvarg);
                        v27 = XcGetNodeTypedValue(v26, L"OneX:authMode", &pvarg);
                        AlignedSize = v27;
                        if ( v27 == 1168 )
                        {
                          AlignedSize = 0;
                          *((_DWORD *)v11 + 5) = 5;
                          v21 = 0;
                        }
                        else if ( !v27 )
                        {
                          AlignedSize = 1206;
                          v28 = (LPCWSTR *)&off_1802DAE10;
                          v29 = 0;
                          while ( lstrcmpW(*v28, pvarg.bstrVal) )
                          {
                            ++v29;
                            v28 += 2;
                            if ( v29 >= 4 )
                              goto LABEL_42;
                          }
                          AlignedSize = 0;
                          v21 = 1;
                          *((_DWORD *)v11 + 5) = *((_DWORD *)&off_1802DAE10 + 4 * v29 + 2);
                        }
LABEL_42:
                        VariantClear(&pvarg);
                        if ( !AlignedSize )
                        {
                          *((_DWORD *)v11 + 2) &= ~4u;
                          *((_DWORD *)v11 + 2) |= 4 * (v21 & 1);
                          AlignedSize = XopParseSingleSignOn(v32, v11, v30);
                          if ( !AlignedSize )
                          {
                            AlignedSize = GetAlignedSize(32LL, (char *)v11 + 60);
                            if ( !AlignedSize )
                            {
                              AlignedSize = GetAlignedSize(68LL, (char *)v11 + 64);
                              if ( !AlignedSize )
                              {
                                AlignedSize = XopParseEapConfig(v32, &v33, a3);
                                if ( !AlignedSize )
                                {
                                  *a2 = v33;
                                  goto LABEL_51;
                                }
                                v11 = v33;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if ( v11 )
            Xc_Process_user_free(v11);
        }
        else
        {
          AlignedSize = GetLastError();
        }
      }
    }
  }
LABEL_51:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v32);
  return AlignedSize;
}
