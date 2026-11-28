/*
 * XREFs of GetCurrencyFormatWorker @ 0x1800AAD6C
 * Callers:
 *     GetCurrencyFormatEx @ 0x1800AAC50 (GetCurrencyFormatEx.c)
 *     GetCurrencyFormatW @ 0x1800AACE0 (GetCurrencyFormatW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     GetUserOverrideString @ 0x18003D750 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D9F0 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x180040680 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800AA52C (ConvertGroupingWordsToInt.c)
 *     DoFormatCurrency @ 0x1800AA568 (DoFormatCurrency.c)
 *     IsValidCurrencyFormat @ 0x1800AB178 (IsValidCurrencyFormat.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800AB200 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetCurrencyFormatWorker(_QWORD *a1, __int64 a2, __int64 a3, int *a4, wchar_t *a5, int a6)
{
  wchar_t *v6; // r13
  int v7; // r15d
  BOOL v9; // esi
  int v10; // ebx
  BOOL IsUserDefaultLocale; // eax
  BOOL v13; // r14d
  DWORD v14; // ecx
  int v16; // eax
  _WORD *v17; // rax
  __int16 *v18; // rax
  _WORD *v19; // rax
  __int64 v20; // r14
  unsigned int v21; // ebx
  const wchar_t *Heap; // rax
  DWORD v23; // ecx
  _WORD v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh]
  int v29; // [rsp+58h] [rbp-A8h]
  _WORD *v30; // [rsp+60h] [rbp-A0h]
  _WORD *v31; // [rsp+68h] [rbp-98h]
  int v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+74h] [rbp-8Ch]
  _WORD *v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  STRSAFE_LPWSTR pszDest; // [rsp+88h] [rbp-78h]
  __int16 v37; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v38[158]; // [rsp+92h] [rbp-6Eh] BYREF
  _WORD v39[80]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v40[80]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v41; // [rsp+270h] [rbp+170h] BYREF

  v6 = 0LL;
  v25 = 0;
  pszDest = a5;
  v7 = a2 & 0x80000000;
  v35 = a3;
  v9 = (int)a2 >= 0;
  v10 = a2;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, a3);
  v13 = IsUserDefaultLocale;
  if ( (v10 & 0x3FFFFFFF) != 0 )
    goto LABEL_4;
  if ( a4 )
  {
    if ( v7 )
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
    a4 = &v27;
    if ( v9 && (unsigned int)GetUserOverrideWord((__int64)a1, 1930LL, IsUserDefaultLocale ? 0x554 : 0, v24) )
      v27 = v24[0];
    else
      v27 = *(unsigned __int16 *)(a1[6] + 16LL);
    if ( v9 && v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1358LL, v24) )
      v28 = v24[0];
    else
      v28 = *(unsigned __int16 *)(a1[4] + 22LL);
    if ( v9 && v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1366LL, v24) )
      v33 = v24[0];
    else
      v33 = *(unsigned __int16 *)(a1[4] + 18LL);
    if ( v9 && v13 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v24) )
      v32 = v24[0];
    else
      v32 = *(unsigned __int16 *)(a1[4] + 20LL);
    if ( v9 && v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 430LL, &v37, 0x50uLL, 1) )
      v16 = NlsConvertGroupingStringToUINT(v38);
    else
      v16 = ConvertGroupingWordsToInt((unsigned __int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 40LL)));
    v29 = v16;
    if ( v9 && v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 410LL, v39, 0x50uLL, 1) )
      v17 = v39;
    else
      v17 = (_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 60LL));
    v30 = v17 + 1;
    if ( v9 && v13 && (unsigned int)GetUserOverrideString(a1, 0LL, 420LL, &v37, 0x50uLL, 1) )
      v18 = &v37;
    else
      v18 = (__int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 64LL));
    v31 = v18 + 1;
    if ( v9 && (unsigned int)GetUserOverrideString(a1, 1900LL, v13 ? 0x560 : 0, v40, 0x50uLL, 1) )
      v19 = v40;
    else
      v19 = (_WORD *)(a1[7] + 2LL * *(unsigned int *)(a1[6] + 56LL));
    v34 = v19 + 1;
  }
  if ( !(unsigned int)IsValidCurrencyFormat(a4) )
  {
    v14 = 87;
    goto LABEL_5;
  }
  v20 = v35;
  pszSrc = (STRSAFE_LPCWSTR)&v41;
  v21 = DoFormatCurrency(a1, v9, v35, (__int64)a4, (__int64)&pszSrc, 256, &v25, 0);
  if ( !v21 && v25 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v25);
    v6 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v21 = DoFormatCurrency(a1, v9, v20, (__int64)a4, (__int64)&pszSrc, v25, &v25, 1);
    }
  }
  if ( a6 && v21 )
  {
    if ( a6 < (int)v21 )
    {
      v23 = 122;
LABEL_57:
      SetLastError_0(v23);
      v21 = 0;
      goto LABEL_58;
    }
    if ( StringCchCopyW(pszDest, a6, pszSrc) < 0 )
    {
      v23 = 14;
      goto LABEL_57;
    }
  }
LABEL_58:
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v21;
}
