/*
 * XREFs of ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x1804BCFB8
 * Callers:
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x1804BD24C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180104178 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x1804BD320 (-FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z.c)
 *     ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z @ 0x1804BD584 (-ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z.c)
 */

__int64 __fastcall CreateSearchKeyInternal<576>(
        unsigned int a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v8; // esi
  BOOL valid; // eax
  const WCHAR *v12; // r15
  WCHAR *lpDestStr; // rcx
  int v14; // r14d
  signed int Error; // ebx
  unsigned int v16; // eax
  DirectUI *v17; // rdi
  DirectUI *v18; // rsi
  WCHAR *v19; // rax
  LPWSTR v20; // rdi
  DirectUI *v21; // rcx
  WCHAR *v22; // rax
  LPWSTR v23; // rdx
  __int64 v24; // r8
  _BYTE *v25; // rdx
  __int64 v26; // r14
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  unsigned int *v31; // [rsp+60h] [rbp-A0h]
  int cchDest[2]; // [rsp+70h] [rbp-90h]
  LPWSTR v33; // [rsp+78h] [rbp-88h]
  _BYTE v34[576]; // [rsp+80h] [rbp-80h] BYREF

  v30 = a5;
  v8 = 0;
  v31 = a7;
  *(_QWORD *)cchDest = 576LL;
  v33 = 0LL;
  *a7 = 0;
  valid = IsValidLocaleName(a2);
  v12 = &pszStart;
  lpDestStr = (WCHAR *)v34;
  if ( valid )
    v12 = a2;
  if ( v33 )
    lpDestStr = v33;
  v14 = LCMapStringEx(v12, 0x30410u, a4, -1, lpDestStr, cchDest[0], 0LL, 0LL, 0LL);
  if ( v14 )
    goto LABEL_6;
  Error = ResultFromKnownLastError();
  if ( Error != -2147024774 )
  {
LABEL_20:
    if ( Error >= 0 )
      goto LABEL_21;
LABEL_32:
    v20 = v33;
    goto LABEL_33;
  }
  v16 = LCMapStringEx(v12, 0x30410u, a4, -1, 0LL, 0, 0LL, 0LL, 0LL);
  v17 = (DirectUI *)v16;
  if ( !v16 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_32;
  }
  v18 = v17;
  if ( (unsigned __int64)v17 < 0x240 )
  {
    v20 = v33;
    v8 = 0;
    LODWORD(v21) = cchDest[0];
LABEL_16:
    v22 = (WCHAR *)v34;
    if ( v20 )
      v22 = v20;
    v14 = LCMapStringEx(v12, 0x30410u, a4, -1, v22, (int)v21, 0LL, 0LL, 0LL);
    if ( v14 )
    {
LABEL_6:
      Error = 0;
LABEL_21:
      v20 = v33;
      if ( v14 )
      {
        v23 = (LPWSTR)v34;
        if ( v33 )
          v23 = v33;
        v8 = ValidateAndCalculateSearchKeyLength(a1, v23, (unsigned int)cchDest[0], &v29, &v28);
        if ( v8 && a6 )
        {
          if ( v8 > a6 )
          {
            v8 = 0;
            Error = -2147024774;
          }
          else
          {
            v25 = v34;
            v26 = v30;
            if ( v20 )
              v25 = v20;
            FillSearchKeyBuffer(a1, v25, v24, v29, v28, v30, v8);
            *(_BYTE *)(v8 - 1 + v26) = 0;
          }
        }
      }
      *v31 = v8;
      goto LABEL_33;
    }
    Error = ResultFromKnownLastError();
    goto LABEL_20;
  }
  v19 = (WCHAR *)operator new[](v17, (const struct std::nothrow_t *)&TLV::nothrow);
  v33 = v19;
  v20 = v19;
  v21 = *(DirectUI **)cchDest;
  Error = v19 == 0LL ? 0x8007000E : 0;
  if ( v19 )
    v21 = v18;
  v8 = 0;
  *(_QWORD *)cchDest = v21;
  if ( v19 )
    goto LABEL_16;
LABEL_33:
  CZeroInitNew::operator delete(v20);
  return (unsigned int)Error;
}
