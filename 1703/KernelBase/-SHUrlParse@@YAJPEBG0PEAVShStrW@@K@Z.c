/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032F60 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003EF8 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x180004694 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180004724 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180009860 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CharLowerW @ 0x180028A30 (CharLowerW.c)
 *     StrCmpW @ 0x180028FB0 (StrCmpW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     StrChrW @ 0x180033E50 (StrChrW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048B80 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180048EC4 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18004927C (-CanonSegments@@YAXPEAGKH@Z.c)
 *     StrRChrW @ 0x1800631E0 (StrRChrW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(unsigned __int16 *a1, LPCWSTR lpString, struct ShStrW **a3, int a4)
{
  int Error; // ebx
  int v9; // eax
  int v10; // r15d
  PCWSTR v11; // r14
  __int16 v12; // si
  int v13; // eax
  struct ShStrW *v15; // rcx
  struct ShStrW *v16; // rcx
  PWSTR v17; // rax
  WCHAR *v18; // rbx
  const WCHAR *v19; // rax
  const WCHAR *v20; // rbx
  const WCHAR *v21; // rdx
  struct ShStrW *v22; // rcx
  unsigned int v23; // eax
  unsigned __int64 v24; // r14
  __int64 v25; // rdx
  char *v26; // rcx
  __int64 v27; // r8
  signed __int64 v28; // rsi
  __int16 v29; // ax
  const WCHAR *v30; // rbx
  __int128 v31; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpStringa[2]; // [rsp+50h] [rbp-B0h]
  LPCWSTR v34[2]; // [rsp+60h] [rbp-A0h]
  __int128 v35; // [rsp+70h] [rbp-90h]
  _OWORD v36[5]; // [rsp+80h] [rbp-80h] BYREF
  char *v37[17]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+158h] [rbp+58h]
  int v39; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v40[18]; // [rsp+170h] [rbp+70h] BYREF
  int v41; // [rsp+200h] [rbp+100h]
  const WCHAR *v42[10]; // [rsp+210h] [rbp+110h] BYREF

  v41 = 65;
  v40[17] = (unsigned __int16 *)v40;
  v39 = 65;
  psz1 = (PCWSTR)v37;
  LOWORD(v40[0]) = 0;
  LOWORD(v37[0]) = 0;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    v15 = a3[17];
    if ( v15 != (struct ShStrW *)a3 )
      LocalFree(v15);
    *(_WORD *)a3 = 0;
    a3[17] = (struct ShStrW *)a3;
    *((_DWORD *)a3 + 36) = 65;
    Error = ShStrW::_SetStr((char **)a3, lpString);
    goto LABEL_22;
  }
  Error = CopyUrlForParse(lpString, (struct ShStrW *)v37, a4);
  if ( Error < 0 )
    goto LABEL_31;
  if ( StrCmpW(psz1, L"://") )
  {
    v9 = BreakUrls((unsigned __int16 *)psz1, (struct _UrlParts *)v36, a1, v40, (struct _UrlParts *)v42, a4);
    Error = v9;
    if ( v9 < 0 )
      goto LABEL_31;
    if ( v9 )
    {
      v31 = v36[0];
      *(_OWORD *)lpStringa = v36[2];
      *(_OWORD *)pszStart = v36[1];
      v35 = v36[4];
      *(_OWORD *)v34 = v36[3];
    }
    else
    {
      BlendParts((struct _UrlParts *)v36, v42, (struct _UrlParts *)&v31);
    }
    v10 = (int)pszStart[0];
    if ( (a4 & 0x8000000) != 0 )
    {
LABEL_13:
      if ( v10 != 9 || (a4 & 0x10000) == 0 )
      {
        v13 = BuildUrl((struct _UrlParts *)&v31, a4, (struct ShStrW *)a3);
        goto LABEL_15;
      }
      v22 = a3[17];
      if ( v22 != (struct ShStrW *)a3 )
        LocalFree(v22);
      *(_WORD *)a3 = 0;
      a3[17] = (struct ShStrW *)a3;
      *((_DWORD *)a3 + 36) = 65;
      v23 = lstrlenW(L"file://");
      v24 = v23;
      if ( v23 )
      {
        Error = ShStrW::SetSize((ShStrW *)a3, v23 + 1);
        if ( Error >= 0 )
        {
          v25 = *((unsigned int *)a3 + 36);
          Error = 0;
          v26 = (char *)a3[17];
          if ( (unsigned __int64)(v25 - 1) > 0x7FFFFFFE )
            Error = -2147024809;
          if ( Error < 0 )
          {
            if ( !*((_DWORD *)a3 + 36) )
              goto LABEL_75;
          }
          else if ( v24 <= 0x7FFFFFFE )
          {
            Error = 0;
            if ( !*((_DWORD *)a3 + 36) )
              goto LABEL_72;
            v27 = v24 - v25;
            v28 = (char *)L"file://" - v26;
            while ( v27 + v25 )
            {
              v29 = *(_WORD *)&v26[v28];
              if ( !v29 )
                break;
              *(_WORD *)v26 = v29;
              v26 += 2;
              if ( !--v25 )
                goto LABEL_72;
            }
            if ( !v25 )
            {
LABEL_72:
              v26 -= 2;
              Error = -2147024774;
            }
          }
          else
          {
            Error = -2147024809;
          }
          *(_WORD *)v26 = 0;
        }
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
LABEL_75:
      if ( Error < 0 )
        goto LABEL_31;
      v13 = BuildDosPath((struct _UrlParts *)&v31, (struct ShStrW *)a3, a4);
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
        v30 = (const WCHAR *)a3[17];
        if ( psz1 != (PCWSTR)v37 )
          LocalFree((HLOCAL)psz1);
        LOWORD(v37[0]) = 0;
        psz1 = (PCWSTR)v37;
        v39 = 65;
        Error = ShStrW::_SetStr(v37, v30);
        if ( Error < 0 )
          goto LABEL_31;
        Error = SHUrlEscape(psz1, (struct ShStrW *)a3, a4);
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
    v12 = v31;
    if ( pszStart[1] && (v31 & 2) != 0 )
    {
      v17 = StrRChrW(pszStart[1], 0LL, 0x40u);
      v18 = v17;
      if ( !v17 )
        v18 = (WCHAR *)v11;
      CharLowerW(v18);
      v19 = StrChrW(v18, 0x3Au);
      v20 = v19;
      if ( v19 )
      {
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            if ( !StrCmpW(v19, L":21") )
LABEL_54:
              *v20 = 0;
          }
          else
          {
            switch ( v10 )
            {
              case 2:
                v21 = L":80";
                break;
              case 3:
                v21 = L":70";
                break;
              case 11:
                v21 = L":443";
                break;
              default:
                goto LABEL_9;
            }
            if ( !StrCmpW(v19, v21) )
              goto LABEL_54;
          }
        }
      }
    }
LABEL_9:
    if ( LODWORD(lpStringa[1]) )
      CanonSegments(lpStringa[0], (unsigned int)lpStringa[1], v12 & 0x200);
    if ( LODWORD(v34[1]) )
    {
      CanonSegments(v34[0], (unsigned int)v34[1], 0);
      CanonCombineSegs((struct _UrlParts *)&v31);
    }
    goto LABEL_13;
  }
  v16 = a3[17];
  if ( v16 != (struct ShStrW *)a3 )
    LocalFree(v16);
  *(_WORD *)a3 = 0;
  a3[17] = (struct ShStrW *)a3;
  *((_DWORD *)a3 + 36) = 65;
  Error = ShStrW::_SetStr((char **)a3, L":///");
LABEL_22:
  if ( Error < 0 )
    goto LABEL_31;
LABEL_23:
  ShStrW::Reset((ShStrW *)v37);
  ShStrW::Reset((ShStrW *)v40);
  return (unsigned int)Error;
}
