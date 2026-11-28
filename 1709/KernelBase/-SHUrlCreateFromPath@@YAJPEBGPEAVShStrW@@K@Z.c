/*
 * XREFs of ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180007CC4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x18004CB10 (UrlCreateFromPathW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathA @ 0x1800B59A0 (UrlCreateFromPathA.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003088 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180047620 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180048C40 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180049700 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x180049974 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     PathIsURLW @ 0x18004A0D0 (PathIsURLW.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B020 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B758 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18004C430 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18004CBBC (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18005EC40 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180079B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall SHUrlCreateFromPath(LPCWSTR lpString, unsigned __int16 **a2, int a3)
{
  int Error; // ebx
  int v7; // esi
  unsigned __int16 *v8; // r15
  int v9; // eax
  unsigned int v11; // r13d
  unsigned __int16 **v12; // rcx
  unsigned int v13; // eax
  unsigned __int64 v14; // r15
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v17; // r8
  signed __int64 v18; // rsi
  __int16 v19; // ax
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-B0h]
  __int128 v24; // [rsp+60h] [rbp-A0h]
  __int128 v25; // [rsp+70h] [rbp-90h]
  __int128 v26; // [rsp+80h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-60h]
  __int128 v29; // [rsp+B0h] [rbp-50h]
  __int128 v30; // [rsp+C0h] [rbp-40h]
  __int128 v31; // [rsp+D0h] [rbp-30h]
  _WORD v32[68]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v33; // [rsp+168h] [rbp+68h]
  int v34; // [rsp+170h] [rbp+70h]
  _WORD v35[68]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int16 *v36; // [rsp+208h] [rbp+108h]
  int v37; // [rsp+210h] [rbp+110h]
  unsigned __int16 *v38[18]; // [rsp+220h] [rbp+120h] BYREF
  int v39; // [rsp+2B0h] [rbp+1B0h]

  v37 = 65;
  v36 = v35;
  v35[0] = 0;
  if ( PathIsURLW(lpString) )
  {
    Error = ShStrW::SetStr((ShStrW *)a2, lpString);
    if ( Error >= 0 )
      Error = 1;
  }
  else
  {
    ShStrW::Reset((ShStrW *)a2);
    Error = ShStrW::SetStr((ShStrW *)v35, lpString);
    TrimAndStripInsignificantWhite(v36);
    if ( Error >= 0 )
    {
      v38[17] = (unsigned __int16 *)v38;
      v33 = v32;
      v21 = v36;
      LOWORD(v38[0]) = 0;
      v39 = 65;
      v32[0] = 0;
      v34 = 65;
      memset_0(&v27, 0, 0x50uLL);
      LODWORD(v28) = 9;
      *((_QWORD *)&v27 + 1) = L"file";
      LODWORD(v27) = 8;
      BreakFragment((const WCHAR **)&v21, (struct _UrlParts *)&v27);
      BreakServer(&v21, (struct _UrlParts *)&v27, 1);
      BreakPath(&v21, (struct _UrlParts *)&v27);
      v22 = v27;
      v24 = v29;
      *(_OWORD *)lpWideCharStr = v28;
      v26 = v31;
      v25 = v30;
      if ( (a3 & 0x10000) != 0
        || (v7 = a3 | 0x1000,
            Error = EscapePath((struct _UrlParts *)&v27, a3 | 0x1000u, (struct _UrlParts *)&v22, v38),
            Error < 0) )
      {
        v8 = (unsigned __int16 *)lpWideCharStr[1];
      }
      else
      {
        v8 = (unsigned __int16 *)lpWideCharStr[1];
        if ( !lpWideCharStr[1] )
        {
LABEL_6:
          if ( (v22 & 0x100) != 0 )
            lpWideCharStr[1] = &word_18017DD84;
LABEL_8:
          if ( Error < 0 )
            goto LABEL_15;
          if ( LODWORD(lpWideCharStr[0]) != 9 || (a3 & 0x10000) == 0 )
          {
            v9 = BuildUrl((struct _UrlParts *)&v22, a3, (struct ShStrW *)a2);
LABEL_12:
            Error = v9;
            if ( v9 >= 0 && a3 < 0 )
              WininetFixFileSlashes(a2[17]);
            goto LABEL_15;
          }
          v12 = (unsigned __int16 **)a2[17];
          if ( v12 != a2 )
            LocalFree(v12);
          *(_WORD *)a2 = 0;
          a2[17] = (unsigned __int16 *)a2;
          *((_DWORD *)a2 + 36) = 65;
          v13 = lstrlenW(L"file://");
          v14 = v13;
          if ( !v13 )
          {
            Error = ResultFromKnownLastError();
            goto LABEL_47;
          }
          Error = ShStrW::SetSize((ShStrW *)a2, v13 + 1);
          if ( Error >= 0 )
          {
            v15 = *((unsigned int *)a2 + 36);
            Error = 0;
            v16 = (char *)a2[17];
            if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
              Error = -2147024809;
            if ( Error < 0 )
            {
              if ( !*((_DWORD *)a2 + 36) )
                goto LABEL_47;
            }
            else if ( v14 <= 0x7FFFFFFE )
            {
              Error = 0;
              if ( !*((_DWORD *)a2 + 36) )
                goto LABEL_44;
              v17 = v14 - v15;
              v18 = (char *)L"file://" - v16;
              while ( v17 + v15 )
              {
                v19 = *(_WORD *)&v16[v18];
                if ( !v19 )
                  break;
                *(_WORD *)v16 = v19;
                v16 += 2;
                if ( !--v15 )
                  goto LABEL_44;
              }
              if ( !v15 )
              {
LABEL_44:
                v16 -= 2;
                Error = -2147024774;
              }
            }
            else
            {
              Error = -2147024809;
            }
            *(_WORD *)v16 = 0;
          }
LABEL_47:
          if ( Error >= 0 )
          {
            v9 = BuildDosPath((struct _UrlParts *)&v22, a2, a3);
            goto LABEL_12;
          }
LABEL_15:
          ShStrW::Reset((ShStrW *)v32);
          ShStrW::Reset((ShStrW *)v38);
          goto LABEL_16;
        }
        if ( (unsigned int)GetEscapeStringSize(lpWideCharStr[1], v7, &v20) )
        {
          v11 = v20;
          Error = ShStrW::SetSize((ShStrW *)v32, v20);
          if ( Error >= 0 )
          {
            v21 = v33;
            EscapeString(v8, v7, v33, v11, &v21, &v20);
            v8 = v33;
            lpWideCharStr[1] = v33;
          }
        }
      }
      if ( v8 )
        goto LABEL_8;
      goto LABEL_6;
    }
  }
LABEL_16:
  ShStrW::Reset((ShStrW *)v35);
  return (unsigned int)Error;
}
