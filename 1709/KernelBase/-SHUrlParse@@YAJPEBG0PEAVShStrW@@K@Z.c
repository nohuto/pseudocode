/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18004A388 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B49C8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003088 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x1800052E4 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180005374 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     CharLowerW @ 0x180035D40 (CharLowerW.c)
 *     StrCmpW @ 0x1800364F0 (StrCmpW.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     StrChrW @ 0x180047820 (StrChrW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180049850 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B020 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B758 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C688 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x180060F08 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     StrRChrW @ 0x18006C050 (StrRChrW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180079B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, LPCWSTR lpString, struct ShStrW **a3, int a4)
{
  int Error; // ebx
  int v9; // eax
  int v10; // r15d
  PCWSTR v11; // r14
  __int16 v12; // si
  int v13; // eax
  struct ShStrW *v15; // rcx
  unsigned int v16; // eax
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  char *v19; // rcx
  __int64 v20; // r8
  signed __int64 v21; // rdi
  __int16 v22; // ax
  PWSTR v23; // rax
  WCHAR *v24; // rbx
  const WCHAR *v25; // rax
  const WCHAR *v26; // rbx
  const WCHAR *v27; // rdx
  struct ShStrW *v28; // rcx
  unsigned int v29; // eax
  unsigned __int64 v30; // r14
  __int64 v31; // rdx
  char *v32; // rcx
  __int64 v33; // r8
  signed __int64 v34; // rsi
  __int16 v35; // ax
  __int128 v36; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpStringa[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR v39[2]; // [rsp+60h] [rbp-A0h]
  __int128 v40; // [rsp+70h] [rbp-90h]
  _OWORD v41[5]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v42[68]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+158h] [rbp+58h]
  int v44; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v45[18]; // [rsp+170h] [rbp+70h] BYREF
  int v46; // [rsp+200h] [rbp+100h]
  const WCHAR *v47[10]; // [rsp+210h] [rbp+110h] BYREF

  v46 = 65;
  v45[17] = (unsigned __int16 *)v45;
  v44 = 65;
  psz1 = v42;
  LOWORD(v45[0]) = 0;
  v42[0] = 0;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    Error = ShStrW::SetStr((ShStrW *)a3, lpString);
    goto LABEL_22;
  }
  Error = CopyUrlForParse(lpString, (struct ShStrW *)v42, a4);
  if ( Error < 0 )
    goto LABEL_31;
  if ( StrCmpW(psz1, L"://") )
  {
    v9 = BreakUrls((unsigned __int16 *)psz1, (struct _UrlParts *)v41, a1, v45, (struct _UrlParts *)v47, a4);
    Error = v9;
    if ( v9 < 0 )
      goto LABEL_31;
    if ( v9 )
    {
      v36 = v41[0];
      *(_OWORD *)lpStringa = v41[2];
      *(_OWORD *)pszStart = v41[1];
      v40 = v41[4];
      *(_OWORD *)v39 = v41[3];
    }
    else
    {
      BlendParts((struct _UrlParts *)v41, v47, (struct _UrlParts *)&v36);
    }
    v10 = (int)pszStart[0];
    if ( (a4 & 0x8000000) != 0 )
    {
LABEL_13:
      if ( v10 != 9 || (a4 & 0x10000) == 0 )
      {
        v13 = BuildUrl((struct _UrlParts *)&v36, a4, (struct ShStrW *)a3);
        goto LABEL_15;
      }
      v28 = a3[17];
      if ( v28 != (struct ShStrW *)a3 )
        LocalFree(v28);
      *(_WORD *)a3 = 0;
      a3[17] = (struct ShStrW *)a3;
      *((_DWORD *)a3 + 36) = 65;
      v29 = lstrlenW(L"file://");
      v30 = v29;
      if ( v29 )
      {
        Error = ShStrW::SetSize((ShStrW *)a3, v29 + 1);
        if ( Error >= 0 )
        {
          v31 = *((unsigned int *)a3 + 36);
          Error = 0;
          v32 = (char *)a3[17];
          if ( (unsigned __int64)(v31 - 1) > 0x7FFFFFFE )
            Error = -2147024809;
          if ( Error < 0 )
          {
            if ( !*((_DWORD *)a3 + 36) )
              goto LABEL_91;
          }
          else if ( v30 <= 0x7FFFFFFE )
          {
            Error = 0;
            if ( !*((_DWORD *)a3 + 36) )
              goto LABEL_88;
            v33 = v30 - v31;
            v34 = (char *)L"file://" - v32;
            while ( v33 + v31 )
            {
              v35 = *(_WORD *)&v32[v34];
              if ( !v35 )
                break;
              *(_WORD *)v32 = v35;
              v32 += 2;
              if ( !--v31 )
                goto LABEL_88;
            }
            if ( !v31 )
            {
LABEL_88:
              v32 -= 2;
              Error = -2147024774;
            }
          }
          else
          {
            Error = -2147024809;
          }
          *(_WORD *)v32 = 0;
        }
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
LABEL_91:
      if ( Error < 0 )
        goto LABEL_31;
      v13 = BuildDosPath((struct _UrlParts *)&v36, (unsigned __int16 **)a3, a4);
LABEL_15:
      Error = v13;
      if ( v13 < 0 )
        goto LABEL_31;
      if ( (a4 & 0x10000000) != 0 )
        Error = SHUrlUnescapeW((unsigned __int16 *)a3[17], a4);
      if ( Error < 0 )
        goto LABEL_31;
      if ( (a4 & 0x24000000) != 0 )
      {
        Error = ShStrW::SetStr((ShStrW *)v42, (LPCWSTR)a3[17]);
        if ( Error < 0 )
          goto LABEL_31;
        Error = SHUrlEscape((WCHAR *)psz1, (struct ShStrW *)a3, a4);
      }
      if ( Error >= 0 )
      {
        if ( a4 < 0 && LODWORD(pszStart[0]) == 9 )
          WininetFixFileSlashes((unsigned __int16 *)a3[17]);
        goto LABEL_22;
      }
LABEL_31:
      ShStrW::Reset((ShStrW *)a3);
      goto LABEL_23;
    }
    v11 = pszStart[1];
    v12 = v36;
    if ( pszStart[1] && (v36 & 2) != 0 )
    {
      v23 = StrRChrW(pszStart[1], 0LL, 0x40u);
      v24 = v23;
      if ( !v23 )
        v24 = (WCHAR *)v11;
      CharLowerW(v24);
      v25 = StrChrW(v24, 0x3Au);
      v26 = v25;
      if ( v25 )
      {
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            if ( !StrCmpW(v25, L":21") )
LABEL_70:
              *v26 = 0;
          }
          else
          {
            switch ( v10 )
            {
              case 2:
                v27 = L":80";
                break;
              case 3:
                v27 = L":70";
                break;
              case 11:
                v27 = L":443";
                break;
              default:
                goto LABEL_9;
            }
            if ( !StrCmpW(v25, v27) )
              goto LABEL_70;
          }
        }
      }
    }
LABEL_9:
    if ( LODWORD(lpStringa[1]) )
      CanonSegments(lpStringa[0], (unsigned int)lpStringa[1], v12 & 0x200);
    if ( LODWORD(v39[1]) )
    {
      CanonSegments(v39[0], (unsigned int)v39[1], 0);
      CanonCombineSegs((struct _UrlParts *)&v36);
    }
    goto LABEL_13;
  }
  v15 = a3[17];
  if ( v15 != (struct ShStrW *)a3 )
    LocalFree(v15);
  *(_WORD *)a3 = 0;
  a3[17] = (struct ShStrW *)a3;
  *((_DWORD *)a3 + 36) = 65;
  v16 = lstrlenW(L":///");
  v17 = v16;
  if ( v16 )
  {
    Error = ShStrW::SetSize((ShStrW *)a3, v16 + 1);
    if ( Error >= 0 )
    {
      v18 = *((unsigned int *)a3 + 36);
      Error = 0;
      v19 = (char *)a3[17];
      if ( (unsigned __int64)(v18 - 1) > 0x7FFFFFFE )
        Error = -2147024809;
      if ( Error < 0 )
      {
        if ( *((_DWORD *)a3 + 36) )
          *(_WORD *)v19 = 0;
      }
      else if ( v17 <= 0x7FFFFFFE )
      {
        Error = 0;
        if ( !*((_DWORD *)a3 + 36) )
          goto LABEL_52;
        v20 = v17 - v18;
        v21 = (char *)L":///" - v19;
        while ( v20 + v18 )
        {
          v22 = *(_WORD *)&v19[v21];
          if ( !v22 )
            break;
          *(_WORD *)v19 = v22;
          v19 += 2;
          if ( !--v18 )
            goto LABEL_52;
        }
        if ( !v18 )
        {
LABEL_52:
          v19 -= 2;
          Error = -2147024774;
        }
        *(_WORD *)v19 = 0;
      }
      else
      {
        Error = -2147024809;
        *(_WORD *)v19 = 0;
      }
    }
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
LABEL_22:
  if ( Error < 0 )
    goto LABEL_31;
LABEL_23:
  ShStrW::Reset((ShStrW *)v42);
  ShStrW::Reset((ShStrW *)v45);
  return (unsigned int)Error;
}
