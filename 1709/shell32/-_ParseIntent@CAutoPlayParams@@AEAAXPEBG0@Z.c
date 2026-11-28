/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18025748C
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180257FBC (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801BEC8C (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18025655C (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
  unsigned int *v5; // rbx
  unsigned int i; // esi
  unsigned int v7; // r14d
  __int64 v8; // rdi
  DWORD v9; // edi
  WCHAR *v10; // rsi
  DWORD v11; // ebx
  int v12; // r12d
  DWORD v13; // r13d
  WCHAR *v14; // rax
  WCHAR *v15; // r14
  DWORD PrivateProfileSectionW; // eax
  DWORD v17; // eax
  const WCHAR *v18; // rbx
  const WCHAR *v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  void *v23; // r14
  __int64 v24; // rax
  bool v25; // zf
  _WORD *v26; // rsi
  int v27; // r14d
  DWORD v28; // r13d
  WCHAR *v29; // rax
  WCHAR *v30; // rbx
  DWORD v31; // eax
  DWORD v32; // eax
  const WCHAR *v33; // rbx
  const WCHAR *v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // r9
  WCHAR *v38; // rdi
  __int64 v39; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIna; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR psz2[5]; // [rsp+48h] [rbp-B8h]
  PCWSTR v44[6]; // [rsp+70h] [rbp-90h]
  WCHAR ReturnedString[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  pszPathIna = pszPathIn;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v44[0] = L"0";
  v44[1] = L"N";
  v44[2] = L"No";
  v44[3] = L"F";
  v44[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = (unsigned int *)&unk_180528310;
    for ( i = 0; i < 3; ++i )
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v5 - 1), &pszStart, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v44[v8]) )
            *((_DWORD *)this + 21) |= *v5;
        }
        else
        {
          *((_DWORD *)this + 20) |= *v5;
          CAutoPlayParams::_FoundContent(this, *v5);
        }
        ++v7;
        ++v8;
      }
      while ( v7 < 5 );
      v5 += 4;
    }
    v9 = 512;
    v10 = 0LL;
    v11 = 512;
    do
    {
      v12 = 0;
      v13 = v11;
      v14 = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
      v15 = v14;
      if ( !v14 )
        break;
      PrivateProfileSectionW = GetPrivateProfileSectionW(L"ExclusiveContentPaths", v14, v11, pszPathOut);
      if ( PrivateProfileSectionW )
      {
        if ( PrivateProfileSectionW == v11 - 2 )
        {
          v11 *= 2;
          v17 = v11;
          if ( v11 <= v13 )
            v11 = v13;
          LOBYTE(v12) = v17 > v13;
        }
        else
        {
          v10 = v15;
          v15 = 0LL;
        }
      }
      LocalFree(v15);
    }
    while ( v12 );
    if ( v10 )
    {
      v18 = v10;
      if ( *v10 )
      {
        v19 = pszPathIna;
        do
        {
          if ( PathCchCombine(ReturnedString, 0x104uLL, v19, v18) >= 0 )
          {
            v22 = -1LL;
            do
              ++v22;
            while ( ReturnedString[v22] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v21, v20, ReturnedString, v22, nSize, (char **)&pv) >= 0 )
            {
              v23 = pv;
              if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                          (HDPA *)this + 11,
                          pv,
                          0LL) < 0 )
                CoTaskMemFree(v23);
            }
          }
          v24 = -1LL;
          do
            v25 = v18[++v24] == 0;
          while ( !v25 );
          v18 += v24 + 1;
        }
        while ( *v18 );
      }
      LocalFree(v10);
    }
    v26 = 0LL;
    do
    {
      v27 = 0;
      v28 = v9;
      v29 = (WCHAR *)LocalAlloc(0x40u, 2LL * v9);
      v30 = v29;
      if ( !v29 )
        break;
      v31 = GetPrivateProfileSectionW(L"IgnoreContentPaths", v29, v9, pszPathOut);
      if ( v31 )
      {
        if ( v31 == v9 - 2 )
        {
          v9 *= 2;
          v32 = v9;
          if ( v9 <= v28 )
            v9 = v28;
          LOBYTE(v27) = v32 > v28;
        }
        else
        {
          v26 = v30;
          v30 = 0LL;
        }
      }
      LocalFree(v30);
    }
    while ( v27 );
    pv = v26;
    if ( v26 )
    {
      v33 = v26;
      if ( *v26 )
      {
        v34 = pszPathIna;
        do
        {
          if ( PathCchCombine(ReturnedString, 0x104uLL, v34, v33) >= 0 )
          {
            v37 = -1LL;
            do
              ++v37;
            while ( ReturnedString[v37] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v36, v35, ReturnedString, v37, nSize, (char **)&pszPathIna) >= 0 )
            {
              v38 = (WCHAR *)pszPathIna;
              if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                          (HDPA *)this + 12,
                          (void *)pszPathIna,
                          0LL) < 0 )
                CoTaskMemFree(v38);
            }
          }
          v39 = -1LL;
          do
            v25 = v33[++v39] == 0;
          while ( !v25 );
          v33 += v39 + 1;
        }
        while ( *v33 );
        v26 = pv;
      }
      LocalFree(v26);
    }
  }
}
