/*
 * XREFs of PmConstructDeviceLocationDefault @ 0x1C0018054
 * Callers:
 *     PmConstructDeviceLocation @ 0x1C0017EF8 (PmConstructDeviceLocation.c)
 * Callees:
 *     RtlStringCbCatW @ 0x1C0004AD0 (RtlStringCbCatW.c)
 *     RtlStringCbPrintfW @ 0x1C0004B54 (RtlStringCbPrintfW.c)
 *     RtlStringCbCopyW @ 0x1C0004C04 (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationDefault(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // r9
  size_t v4; // rdx
  size_t v5; // rdx
  int v6; // eax
  __int64 v7; // rax
  SIZE_T v8; // r14
  wchar_t *PoolWithTag; // rax
  const WCHAR *v10; // rsi
  int v12; // eax
  const wchar_t *v13; // r8
  __int64 v14; // [rsp+20h] [rbp-E0h]
  wchar_t pszDest[128]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszSrc[128]; // [rsp+130h] [rbp+30h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  memset(pszSrc, 0, sizeof(pszSrc));
  v2 = 0;
  if ( *(_DWORD *)(a1 + 164) == 18 )
  {
    v12 = *(_DWORD *)(a1 + 172);
    v13 = L"DIMM Socket %u : Slot %u";
    v3 = *(unsigned int *)(a1 + 168);
LABEL_21:
    RtlStringCbPrintfW(pszDest, 0x100uLL, v13, v3, v12);
    goto LABEL_4;
  }
  v3 = *(unsigned int *)(a1 + 172);
  if ( (_DWORD)v3 != -1 )
  {
    v12 = *(_DWORD *)(a1 + 176);
    v13 = L"PCI Slot %u : Adapter %u";
    goto LABEL_21;
  }
  RtlStringCbPrintfW(pszDest, 0x100uLL, L"Integrated : Adapter %u", *(unsigned int *)(a1 + 176));
LABEL_4:
  RtlStringCbCatW(pszSrc, v4, pszDest);
  v6 = *(_DWORD *)(a1 + 164);
  if ( v6 == 1 )
    goto LABEL_24;
  if ( v6 <= 1 )
    goto LABEL_23;
  if ( v6 <= 3 )
  {
    LODWORD(v14) = *(_DWORD *)(a1 + 188);
    RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Channel %u : Device %u", *(unsigned int *)(a1 + 184), v14);
    goto LABEL_13;
  }
  if ( v6 <= 6 )
  {
LABEL_24:
    LODWORD(v14) = *(_DWORD *)(a1 + 184);
    RtlStringCbPrintfW(
      pszDest,
      0x100uLL,
      L" : Port %u : Target %u : LUN %u",
      *(unsigned int *)(a1 + 180),
      v14,
      *(_DWORD *)(a1 + 188));
    goto LABEL_13;
  }
  if ( v6 != 7 )
  {
    if ( v6 != 8 && v6 != 10 )
    {
      if ( v6 == 11 )
        goto LABEL_12;
LABEL_23:
      pszDest[0] = 0;
      goto LABEL_13;
    }
    goto LABEL_24;
  }
LABEL_12:
  RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Port %u", *(unsigned int *)(a1 + 180));
LABEL_13:
  RtlStringCbCatW(pszSrc, v5, pszDest);
  v7 = -1LL;
  do
    ++v7;
  while ( pszSrc[v7] );
  v8 = (unsigned int)(2 * v7 + 2);
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
  v10 = (const WCHAR *)PoolWithTag;
  if ( PoolWithTag )
  {
    RtlStringCbCopyW(PoolWithTag, (unsigned int)v8, pszSrc);
    RtlInitUnicodeString((PUNICODE_STRING)(a1 + 192), v10);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
