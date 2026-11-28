/*
 * XREFs of GetCurrencyFormatWorker @ 0x1800BD0F8
 * Callers:
 *     GetCurrencyFormatEx @ 0x1800BCFE0 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x1800BD070 (GetCurrencyFormatW.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x18002F140 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18002F420 (GetUserOverrideWord.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     NlsIsUserDefaultLocale @ 0x180058B00 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800BC8B4 (ConvertGroupingWordsToInt.c)
 *     DoFormatCurrency @ 0x1800BC8EC (DoFormatCurrency.c)
 *     IsValidCurrencyFormat @ 0x1800BD4F0 (IsValidCurrencyFormat.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800BD574 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(_QWORD *a1, __int64 a2, char *a3, __int64 a4, wchar_t *a5, int a6)
{
  BOOL v6; // esi
  int *v7; // r15
  int v9; // r14d
  wchar_t *v11; // r12
  BOOL IsUserDefaultLocale; // eax
  BOOL v13; // edi
  DWORD v14; // ecx
  int v16; // eax
  _WORD *v17; // rax
  __int16 *v18; // rax
  _WORD *v19; // rax
  unsigned int v20; // edi
  const wchar_t *Heap; // rax
  DWORD v22; // ecx
  _WORD v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh]
  int v28; // [rsp+58h] [rbp-A8h]
  _WORD *v29; // [rsp+60h] [rbp-A0h]
  _WORD *v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+74h] [rbp-8Ch]
  _WORD *v33; // [rsp+78h] [rbp-88h]
  STRSAFE_LPWSTR pszDest; // [rsp+80h] [rbp-80h]
  __int16 v35; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[158]; // [rsp+92h] [rbp-6Eh] BYREF
  _WORD v37[80]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v38[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v39; // [rsp+270h] [rbp+170h] BYREF

  v24 = 0;
  v6 = (int)a2 >= 0;
  v7 = (int *)a4;
  pszDest = a5;
  v9 = a2;
  v11 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, (__int64)a3, a4);
  v13 = IsUserDefaultLocale;
  if ( (v9 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( v7 )
  {
    if ( v9 < 0 )
    {
LABEL_4:
      v14 = 1004;
LABEL_5:
      SetLastError_0(v14);
      return 0LL;
    }
  }
  else
  {
    v7 = &v26;
    if ( v6 && (unsigned int)GetUserOverrideWord((__int64)a1, 1930LL, IsUserDefaultLocale ? 0x554 : 0, v23) )
      v26 = v23[0];
    else
      v26 = *(unsigned __int16 *)(a1[6] + 16LL);
    if ( v6 && v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1358LL, v23) )
      v27 = v23[0];
    else
      v27 = *(unsigned __int16 *)(a1[4] + 22LL);
    if ( v6 && v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1366LL, v23) )
      v32 = v23[0];
    else
      v32 = *(unsigned __int16 *)(a1[4] + 18LL);
    if ( v6 && v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v23) )
      v31 = v23[0];
    else
      v31 = *(unsigned __int16 *)(a1[4] + 20LL);
    if ( v6 && v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 430LL, &v35, 0x50uLL, 1) )
      v16 = NlsConvertGroupingStringToUINT(v36);
    else
      v16 = ConvertGroupingWordsToInt((_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 40LL)));
    v28 = v16;
    if ( v6 && v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 410LL, v37, 0x50uLL, 1) )
      v17 = v37;
    else
      v17 = (_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 60LL));
    v29 = v17 + 1;
    if ( v6 && v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 420LL, &v35, 0x50uLL, 1) )
      v18 = &v35;
    else
      v18 = (__int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 64LL));
    v30 = v18 + 1;
    if ( v6 && (unsigned int)GetUserOverrideString(a1, 1900LL, v13 ? 0x560 : 0, v38, 0x50uLL, 1) )
      v19 = v38;
    else
      v19 = (_WORD *)(a1[7] + 2LL * *(unsigned int *)(a1[6] + 56LL));
    v33 = v19 + 1;
  }
  if ( !(unsigned int)IsValidCurrencyFormat(v7) )
  {
    v14 = 87;
    goto LABEL_5;
  }
  pszSrc = (STRSAFE_LPCWSTR)&v39;
  v20 = DoFormatCurrency(a1, v6, a3, (__int64)v7, (__int64)&pszSrc, 256, &v24, 0);
  if ( !v20 && v24 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v24);
    v11 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v20 = DoFormatCurrency(a1, v6, a3, (__int64)v7, (__int64)&pszSrc, v24, &v24, 1);
    }
  }
  if ( a6 && v20 )
  {
    if ( a6 < (int)v20 )
    {
      v22 = 122;
LABEL_57:
      SetLastError_0(v22);
      v20 = 0;
      goto LABEL_58;
    }
    if ( StringCchCopyW(pszDest, a6, pszSrc) < 0 )
    {
      v22 = 14;
      goto LABEL_57;
    }
  }
LABEL_58:
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v20;
}
