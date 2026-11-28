/*
 * XREFs of sub_180579278 @ 0x180579278
 * Callers:
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1802C8F54 @ 0x1802C8F54 (sub_1802C8F54.c)
 *     sub_18057701C @ 0x18057701C (sub_18057701C.c)
 *     sub_18057AA00 @ 0x18057AA00 (sub_18057AA00.c)
 */

__int64 __fastcall sub_180579278(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rbx
  BYTE *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // esi
  int v13; // eax
  int v14; // edi
  void *p_pbData; // rcx
  int v16; // eax
  BYTE *v17; // rcx
  BYTE *v18; // rdi
  BYTE *v19; // rdi
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v22; // [rsp+30h] [rbp-29h]
  BYTE v23[8]; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-11h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-9h]
  __int64 v26; // [rsp+58h] [rbp-1h]
  BYTE *pbData; // [rsp+60h] [rbp+7h] BYREF
  __int64 v28; // [rsp+68h] [rbp+Fh]
  __int64 v29; // [rsp+70h] [rbp+17h]
  wchar_t *v30; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+80h] [rbp+27h]
  __int64 v32; // [rsp+88h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v30 = 0LL;
  *(GUID *)pszPath = stru_1805F66C0.fmtid;
  v31 = 0LL;
  v32 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v26 = 0LL;
  LODWORD(v22) = 5;
  sub_1800C57DC((__int64)&lpsz);
  v8 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)sub_1800F8508(a3, (__int128 *)pszPath, (LARGE_INTEGER *)&lpsz) >= 0 )
  {
    sub_1800C5BEC(&lpsz);
    v9 = (BYTE *)lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    pbData = 0LL;
    *(_OWORD *)pszPath = xmmword_1805F5DF0;
    v28 = 0LL;
    v29 = 0LL;
    LODWORD(v22) = 20;
    sub_1800C57DC((__int64)&pbData);
    v28 = -1LL;
    v29 = -1LL;
    v10 = sub_1800F8508(a3, (__int128 *)pszPath, (LARGE_INTEGER *)&pbData);
    pbHash = 0;
    if ( v10 < 0 )
    {
      do
        ++v8;
      while ( *(_WORD *)&v9[2 * v8] );
      HashData(v9, 2 * v8, (BYTE *)&pbHash, 4u);
      v13 = sub_1800C5F00(&v30, L"appid_%u", pbHash);
    }
    else
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&pbData[2 * v11] );
      HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
      v12 = pbHash;
      *(_DWORD *)v23 = 0;
      do
        ++v8;
      while ( *(_WORD *)&v9[2 * v8] );
      HashData(v9, 2 * v8, v23, 4u);
      v13 = sub_1800C5F00(&v30, L"appid_%u_%u", *(unsigned int *)v23, v12);
    }
    v14 = v13;
    p_pbData = &pbData;
    goto LABEL_28;
  }
  LODWORD(v22) = 3;
  *(_OWORD *)pszPath = xmmword_18063D8C0;
  sub_1800C57DC((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)sub_1800F8508(a3, (__int128 *)pszPath, (LARGE_INTEGER *)&lpsz) >= 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v22 = 0LL;
    v14 = sub_1800C5F00((wchar_t **)pszPath, L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s", lpsz);
    if ( v14 >= 0 )
    {
      *(_QWORD *)v23 = 0LL;
      sub_180008184((__int64 *)v23);
      v14 = SHCreateItemFromParsingName(pszPath[0], 0LL, &stru_180612478, (void **)v23);
      if ( v14 >= 0 )
      {
        pbData = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        sub_1800C57DC((__int64)&pbData);
        v28 = -1LL;
        v29 = -1LL;
        v16 = sub_18057AA00(0LL, *(_QWORD *)v23, &pbData);
        pbHash = 0;
        v17 = (BYTE *)L"PC Setting";
        if ( v16 >= 0 )
          v17 = pbData;
        do
          ++v8;
        while ( *(_WORD *)&v17[2 * v8] );
        HashData(v17, 2 * v8, (BYTE *)&pbHash, 4u);
        v14 = sub_1800C5F00(&v30, L"set_%u", pbHash);
        sub_1800C57DC((__int64)&pbData);
      }
      sub_180008184((__int64 *)v23);
    }
LABEL_27:
    p_pbData = pszPath;
LABEL_28:
    sub_1800C57DC((__int64)p_pbData);
    goto LABEL_29;
  }
  LODWORD(v22) = 2;
  *(_OWORD *)pszPath = xmmword_1806A62E8;
  sub_1800C57DC((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)sub_1800F8508(a3, (__int128 *)pszPath, (LARGE_INTEGER *)&lpsz) < 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v22 = 0LL;
    sub_1800C57DC((__int64)pszPath);
    pszPath[1] = (PCWSTR)-1LL;
    v22 = -1LL;
    v14 = sub_18057701C(a2, pszPath);
    if ( v14 >= 0 )
    {
      sub_1802C8F54((void **)pszPath);
      sub_1800C5BEC(pszPath);
      v19 = (BYTE *)pszPath[0];
      CharLowerBuffW((LPWSTR)pszPath[0], (DWORD)pszPath[1]);
      pbHash = 0;
      do
        ++v8;
      while ( *(_WORD *)&v19[2 * v8] );
      HashData(v19, 2 * v8, (BYTE *)&pbHash, 4u);
      v14 = sub_1800C5F00(&v30, L"%s%u", a1, pbHash);
    }
    goto LABEL_27;
  }
  sub_1800C5BEC(&lpsz);
  v18 = (BYTE *)lpsz;
  CharLowerBuffW(lpsz, cchLength[0]);
  pbHash = 0;
  do
    ++v8;
  while ( *(_WORD *)&v18[2 * v8] );
  HashData(v18, 2 * v8, (BYTE *)&pbHash, 4u);
  v14 = sub_1800C5F00(&v30, L"act_%u", pbHash);
LABEL_29:
  if ( v14 >= 0 )
  {
    *a4 = v30;
    v30 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
  }
  sub_1800C57DC((__int64)&lpsz);
  sub_1800C57DC((__int64)&v30);
  return (unsigned int)v14;
}
