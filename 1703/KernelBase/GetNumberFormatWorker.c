/*
 * XREFs of GetNumberFormatWorker @ 0x180058460
 * Callers:
 *     GetNumberFormatW @ 0x180005740 (GetNumberFormatW.c)
 *     GetNumberFormatEx @ 0x1800583E0 (GetNumberFormatEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetUserOverrideString @ 0x18002F140 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18002F420 (GetUserOverrideWord.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     DoFormatNumber @ 0x180058594 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x180058A4C (IsValidNumberFormat.c)
 *     NlsIsUserDefaultLocale @ 0x180058B00 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800BC8B4 (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800BD574 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetNumberFormatWorker(_QWORD *a1, __int64 a2, __int64 a3, int *a4, STRSAFE_LPWSTR pszDest, int a6)
{
  BOOL v6; // esi
  wchar_t *v7; // r15
  int *v8; // r14
  int v9; // r12d
  int v10; // edi
  int v12; // edi
  int v14; // eax
  _WORD *v15; // rax
  __int16 *v16; // rax
  DWORD v17; // ecx
  const wchar_t *Heap; // rax
  DWORD v19; // ecx
  _WORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh]
  int v25; // [rsp+58h] [rbp-A8h]
  _WORD *v26; // [rsp+60h] [rbp-A0h]
  _WORD *v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  __int16 v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v31[80]; // [rsp+120h] [rbp+20h] BYREF
  char v32; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = 0;
  v21 = 0;
  v7 = 0LL;
  v8 = a4;
  v9 = a3;
  v10 = a2;
  if ( (int)a2 >= 0 )
    v6 = NlsIsUserDefaultLocale(a1, a2, a3, a4) != 0;
  if ( (v10 & 0x3FFFFFFF) != 0 )
    goto LABEL_47;
  if ( v8 )
  {
    if ( v10 >= 0 )
      goto LABEL_6;
LABEL_47:
    v17 = 1004;
    goto LABEL_48;
  }
  v8 = &v23;
  if ( v6 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1356LL, v20) )
    v23 = v20[0];
  else
    v23 = *(unsigned __int16 *)(a1[4] + 12LL);
  if ( v6 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1358LL, v20) )
    v24 = v20[0];
  else
    v24 = *(unsigned __int16 *)(a1[4] + 22LL);
  if ( v6 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1360LL, v20) )
    v28 = v20[0];
  else
    v28 = *(unsigned __int16 *)(a1[4] + 14LL);
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 364LL, &v29, 0x50uLL, 1) )
    v14 = NlsConvertGroupingStringToUINT(v30);
  else
    v14 = ConvertGroupingWordsToInt(a1[5] + 2LL * *(unsigned int *)(a1[4] + 36LL));
  v25 = v14;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 344LL, v31, 0x50uLL, 1) )
    v15 = v31;
  else
    v15 = (_WORD *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 48LL));
  v26 = v15 + 1;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0LL, 354LL, &v29, 0x50uLL, 1) )
    v16 = &v29;
  else
    v16 = (__int16 *)(a1[5] + 2LL * *(unsigned int *)(a1[4] + 52LL));
  v27 = v16 + 1;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(v8) )
  {
    v17 = 87;
LABEL_48:
    SetLastError_0(v17);
    return 0LL;
  }
  pszSrc = (STRSAFE_LPCWSTR)&v32;
  v12 = DoFormatNumber((_DWORD)a1, v6, v9, (_DWORD)v8, (__int64)&pszSrc, 256, (__int64)&v21, 0);
  if ( !v12 && v21 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v21);
    v7 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v12 = DoFormatNumber((_DWORD)a1, v6, v9, (_DWORD)v8, (__int64)&pszSrc, v21, (__int64)&v21, 1);
    }
  }
  if ( !a6 || !v12 )
    goto LABEL_12;
  if ( a6 < v12 )
  {
    v19 = 122;
LABEL_46:
    SetLastError_0(v19);
    v12 = 0;
    goto LABEL_12;
  }
  if ( StringCchCopyW(pszDest, a6, pszSrc) < 0 )
  {
    v19 = 14;
    goto LABEL_46;
  }
LABEL_12:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (unsigned int)v12;
}
