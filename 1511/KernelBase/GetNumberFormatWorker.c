/*
 * XREFs of GetNumberFormatWorker @ 0x18000E764
 * Callers:
 *     GetNumberFormatEx @ 0x18000E6E0 (GetNumberFormatEx.c)
 *     GetNumberFormatW @ 0x18006F560 (GetNumberFormatW.c)
 * Callees:
 *     DoFormatNumber @ 0x18000E8B0 (DoFormatNumber.c)
 *     IsValidNumberFormat @ 0x18000ED78 (IsValidNumberFormat.c)
 *     NlsIsUserDefaultLocale @ 0x18000EE30 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideWord @ 0x180010030 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ConvertGroupingWordsToInt @ 0x1800AB668 (ConvertGroupingWordsToInt.c)
 *     NlsConvertGroupingStringToUINT @ 0x1800AC340 (NlsConvertGroupingStringToUINT.c)
 */

__int64 __fastcall GetNumberFormatWorker(__int64 a1, __int64 a2, __int64 a3, int *a4, wchar_t *a5, int a6)
{
  BOOL v6; // esi
  wchar_t *v7; // r12
  int *v8; // r15
  int v9; // r13d
  int v10; // r14d
  int v12; // edi
  unsigned int v13; // edi
  int v15; // eax
  _BYTE *v16; // rax
  _BYTE *v17; // rax
  DWORD v18; // ecx
  const wchar_t *Heap; // rax
  DWORD v20; // ecx
  _WORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  _BYTE *v27; // [rsp+60h] [rbp-A0h]
  _BYTE *v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  STRSAFE_LPWSTR pszDest; // [rsp+78h] [rbp-88h]
  _BYTE v31[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[158]; // [rsp+82h] [rbp-7Eh] BYREF
  _BYTE v33[160]; // [rsp+120h] [rbp+20h] BYREF
  char v34; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = 0;
  v22 = 0;
  v7 = 0LL;
  pszDest = a5;
  v8 = a4;
  v9 = a3;
  v10 = a2;
  v12 = a2 & 0x80000000;
  if ( (int)a2 >= 0 )
    v6 = NlsIsUserDefaultLocale(a1, a2, a3, a4) != 0;
  if ( (v10 & 0x3FFFFFFF) != 0 )
    goto LABEL_47;
  if ( v8 )
  {
    if ( !v12 )
      goto LABEL_6;
LABEL_47:
    v18 = 1004;
    goto LABEL_48;
  }
  v8 = &v24;
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v21) )
    v24 = v21[0];
  else
    v24 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 12LL);
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v21) )
    v25 = v21[0];
  else
    v25 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 22LL);
  if ( v6 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v21) )
    v29 = v21[0];
  else
    v29 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 14LL);
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0, 364, (unsigned int)v31, 80LL, 1) )
    v15 = NlsConvertGroupingStringToUINT(v32);
  else
    v15 = ConvertGroupingWordsToInt(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 36LL));
  v26 = v15;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0, 344, (unsigned int)v33, 80LL, 1) )
    v16 = v33;
  else
    v16 = (_BYTE *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 48LL));
  v27 = v16 + 2;
  if ( v6 && (unsigned int)GetUserOverrideString(a1, 0, 354, (unsigned int)v31, 80LL, 1) )
    v17 = v31;
  else
    v17 = (_BYTE *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 52LL));
  v28 = v17 + 2;
LABEL_6:
  if ( !(unsigned int)IsValidNumberFormat(v8) )
  {
    v18 = 87;
LABEL_48:
    SetLastError_0(v18);
    return 0LL;
  }
  pszSrc = (STRSAFE_LPCWSTR)&v34;
  v13 = DoFormatNumber(a1, v6, v9, (_DWORD)v8, (__int64)&pszSrc, 256, (__int64)&v22, 0);
  if ( !v13 && v22 > 0 )
  {
    Heap = (const wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v22);
    v7 = (wchar_t *)Heap;
    if ( Heap )
    {
      pszSrc = Heap;
      v13 = DoFormatNumber(a1, v6, v9, (_DWORD)v8, (__int64)&pszSrc, v22, (__int64)&v22, 1);
    }
  }
  if ( !a6 || !v13 )
    goto LABEL_12;
  if ( a6 < (int)v13 )
  {
    v20 = 122;
LABEL_46:
    SetLastError_0(v20);
    v13 = 0;
    goto LABEL_12;
  }
  if ( StringCchCopyW(pszDest, a6, pszSrc) < 0 )
  {
    v20 = 14;
    goto LABEL_46;
  }
LABEL_12:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return v13;
}
