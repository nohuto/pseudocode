/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x180048820 (UrlCreateFromPathW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x1800B3A50 (UrlCreateFromPathA.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003EF8 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180009860 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800321C0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     PathIsURLW @ 0x180033170 (PathIsURLW.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180033594 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003371C (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180033C40 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180035540 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048B80 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180048EC4 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x1800490B8 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x1800490EC (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, struct ShStrW *a2, signed int a3)
{
  signed int Error; // ebx
  int v7; // esi
  unsigned __int16 *v8; // r15
  int v9; // eax
  struct ShStrW *v11; // rcx
  unsigned int v12; // r13d
  struct ShStrW *v13; // rcx
  unsigned int v14; // eax
  unsigned __int64 v15; // r15
  __int64 v16; // rdx
  char *v17; // rcx
  __int64 v18; // r8
  signed __int64 v19; // rsi
  __int16 v20; // ax
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+60h] [rbp-A0h]
  __int128 v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-60h]
  __int128 v30; // [rsp+B0h] [rbp-50h]
  __int128 v31; // [rsp+C0h] [rbp-40h]
  __int128 v32; // [rsp+D0h] [rbp-30h]
  char *v33[17]; // [rsp+E0h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+168h] [rbp+68h]
  int v35; // [rsp+170h] [rbp+70h]
  _WORD v36[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v37; // [rsp+208h] [rbp+108h]
  int v38; // [rsp+210h] [rbp+110h]
  _WORD v39[68]; // [rsp+220h] [rbp+120h] BYREF
  _WORD *v40; // [rsp+2A8h] [rbp+1A8h]
  int v41; // [rsp+2B0h] [rbp+1B0h]

  v35 = 65;
  hMem = v33;
  LOWORD(v33[0]) = 0;
  if ( PathIsURLW(lpString) )
  {
    v11 = (struct ShStrW *)*((_QWORD *)a2 + 17);
    if ( v11 != a2 )
      LocalFree(v11);
    *(_WORD *)a2 = 0;
    *((_QWORD *)a2 + 17) = a2;
    *((_DWORD *)a2 + 36) = 65;
    Error = ShStrW::_SetStr((char **)a2, lpString);
    if ( Error >= 0 )
      Error = 1;
  }
  else
  {
    ShStrW::Reset(a2);
    if ( hMem != v33 )
      LocalFree(hMem);
    LOWORD(v33[0]) = 0;
    hMem = v33;
    v35 = 65;
    Error = ShStrW::_SetStr(v33, lpString);
    TrimAndStripInsignificantWhite((unsigned __int16 *)hMem);
    if ( Error >= 0 )
    {
      v40 = v39;
      v37 = v36;
      v22 = (unsigned __int16 *)hMem;
      v39[0] = 0;
      v41 = 65;
      v36[0] = 0;
      v38 = 65;
      memset_0(&v28, 0, 0x50uLL);
      LODWORD(v29) = 9;
      *((_QWORD *)&v28 + 1) = L"file";
      LODWORD(v28) = 8;
      BreakFragment((const WCHAR **)&v22, (struct _UrlParts *)&v28);
      BreakServer((const unsigned __int16 **)&v22, (struct _UrlParts *)&v28, 1);
      BreakPath(&v22, (struct _UrlParts *)&v28);
      v23 = v28;
      v25 = v30;
      *(_OWORD *)lpWideCharStr = v29;
      v27 = v32;
      v26 = v31;
      if ( (a3 & 0x10000) != 0
        || (v7 = a3 | 0x1000,
            Error = EscapePath((struct _UrlParts *)&v28, a3 | 0x1000, (struct _UrlParts *)&v23, (struct ShStrW *)v39),
            Error < 0) )
      {
        v8 = (unsigned __int16 *)lpWideCharStr[1];
      }
      else
      {
        v8 = (unsigned __int16 *)lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_8:
          if ( (v23 & 0x100) != 0 )
            lpWideCharStr[1] = &pszBase;
LABEL_10:
          if ( Error < 0 )
            goto LABEL_17;
          if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
          {
            v9 = BuildUrl((struct _UrlParts *)&v23, a3, a2);
LABEL_14:
            Error = v9;
            if ( v9 >= 0 && a3 < 0 )
              WininetFixFileSlashes(*((unsigned __int16 **)a2 + 17));
            goto LABEL_17;
          }
          v13 = (struct ShStrW *)*((_QWORD *)a2 + 17);
          if ( v13 != a2 )
            LocalFree(v13);
          *(_WORD *)a2 = 0;
          *((_QWORD *)a2 + 17) = a2;
          *((_DWORD *)a2 + 36) = 65;
          v14 = lstrlenW(L"file://");
          v15 = v14;
          if ( !v14 )
          {
            Error = ResultFromKnownLastError();
            goto LABEL_50;
          }
          Error = ShStrW::SetSize(a2, v14 + 1);
          if ( Error >= 0 )
          {
            v16 = *((unsigned int *)a2 + 36);
            Error = 0;
            v17 = (char *)*((_QWORD *)a2 + 17);
            if ( (unsigned __int64)(v16 - 1) > 0x7FFFFFFE )
              Error = -2147024809;
            if ( Error < 0 )
            {
              if ( !*((_DWORD *)a2 + 36) )
                goto LABEL_50;
            }
            else if ( v15 <= 0x7FFFFFFE )
            {
              Error = 0;
              if ( !*((_DWORD *)a2 + 36) )
                goto LABEL_47;
              v18 = v15 - v16;
              v19 = (char *)L"file://" - v17;
              while ( v18 + v16 )
              {
                v20 = *(_WORD *)&v17[v19];
                if ( !v20 )
                  break;
                *(_WORD *)v17 = v20;
                v17 += 2;
                if ( !--v16 )
                  goto LABEL_47;
              }
              if ( !v16 )
              {
LABEL_47:
                v17 -= 2;
                Error = -2147024774;
              }
            }
            else
            {
              Error = -2147024809;
            }
            *(_WORD *)v17 = 0;
          }
LABEL_50:
          if ( Error >= 0 )
          {
            v9 = BuildDosPath((struct _UrlParts *)&v23, a2, a3);
            goto LABEL_14;
          }
LABEL_17:
          ShStrW::Reset((ShStrW *)v36);
          ShStrW::Reset((ShStrW *)v39);
          goto LABEL_18;
        }
        if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v7, &v21) )
        {
          v12 = v21;
          Error = ShStrW::SetSize((ShStrW *)v36, v21);
          if ( Error >= 0 )
          {
            v22 = v37;
            EscapeString(v8, v7, v37, v12, &v22, &v21);
            v8 = v37;
            lpWideCharStr[1] = v37;
          }
        }
      }
      if ( v8 )
        goto LABEL_10;
      goto LABEL_8;
    }
  }
LABEL_18:
  ShStrW::Reset((ShStrW *)v33);
  return (unsigned int)Error;
}
