/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18025A030
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18025AB4C (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801BEC9C (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18025910C (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
  unsigned int *v5; // rbx
  unsigned int i; // esi
  unsigned int v7; // r14d
  __int64 v8; // rdi
  DWORD v9; // esi
  WCHAR *v10; // r14
  DWORD v11; // ebx
  int v12; // r12d
  WCHAR *v13; // rax
  WCHAR *v14; // rdi
  DWORD PrivateProfileSectionW; // eax
  const WCHAR *j; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  void *v20; // rdi
  __int64 v21; // rax
  bool v22; // zf
  WCHAR *v23; // rdi
  int v24; // r14d
  WCHAR *v25; // rax
  WCHAR *v26; // rbx
  DWORD v27; // eax
  const WCHAR *k; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r9
  void *v32; // rsi
  __int64 v33; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR psz2[5]; // [rsp+38h] [rbp-C8h]
  PCWSTR v37[6]; // [rsp+60h] [rbp-A0h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v37[0] = L"0";
  v37[1] = L"N";
  v37[2] = L"No";
  v37[3] = L"F";
  v37[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = (unsigned int *)&unk_180529130;
    for ( i = 0; i < 3; ++i )
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v5 - 1), &pszPath, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v37[v8]) )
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
      v13 = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
      v14 = v13;
      if ( !v13 )
        break;
      PrivateProfileSectionW = GetPrivateProfileSectionW(L"ExclusiveContentPaths", v13, v11, pszPathOut);
      if ( PrivateProfileSectionW )
      {
        if ( PrivateProfileSectionW == v11 - 2 )
        {
          if ( 2 * v11 > v11 )
          {
            v11 *= 2;
            v12 = 1;
          }
        }
        else
        {
          v10 = v14;
          v14 = 0LL;
        }
      }
      LocalFree(v14);
    }
    while ( v12 );
    if ( v10 )
    {
      for ( j = v10; *j; j += v21 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, pszPathIn, j) >= 0 )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( ReturnedString[v19] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v18, v17, ReturnedString, v19, nSize, (char **)&pv) >= 0 )
          {
            v20 = pv;
            if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                        (HDPA *)this + 11,
                        pv,
                        0LL) < 0 )
              CoTaskMemFree(v20);
          }
        }
        v21 = -1LL;
        do
          v22 = j[++v21] == 0;
        while ( !v22 );
      }
      LocalFree(v10);
    }
    v23 = 0LL;
    do
    {
      v24 = 0;
      v25 = (WCHAR *)LocalAlloc(0x40u, 2LL * v9);
      v26 = v25;
      if ( !v25 )
        break;
      v27 = GetPrivateProfileSectionW(L"IgnoreContentPaths", v25, v9, pszPathOut);
      if ( v27 )
      {
        if ( v27 == v9 - 2 )
        {
          if ( 2 * v9 > v9 )
          {
            v9 *= 2;
            v24 = 1;
          }
        }
        else
        {
          v23 = v26;
          v26 = 0LL;
        }
      }
      LocalFree(v26);
    }
    while ( v24 );
    if ( v23 )
    {
      for ( k = v23; *k; k += v33 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, pszPathIn, k) >= 0 )
        {
          v31 = -1LL;
          do
            ++v31;
          while ( ReturnedString[v31] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v30, v29, ReturnedString, v31, nSize, (char **)&pv) >= 0 )
          {
            v32 = pv;
            if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                        (HDPA *)this + 12,
                        pv,
                        0LL) < 0 )
              CoTaskMemFree(v32);
          }
        }
        v33 = -1LL;
        do
          v22 = k[++v33] == 0;
        while ( !v22 );
      }
      LocalFree(v23);
    }
  }
}
