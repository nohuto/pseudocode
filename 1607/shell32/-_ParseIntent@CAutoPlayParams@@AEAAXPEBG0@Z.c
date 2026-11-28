/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18030695C
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1803073B0 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x18027E924 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18030595C (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z @ 0x180305DF4 (-_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
  int v5; // r14d
  unsigned int *v6; // rbx
  int v7; // r15d
  __int64 v8; // rsi
  CAutoPlayParams *v9; // rcx
  CAutoPlayParams *v10; // rcx
  WCHAR *v11; // rsi
  const WCHAR *i; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rax
  WCHAR *v17; // rsi
  const WCHAR *j; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszMore; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR psz2[5]; // [rsp+40h] [rbp-C0h]
  PCWSTR v27[5]; // [rsp+68h] [rbp-98h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v27[0] = L"0";
  v27[1] = L"N";
  v27[2] = L"No";
  v27[3] = L"F";
  v27[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = 0;
    v6 = (unsigned int *)&unk_1805D6590;
    do
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v6 - 1), &pszPath, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v27[v8]) )
            *((_DWORD *)this + 21) |= *v6;
        }
        else
        {
          *((_DWORD *)this + 20) |= *v6;
          CAutoPlayParams::_FoundContent(this, *v6);
        }
        ++v7;
        ++v8;
      }
      while ( (unsigned __int64)v7 < 5 );
      ++v5;
      v6 += 4;
    }
    while ( (unsigned __int64)v5 < 3 );
    pszMore = 0LL;
    if ( (unsigned int)CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
                         v9,
                         L"ExclusiveContentPaths",
                         pszPathOut,
                         (unsigned __int16 **)&pszMore) )
    {
      v11 = (WCHAR *)pszMore;
      for ( i = pszMore; *i; i += v16 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, pszPathIn, i) >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( ReturnedString[v15] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v14, v13, ReturnedString, v15, nSize, (char **)&pv) >= 0
            && (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                      (HDPA *)this + 11,
                      pv,
                      0LL) < 0 )
          {
            CoTaskMemFree(pv);
          }
        }
        v16 = -1LL;
        do
          ++v16;
        while ( i[v16] );
      }
      LocalFree(v11);
    }
    if ( (unsigned int)CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
                         v10,
                         L"IgnoreContentPaths",
                         pszPathOut,
                         (unsigned __int16 **)&pszMore) )
    {
      v17 = (WCHAR *)pszMore;
      for ( j = pszMore; *j; j += v22 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, pszPathIn, j) >= 0 )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( ReturnedString[v21] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v20, v19, ReturnedString, v21, nSize, (char **)&pv) >= 0
            && (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                      (HDPA *)this + 12,
                      pv,
                      0LL) < 0 )
          {
            CoTaskMemFree(pv);
          }
        }
        v22 = -1LL;
        do
          ++v22;
        while ( j[v22] );
      }
      LocalFree(v17);
    }
  }
}
