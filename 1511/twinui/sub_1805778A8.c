/*
 * XREFs of sub_1805778A8 @ 0x1805778A8
 * Callers:
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C8F54 @ 0x1802C8F54 (sub_1802C8F54.c)
 *     sub_1803C8670 @ 0x1803C8670 (sub_1803C8670.c)
 *     sub_1803C87F0 @ 0x1803C87F0 (sub_1803C87F0.c)
 *     sub_1803C8E3C @ 0x1803C8E3C (sub_1803C8E3C.c)
 *     sub_180578E94 @ 0x180578E94 (sub_180578E94.c)
 *     sub_180579278 @ 0x180579278 (sub_180579278.c)
 *     sub_180579CD8 @ 0x180579CD8 (sub_180579CD8.c)
 *     sub_180579DD0 @ 0x180579DD0 (sub_180579DD0.c)
 *     sub_18057AA00 @ 0x18057AA00 (sub_18057AA00.c)
 */

__int64 sub_1805778A8(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        LPWSTR *a4,
        ...)
{
  int *v4; // rdi
  LPWSTR *v5; // r12
  __int64 v7; // rbx
  int v8; // r14d
  int v9; // r15d
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // eax
  BYTE *v16; // rcx
  BYTE *v17; // rbx
  void *v18; // rdi
  void *p_pbData; // rcx
  const WCHAR *v20; // rbx
  BYTE *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // ebx
  __int64 v25; // rax
  __int64 (__fastcall **v26)(_QWORD, const IID *, __int64 *); // rax
  LPWSTR v27; // rbx
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 *v31; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  LPWSTR v35; // [rsp+70h] [rbp-90h] BYREF
  DWORD v36[2]; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  LPWSTR v41; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v42[2]; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  BYTE v44[4]; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR v45; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-8h] BYREF
  void *v52; // [rsp+100h] [rbp+0h] BYREF
  ULONG v53; // [rsp+108h] [rbp+8h] BYREF
  __int64 v54; // [rsp+110h] [rbp+10h] BYREF
  wchar_t *String1; // [rsp+118h] [rbp+18h] BYREF
  __int64 v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  LPCWSTR v58; // [rsp+130h] [rbp+30h] BYREF
  __int64 v59; // [rsp+138h] [rbp+38h]
  __int64 v60; // [rsp+140h] [rbp+40h]
  LPCWSTR pszStr1; // [rsp+148h] [rbp+48h] BYREF
  __int64 v62; // [rsp+150h] [rbp+50h]
  __int64 v63; // [rsp+158h] [rbp+58h]
  LARGE_INTEGER v64; // [rsp+160h] [rbp+60h] BYREF
  __int64 v65; // [rsp+168h] [rbp+68h]
  __int64 v66; // [rsp+170h] [rbp+70h]
  unsigned int pbHash; // [rsp+1D0h] [rbp+D0h] BYREF
  LPWSTR *v69; // [rsp+1D8h] [rbp+D8h]
  int *v70; // [rsp+1E0h] [rbp+E0h] BYREF
  va_list va; // [rsp+1E0h] [rbp+E0h]
  va_list va1; // [rsp+1E8h] [rbp+E8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v70 = va_arg(va1, int *);
  v69 = a4;
  pbHash = a3;
  v4 = v70;
  *a4 = 0LL;
  v5 = a4;
  v7 = a1;
  if ( v4 )
    *v4 = 0;
  v35 = 0LL;
  *(_QWORD *)v36 = 0LL;
  v37 = 0LL;
  v8 = -2147024809;
  v9 = 0;
  pbHash = 0;
  sub_1800F83FC(&v54, 0LL);
  if ( (int)sub_1800F8448((__int64)&v54, a2, 8u, (__int64)&rpkey, 1u) >= 0 )
  {
    v41 = 0LL;
    *(GUID *)lpsz = rpkey.fmtid;
    *(_QWORD *)v42 = 0LL;
    v43 = 0LL;
    LODWORD(v30) = 10;
    sub_1800C57DC((__int64)&v41);
    v10 = -1LL;
    *(_QWORD *)v42 = -1LL;
    v43 = -1LL;
    if ( (int)sub_1800F8508(&v54, (__int128 *)lpsz, (LARGE_INTEGER *)&v41) < 0 )
    {
LABEL_114:
      sub_1800C57DC((__int64)&v41);
      if ( v8 >= 0 )
      {
        v8 = sub_1800C5B48((__int64 *)&v35, L"_%s", v7);
        if ( v8 >= 0 )
        {
          sub_1800C5BEC(&v35);
          v27 = v35;
          CharLowerBuffW(v35, v36[0]);
          v35 = 0LL;
          v37 = 0LL;
          *(_QWORD *)v36 = 0LL;
          *v5 = v27;
          if ( v4 )
            *v4 = v9;
        }
      }
      goto LABEL_118;
    }
    sub_1800F83FC(&v31, 0LL);
    if ( (int)sub_1800F8448((__int64)&v31, a2, 8u, (__int64)&unk_1806D8BF0, 0xDu) < 0 )
    {
LABEL_113:
      sub_1800F83B0(&v31);
      goto LABEL_114;
    }
    String1 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    pszStr1 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    *(_OWORD *)lpsz = xmmword_1806B3380;
    LODWORD(v30) = 25;
    sub_1800C57DC((__int64)&pszStr1);
    v62 = -1LL;
    v63 = -1LL;
    if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      LODWORD(v30) = 8;
      *(_OWORD *)lpsz = xmmword_1806B32F0;
      sub_1800C57DC((__int64)&String1);
      v56 = -1LL;
      v57 = -1LL;
      if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&String1) >= 0 )
      {
        sub_180579CD8(String1);
        v9 = pbHash;
        if ( pbHash )
        {
          v8 = sub_18004C518((__int64)&v35, &String1);
LABEL_112:
          sub_1800C57DC((__int64)&pszStr1);
          sub_1800C57DC((__int64)&String1);
          goto LABEL_113;
        }
      }
    }
    LODWORD(v30) = 2;
    *(_OWORD *)lpsz = xmmword_1806B3580;
    v64.QuadPart = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    if ( (int)sub_18004DC38(&v31, (__int128 *)lpsz, &v53) >= 0 )
    {
      if ( ((v53 - 5) & 0xFFFFFFFC) == 0 && v53 != 6 )
      {
        sub_1800C57DC((__int64)&v35);
        *(_QWORD *)v36 = -1LL;
        v37 = -1LL;
        v8 = sub_180579278(L"txt_", v41, &v31, &v35);
        if ( v8 >= 0 )
          v9 = 1;
        goto LABEL_111;
      }
      switch ( v53 )
      {
        case 0xCu:
          sub_1800C57DC((__int64)&v35);
          *(_QWORD *)v36 = -1LL;
          v37 = -1LL;
          v8 = sub_180579278(L"showall_", v41, &v31, &v35);
          if ( v8 >= 0 )
            v9 = 12;
          goto LABEL_111;
        case 6u:
          pbData = 0LL;
          *(_OWORD *)lpsz = xmmword_1806A62E8;
          *(_QWORD *)cchLength = 0LL;
          v40 = 0LL;
          LODWORD(v30) = 2;
          sub_1800C57DC((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v40 = -1LL;
          if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&pbData) >= 0 )
          {
            v9 = 4;
            pbHash = 0;
            do
              ++v10;
            while ( *(_WORD *)&pbData[2 * v10] );
            HashData(pbData, 2 * v10, (BYTE *)&pbHash, 4u);
            v8 = sub_1800C5F00((wchar_t **)&v35, L"site_%u", pbHash);
          }
          break;
        case 0xBu:
          sub_1800C57DC((__int64)&v35);
          *(_QWORD *)v36 = -1LL;
          v37 = -1LL;
          v8 = sub_180579278(L"rich_", v41, &v31, &v35);
          if ( v8 >= 0 )
            v9 = 11;
          goto LABEL_111;
        default:
          LODWORD(v30) = 21;
          *(_OWORD *)lpsz = xmmword_1806B34A0;
          sub_1800C57DC((__int64)&v64);
          v65 = -1LL;
          v66 = -1LL;
          if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, &v64) < 0 )
          {
LABEL_111:
            sub_1800C57DC((__int64)&v64);
            v5 = v69;
            v7 = a1;
            goto LABEL_112;
          }
          pbData = 0LL;
          *(GUID *)lpsz = stru_1805F66C0.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v40 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          LODWORD(v30) = 5;
          sub_1800C57DC((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v40 = -1LL;
          if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&pbData) < 0 )
          {
            LODWORD(v30) = 9;
            *(_OWORD *)lpsz = xmmword_1806A6470;
            sub_1800C57DC((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&v32) < 0 )
            {
              sub_1800C57DC((__int64)&v35);
              *(_QWORD *)v36 = -1LL;
              v37 = -1LL;
              if ( (int)sub_180578E94(a2, &v31, &v35) >= 0 )
              {
                v9 = 8;
                v8 = 0;
              }
            }
            else
            {
              v9 = 8;
              pbHash = 0;
              do
                ++v10;
              while ( v32[v10] );
              HashData((BYTE *)v32, 2 * v10, (BYTE *)&pbHash, 4u);
              v8 = sub_1800C5F00((wchar_t **)&v35, L"act_%u", pbHash);
            }
          }
          else
          {
            v9 = 8;
            v45 = 0LL;
            *(_OWORD *)lpsz = xmmword_1805F5DF0;
            v46 = 0LL;
            v47 = 0LL;
            LODWORD(v30) = 20;
            sub_1800C57DC((__int64)&v45);
            v46 = -1LL;
            v47 = -1LL;
            v11 = sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&v45);
            pbHash = 0;
            if ( v11 < 0 )
            {
              do
                ++v10;
              while ( *(_WORD *)&pbData[2 * v10] );
              HashData(pbData, 2 * v10, (BYTE *)&pbHash, 4u);
              v14 = sub_1800C5F00((wchar_t **)&v35, L"act_%u", pbHash);
            }
            else
            {
              v12 = -1LL;
              do
                ++v12;
              while ( v45[v12] );
              HashData((BYTE *)v45, 2 * v12, (BYTE *)&pbHash, 4u);
              v13 = pbHash;
              LODWORD(v70) = 0;
              do
                ++v10;
              while ( *(_WORD *)&pbData[2 * v10] );
              HashData(pbData, 2 * v10, (BYTE *)va, 4u);
              v14 = sub_1800C5F00((wchar_t **)&v35, L"act_%u_%u", (unsigned int)v70, v13);
            }
            v8 = v14;
            sub_1800C57DC((__int64)&v45);
          }
          sub_1800C57DC((__int64)&v32);
          break;
      }
      sub_1800C57DC((__int64)&pbData);
      goto LABEL_111;
    }
    v48 = 0LL;
    sub_180008184(&v48);
    if ( (int)(**a2)(a2, &stru_180612478, &v48) >= 0 && (unsigned __int8)sub_180579DD0(v48) )
    {
      v32 = 0LL;
      v9 = 3;
      v33 = 0LL;
      v34 = 0LL;
      sub_1800C57DC((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      v15 = sub_18057AA00(0LL, v48, &v32);
      pbHash = 0;
      v16 = (BYTE *)L"PC Setting";
      if ( v15 >= 0 )
        v16 = (BYTE *)v32;
      do
        ++v10;
      while ( *(_WORD *)&v16[2 * v10] );
      HashData(v16, 2 * v10, (BYTE *)&pbHash, 4u);
      v8 = sub_1800C5F00((wchar_t **)&v35, L"set_%u", pbHash);
      sub_1800C57DC((__int64)&v32);
      goto LABEL_110;
    }
    v52 = 0LL;
    *(_OWORD *)lpsz = xmmword_18060DB80;
    LODWORD(v30) = 10;
    sub_180008184((__int64 *)&v52);
    if ( (int)sub_1800F85D8(&v31, (__int128 *)lpsz, &stru_180612478, &v52) >= 0 )
    {
      pbData = 0LL;
      *(GUID *)lpsz = stru_1805F66C0.fmtid;
      *(_QWORD *)cchLength = 0LL;
      v40 = 0LL;
      LODWORD(v30) = 5;
      sub_1800C57DC((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v40 = -1LL;
      if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&pbData) < 0 )
      {
        v18 = v52;
        lpsz[0] = 0LL;
        lpsz[1] = 0LL;
        v30 = 0LL;
        sub_1800C57DC((__int64)lpsz);
        lpsz[1] = (LPWSTR)-1LL;
        v30 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, LPWSTR *))(*(_QWORD *)v18 + 40LL))(v18, 2147844096LL, lpsz) >= 0 )
        {
          v9 = 2;
          sub_1802C8F54((void **)lpsz);
          sub_1800C5BEC(lpsz);
          CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
          pbHash = 0;
          do
            ++v10;
          while ( lpsz[0][v10] );
          HashData((BYTE *)lpsz[0], 2 * v10, (BYTE *)&pbHash, 4u);
          v8 = sub_1800C5F00((wchar_t **)&v35, L"app_%u", pbHash);
        }
        sub_1800C57DC((__int64)lpsz);
        v4 = v70;
      }
      else
      {
        v9 = 2;
        sub_1800C5BEC(&pbData);
        v17 = pbData;
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = 0;
        do
          ++v10;
        while ( *(_WORD *)&v17[2 * v10] );
        HashData(v17, 2 * v10, (BYTE *)&pbHash, 4u);
        v8 = sub_1800C5F00((wchar_t **)&v35, L"appid_%u", pbHash);
      }
      p_pbData = &pbData;
      goto LABEL_108;
    }
    sub_1800C57DC((__int64)&v35);
    *(_QWORD *)v36 = -1LL;
    v37 = -1LL;
    if ( (int)sub_180578E94(a2, &v31, &v35) >= 0 )
    {
      v9 = 8;
      v8 = 0;
LABEL_109:
      sub_180008184((__int64 *)&v52);
LABEL_110:
      sub_180008184(&v48);
      goto LABEL_111;
    }
    v58 = 0LL;
    *(_OWORD *)lpsz = xmmword_18063D290;
    v59 = 0LL;
    v60 = 0LL;
    LODWORD(v30) = 11;
    sub_1800C57DC((__int64)&v58);
    v59 = -1LL;
    v60 = -1LL;
    if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&v58) >= 0 )
    {
      v20 = v58;
      if ( StrCmpCW(v58, L"historyitem") && StrCmpCW(v20, L"favoriteitem") && StrCmpCW(v20, L".url") )
      {
        if ( !StrCmpCW(v20, L"Search.Contact") )
        {
          v9 = 1;
          sub_1802C8F54((void **)&v41);
          sub_1800C5BEC(&v41);
          v21 = (BYTE *)v41;
          CharLowerBuffW(v41, v42[0]);
          pbHash = 0;
          do
            ++v10;
          while ( *(_WORD *)&v21[2 * v10] );
          HashData(v21, 2 * v10, (BYTE *)&pbHash, 4u);
          v8 = sub_1800C5F00((wchar_t **)&v35, L"txt_%u", pbHash);
LABEL_107:
          p_pbData = &v58;
LABEL_108:
          sub_1800C57DC((__int64)p_pbData);
          goto LABEL_109;
        }
      }
      else
      {
        LODWORD(v30) = 2;
        *(_OWORD *)lpsz = xmmword_1806A62E8;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        sub_1800C57DC((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&v32) >= 0 )
        {
          v9 = 4;
          pbHash = 0;
          v22 = -1LL;
          do
            ++v22;
          while ( v32[v22] );
          HashData((BYTE *)v32, 2 * v22, (BYTE *)&pbHash, 4u);
          v8 = sub_1800C5F00((wchar_t **)&v35, L"site_%u", pbHash);
        }
        sub_1800C57DC((__int64)&v32);
        if ( v9 )
          goto LABEL_107;
      }
    }
    sub_1800F83FC(&v51, 0LL);
    if ( (int)sub_1800F8448((__int64)&v51, a2, 8u, (__int64)&unk_1806D8BC8, 2u) >= 0 )
    {
      v45 = 0LL;
      *(_OWORD *)lpsz = xmmword_18063D290;
      v46 = 0LL;
      v47 = 0LL;
      LODWORD(v30) = 11;
      sub_1800C57DC((__int64)&v45);
      v46 = -1LL;
      v47 = -1LL;
      if ( (int)sub_1800F8508(&v51, (__int128 *)lpsz, (LARGE_INTEGER *)&v45) >= 0
        && !StrCmpCW(v45, L"MusicSearch.CollectionResult") )
      {
        v32 = 0LL;
        *(_OWORD *)lpsz = xmmword_1806B3470;
        v33 = 0LL;
        v34 = 0LL;
        LODWORD(v30) = 2;
        sub_1800C57DC((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)sub_1800F8508(&v51, (__int128 *)lpsz, (LARGE_INTEGER *)&v32) >= 0 )
        {
          v49 = 0LL;
          *(_OWORD *)lpsz = xmmword_1806B3350;
          LODWORD(v30) = 32;
          sub_180008184(&v49);
          if ( (int)sub_1800F85D8(&v31, (__int128 *)lpsz, &stru_1805F5EB8, (void **)&v49) >= 0 )
          {
            sub_1803C8670((__int64)&pbData, v49, 96);
            v50 = 0LL;
            sub_180008184(&v50);
            if ( sub_1803C8E3C((__int64)&pbData, &v50) )
            {
              lpsz[0] = 0LL;
              lpsz[1] = 0LL;
              v30 = 0LL;
              sub_1800C57DC((__int64)lpsz);
              lpsz[1] = (LPWSTR)-1LL;
              v30 = -1LL;
              if ( (*(int (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)v50 + 40LL))(v50, 2147844096LL, lpsz) >= 0 )
              {
                v9 = 7;
                sub_1802C8F54((void **)lpsz);
                sub_1800C5BEC(lpsz);
                CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
                v23 = -1LL;
                pbHash = 0;
                do
                  ++v23;
                while ( lpsz[0][v23] );
                HashData((BYTE *)lpsz[0], 2 * v23, (BYTE *)&pbHash, 4u);
                v24 = pbHash;
                v25 = -1LL;
                *(_DWORD *)v44 = 0;
                do
                  ++v25;
                while ( v32[v25] );
                HashData((BYTE *)v32, 2 * v25, v44, 4u);
                v8 = sub_1800C5F00((wchar_t **)&v35, L"mus_%u_%u", *(unsigned int *)v44, v24);
              }
              sub_1800C57DC((__int64)lpsz);
              v4 = v70;
            }
            sub_180008184(&v50);
            sub_1803C87F0((__int64)&pbData);
          }
          sub_180008184(&v49);
        }
        sub_1800C57DC((__int64)&v32);
      }
      sub_1800C57DC((__int64)&v45);
    }
    sub_1800F83B0(&v51);
    if ( !v9 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v40 = 0LL;
      sub_1800C57DC((__int64)&pbData);
      v26 = *a2;
      *(_QWORD *)cchLength = -1LL;
      v40 = -1LL;
      if ( (int)v26[5](a2, (const IID *)2147844096LL, (__int64 *)&pbData) < 0 )
      {
        v32 = 0LL;
        *(_OWORD *)lpsz = xmmword_1806B3380;
        v33 = 0LL;
        v34 = 0LL;
        LODWORD(v30) = 25;
        sub_1800C57DC((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)sub_1800F8508(&v31, (__int128 *)lpsz, (LARGE_INTEGER *)&v32) >= 0
          && !StrCmpCW(v32, L"LocalPathSearchProvider") )
        {
          v9 = 6;
          sub_1800C5BEC(&v41);
          CharLowerBuffW(v41, v42[0]);
          sub_1802C8F54((void **)&v41);
          pbHash = 0;
          do
            ++v10;
          while ( v41[v10] );
          HashData((BYTE *)v41, 2 * v10, (BYTE *)&pbHash, 4u);
          v8 = sub_1800C5F00((wchar_t **)&v35, L"file_%u", pbHash);
        }
        sub_1800C57DC((__int64)&v32);
      }
      else
      {
        v9 = 6;
        sub_1802C8F54((void **)&pbData);
        sub_1800C5BEC(&pbData);
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = 0;
        do
          ++v10;
        while ( *(_WORD *)&pbData[2 * v10] );
        HashData(pbData, 2 * v10, (BYTE *)&pbHash, 4u);
        v8 = sub_1800C5F00((wchar_t **)&v35, L"file_%u", pbHash);
      }
      sub_1800C57DC((__int64)&pbData);
    }
    goto LABEL_107;
  }
LABEL_118:
  sub_1800F83B0(&v54);
  sub_1800C57DC((__int64)&v35);
  return (unsigned int)v8;
}
