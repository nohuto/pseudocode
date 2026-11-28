/*
 * XREFs of sub_1803851A0 @ 0x1803851A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DE08 @ 0x18004DE08 (sub_18004DE08.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E0FE8 @ 0x1801E0FE8 (sub_1801E0FE8.c)
 *     sub_180376DB8 @ 0x180376DB8 (sub_180376DB8.c)
 *     sub_180376DD4 @ 0x180376DD4 (sub_180376DD4.c)
 *     sub_1803860BC @ 0x1803860BC (sub_1803860BC.c)
 *     sub_1803861A4 @ 0x1803861A4 (sub_1803861A4.c)
 */

__int64 __fastcall sub_1803851A0(__int64 a1, IStream **a2)
{
  IStream **v3; // r15
  int v4; // ebx
  int v5; // eax
  WCHAR *v6; // rdi
  char v7; // r13
  const WCHAR *v8; // rsi
  const WCHAR *v9; // r15
  const WCHAR *v10; // r12
  int v11; // r10d
  int v12; // r9d
  int v13; // r10d
  int v14; // r9d
  int v15; // r10d
  int v16; // r9d
  BYTE *v17; // rsi
  const wchar_t *v18; // rsi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  UINT v22; // edi
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  int cchCount2[2]; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  BYTE *pInit; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int cchCount1; // [rsp+6Ch] [rbp-94h] BYREF
  int v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  IStream **v37; // [rsp+90h] [rbp-70h]
  WCHAR Dst[264]; // [rsp+A0h] [rbp-60h] BYREF

  v37 = a2;
  *a2 = 0LL;
  v3 = a2;
  v30 = 0LL;
  sub_1800CA7D0(&v30);
  v4 = sub_1803860BC(a1, &v30);
  if ( v4 >= 0 )
  {
    sub_1800F83FC(&v36, v30);
    lpString2 = 0LL;
    *(_QWORD *)cchCount2 = 0LL;
    v26 = 0LL;
    sub_1800C57DC((__int64)&lpString2);
    *(_QWORD *)cchCount2 = -1LL;
    v26 = -1LL;
    v5 = sub_1803861A4(a1, (unsigned int)&v36, (unsigned int)&v34, (unsigned int)&v35, (__int64)&lpString2);
    v6 = (WCHAR *)lpString2;
    v4 = v5;
    v7 = 1;
    if ( v5 >= 0 && lpString2 && *lpString2 )
    {
      v8 = (const WCHAR *)sub_18004DE08(&cchCount1);
      v9 = sub_180376DD4(&v33);
      v10 = sub_180376DB8(&v31);
      sub_1800C5BEC(&lpString2);
      v11 = cchCount1;
      if ( cchCount1 >= cchCount2[0] )
      {
        sub_1800C5BEC(&lpString2);
        v12 = cchCount2[0];
      }
      else
      {
        v12 = cchCount1;
      }
      v6 = (WCHAR *)lpString2;
      if ( CompareStringOrdinal(v8, v11, lpString2, v12, 1) != 2 )
      {
        sub_1800C5BEC(&lpString2);
        v13 = v33;
        if ( v33 >= cchCount2[0] )
        {
          sub_1800C5BEC(&lpString2);
          v14 = cchCount2[0];
        }
        else
        {
          v14 = v33;
        }
        v6 = (WCHAR *)lpString2;
        if ( CompareStringOrdinal(v9, v13, lpString2, v14, 1) != 2 )
        {
          sub_1800C5BEC(&lpString2);
          v15 = v31;
          if ( v31 >= cchCount2[0] )
          {
            sub_1800C5BEC(&lpString2);
            v16 = cchCount2[0];
          }
          else
          {
            v16 = v31;
          }
          v6 = (WCHAR *)lpString2;
          if ( CompareStringOrdinal(v10, v15, lpString2, v16, 1) != 2 )
          {
            pInit = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            v4 = sub_1800C58B0((__int64)&pInit, (__int64)v8, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v4 >= 0 )
            {
              v4 = sub_1801E0FE8((__int64 *)&pInit, (__int64 *)&lpString2);
              if ( v4 >= 0 )
              {
                v17 = pInit;
                pInit = 0LL;
                v29 = 0LL;
                v28 = 0LL;
                if ( v6 )
                  CoTaskMemFree(v6);
                v6 = (WCHAR *)v17;
                lpString2 = (LPCWCH)v17;
                v26 = -1LL;
                *(_QWORD *)cchCount2 = -1LL;
              }
            }
            sub_1800C57DC((__int64)&pInit);
          }
        }
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 355) )
      {
        v7 = 0;
        v18 = L"name";
LABEL_42:
        pInit = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        if ( v7 )
          v21 = sub_1800C5F00((wchar_t **)&pInit, word_1806BD220, v34, v18, v6);
        else
          v21 = sub_1800C5F00((wchar_t **)&pInit, word_1806BD300, v34, v18);
        v4 = v21;
        if ( v21 >= 0 )
        {
          sub_1800C5BEC(&pInit);
          v22 = 2 * v28;
          if ( (qword_18075F640 & 8) != 0 )
            sub_18013C814((unsigned int)v28, &stru_180659580, *(const wchar_t **)(a1 + 24), (const wchar_t *)pInit);
          *v3 = SHCreateMemStream(pInit, v22);
        }
        sub_1800C57DC((__int64)&pInit);
        goto LABEL_50;
      }
      if ( !lpString2 || !*lpString2 )
      {
        v19 = *(_DWORD *)(a1 + 136);
        if ( (v19 & 1) != 0 && !*(_DWORD *)(a1 + 132)
          || (v19 & 0x20) != 0 && *(_DWORD *)(a1 + 132) == 1
          || (v19 & 0x80u) != 0 && *(_DWORD *)(a1 + 132) == 2 )
        {
          v18 = L"all";
        }
        else
        {
          v18 = L"logo";
        }
        memset(Dst, 0, 0x208uLL);
        if ( !ExpandEnvironmentStringsW(L"file:///%SystemRoot%\\system32\\@TileEmpty1x1Image.png", Dst, 0x104u) )
        {
          v4 = sub_1800B1F90();
          if ( v4 < 0 )
            goto LABEL_50;
        }
        v20 = sub_1800C58B0((__int64)&lpString2, (__int64)Dst, 0xFFFFFFFFFFFFFFFFuLL);
        v6 = (WCHAR *)lpString2;
        v4 = v20;
LABEL_40:
        if ( v4 >= 0 )
        {
          v3 = v37;
          goto LABEL_42;
        }
LABEL_50:
        sub_1800C57DC((__int64)&lpString2);
        sub_1800F83B0(&v36);
        v3 = v37;
        goto LABEL_51;
      }
    }
    v18 = v35;
    goto LABEL_40;
  }
LABEL_51:
  if ( !*v3 )
    v4 = 1;
  sub_1800CA7D0(&v30);
  return (unsigned int)v4;
}
