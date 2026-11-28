/*
 * XREFs of ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802E29B4
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1802BACC8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1802B82BC (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802B8E78 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802E2D68 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802E2F74 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     GetAlignedSize @ 0x1802E314C (GetAlignedSize.c)
 *     IncrementDwordByAlignedSize @ 0x1802E3184 (IncrementDwordByAlignedSize.c)
 */

__int64 __fastcall XoParseOnexProfile(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // eax
  unsigned int AlignedSize; // edi
  __int64 v8; // rcx
  int v9; // edi
  struct _ONEX_CONNECTION_PROFILE *v10; // rax
  struct _ONEX_CONNECTION_PROFILE *v11; // rbx
  char v12; // al
  char v13; // al
  char v14; // al
  char v15; // al
  char v16; // al
  char v17; // al
  unsigned int *v18; // r8
  unsigned int v19; // eax
  unsigned int v21; // [rsp+40h] [rbp-20h] BYREF
  struct IXMLDOMNode *v22; // [rsp+48h] [rbp-18h] BYREF
  struct _ONEX_CONNECTION_PROFILE *v23; // [rsp+50h] [rbp-10h] BYREF
  SIZE_T dwBytes; // [rsp+A8h] [rbp+48h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v22);
  SingleNode = XcGetSingleNode(v5, L"OneX:OneX", &v22);
  AlignedSize = SingleNode;
  if ( SingleNode == 1168 )
  {
    AlignedSize = 0;
    *a2 = 0LL;
    goto LABEL_27;
  }
  if ( !SingleNode )
  {
    AlignedSize = GetAlignedSize(68LL, &dwBytes);
    if ( !AlignedSize )
    {
      AlignedSize = IncrementDwordByAlignedSize(v8, &dwBytes);
      if ( !AlignedSize )
      {
        v9 = dwBytes;
        v10 = (struct _ONEX_CONNECTION_PROFILE *)Xc_Process_user_allocate((unsigned int)dwBytes);
        v23 = v10;
        v11 = v10;
        if ( v10 )
        {
          *(_DWORD *)v10 = 1;
          *((_DWORD *)v10 + 1) = v9;
          AlignedSize = XcGetNodeEnumValue(
                          v22,
                          L"OneX:cacheUserData",
                          (LPCWSTR *)&off_1802EEA20,
                          4u,
                          &v21,
                          1,
                          1u,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          if ( (_DWORD)dwBytes )
          {
            *((_DWORD *)v11 + 2) |= 1u;
            if ( !v21 )
              *((_DWORD *)v11 + 3) |= 2u;
          }
          AlignedSize = XcGetNodeDWORDValue(
                          v22,
                          L"OneX:heldPeriod",
                          (unsigned int *)v11 + 6,
                          1u,
                          0xE10u,
                          1,
                          0xFFFFFFFF,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          v12 = dwBytes;
          *((_DWORD *)v11 + 2) &= ~8u;
          *((_DWORD *)v11 + 2) |= 8 * (v12 & 1);
          AlignedSize = XcGetNodeDWORDValue(
                          v22,
                          L"OneX:authPeriod",
                          (unsigned int *)v11 + 7,
                          1u,
                          0xE10u,
                          1,
                          0xFFFFFFFF,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          v13 = dwBytes;
          *((_DWORD *)v11 + 2) &= ~0x10u;
          *((_DWORD *)v11 + 2) |= 16 * (v13 & 1);
          AlignedSize = XcGetNodeDWORDValue(
                          v22,
                          L"OneX:startPeriod",
                          (unsigned int *)v11 + 8,
                          1u,
                          0xE10u,
                          1,
                          0xFFFFFFFF,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          v14 = dwBytes;
          *((_DWORD *)v11 + 2) &= ~0x20u;
          *((_DWORD *)v11 + 2) |= 32 * (v14 & 1);
          AlignedSize = XcGetNodeDWORDValue(
                          v22,
                          L"OneX:maxStart",
                          (unsigned int *)v11 + 9,
                          1u,
                          0x64u,
                          1,
                          0xFFFFFFFF,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          v15 = dwBytes;
          *((_DWORD *)v11 + 2) &= ~0x40u;
          *((_DWORD *)v11 + 2) |= (v15 & 1) << 6;
          AlignedSize = XcGetNodeDWORDValue(
                          v22,
                          L"OneX:maxAuthFailures",
                          (unsigned int *)v11 + 10,
                          1u,
                          0x64u,
                          1,
                          0xFFFFFFFF,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          v16 = dwBytes;
          *((_DWORD *)v11 + 2) &= ~0x80u;
          *((_DWORD *)v11 + 2) |= (v16 & 1) << 7;
          AlignedSize = XcGetNodeEnumValue(
                          v22,
                          L"OneX:supplicantMode",
                          (LPCWSTR *)&off_18032B840,
                          3u,
                          (unsigned int *)v11 + 4,
                          1,
                          3u,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          v17 = dwBytes;
          *((_DWORD *)v11 + 2) &= ~2u;
          *((_DWORD *)v11 + 2) |= 2 * (v17 & 1);
          AlignedSize = XcGetNodeEnumValue(
                          v22,
                          L"OneX:authMode",
                          (LPCWSTR *)&off_18032B800,
                          4u,
                          (unsigned int *)v11 + 5,
                          1,
                          5u,
                          (int *)&dwBytes);
          if ( AlignedSize )
            goto LABEL_25;
          *((_DWORD *)v11 + 2) &= ~4u;
          *((_DWORD *)v11 + 2) |= 4 * (dwBytes & 1);
          AlignedSize = XopParseSingleSignOn(v22, v11, v18);
          if ( AlignedSize
            || (AlignedSize = GetAlignedSize(32LL, (char *)v11 + 60)) != 0
            || (AlignedSize = GetAlignedSize(68LL, (char *)v11 + 64)) != 0
            || (v19 = XopParseEapConfig(v22, &v23, a3), v11 = v23, (AlignedSize = v19) != 0) )
          {
LABEL_25:
            if ( v11 )
              Xc_Process_user_free(v11);
            goto LABEL_27;
          }
          *a2 = v23;
        }
        else
        {
          AlignedSize = GetLastError();
        }
        if ( !AlignedSize )
          goto LABEL_27;
        goto LABEL_25;
      }
    }
  }
LABEL_27:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v22);
  return AlignedSize;
}
