/*
 * XREFs of PmConstructDeviceLocationDefault @ 0x1C001C200
 * Callers:
 *     PmConstructDeviceLocation @ 0x1C001C6B0 (PmConstructDeviceLocation.c)
 * Callees:
 *     RtlStringCbCatW @ 0x1C0004D60 (RtlStringCbCatW.c)
 *     RtlStringCbPrintfW @ 0x1C0004DFC (RtlStringCbPrintfW.c)
 *     RtlStringCbCopyW @ 0x1C0004E54 (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationDefault(__int64 a1)
{
  unsigned int v2; // edi
  size_t v3; // rdx
  size_t v4; // rdx
  int v5; // ecx
  __int64 v6; // rax
  SIZE_T v7; // r14
  wchar_t *PoolWithTag; // rax
  const WCHAR *v9; // rsi
  const wchar_t *v11; // r8
  wchar_t pszDest[128]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszSrc[128]; // [rsp+130h] [rbp+30h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  memset(pszSrc, 0, sizeof(pszSrc));
  v2 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 240) + 28LL) == 18 )
  {
    v11 = L"DIMM Socket %u : Slot %u";
  }
  else
  {
    if ( *(_DWORD *)(a1 + 420) == -1 )
    {
      RtlStringCbPrintfW(pszDest, 0x100uLL, L"Integrated : Adapter %u", *(unsigned int *)(a1 + 424));
      goto LABEL_4;
    }
    v11 = L"PCI Slot %u : Adapter %u";
  }
  RtlStringCbPrintfW(pszDest, 0x100uLL, v11);
LABEL_4:
  RtlStringCbCatW(pszSrc, v3, pszDest);
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 28LL);
  if ( v5 != 1 )
  {
    if ( v5 <= 1 )
      goto LABEL_21;
    if ( v5 <= 3 )
    {
      RtlStringCbPrintfW(
        pszDest,
        0x100uLL,
        L" : Channel %u : Device %u",
        *(unsigned int *)(a1 + 432),
        *(_DWORD *)(a1 + 436));
      goto LABEL_9;
    }
    if ( v5 != 8 && v5 > 6 )
    {
      if ( v5 == 7 )
      {
LABEL_18:
        RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Port %u", *(unsigned int *)(a1 + 428));
        goto LABEL_9;
      }
      if ( v5 != 10 )
      {
        if ( v5 == 11 )
          goto LABEL_18;
LABEL_21:
        pszDest[0] = 0;
        goto LABEL_9;
      }
    }
  }
  RtlStringCbPrintfW(
    pszDest,
    0x100uLL,
    L" : Port %u : Target %u : LUN %u",
    *(unsigned int *)(a1 + 428),
    *(_DWORD *)(a1 + 432),
    *(_DWORD *)(a1 + 436));
LABEL_9:
  RtlStringCbCatW(pszSrc, v4, pszDest);
  v6 = -1LL;
  do
    ++v6;
  while ( pszSrc[v6] );
  v7 = (unsigned int)(2 * v6 + 2);
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x42496D50u);
  v9 = (const WCHAR *)PoolWithTag;
  if ( PoolWithTag )
  {
    RtlStringCbCopyW(PoolWithTag, (unsigned int)v7, pszSrc);
    RtlInitUnicodeString((PUNICODE_STRING)(a1 + 440), v9);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
