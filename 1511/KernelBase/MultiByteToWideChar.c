/*
 * XREFs of MultiByteToWideChar @ 0x180029E90
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800258E0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180027520 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180029DF0 (K32GetDeviceDriverBaseNameW.c)
 *     SHRegOpenUSKeyA @ 0x18006F230 (SHRegOpenUSKeyA.c)
 *     UnicodeFromAnsi @ 0x1800A0ED8 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800A10B0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800A1830 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800A18C0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800A1970 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800A1A10 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A260C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     InternetTimeFromSystemTimeW @ 0x1800A4130 (InternetTimeFromSystemTimeW.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B6270 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x180016FF0 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetWCDecomposedMB @ 0x1800519AC (GetWCDecomposedMB.c)
 *     InsertLegacyDecomposedCharacter @ 0x180051A50 (InsertLegacyDecomposedCharacter.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     GetMacCodePage @ 0x1800AA680 (GetMacCodePage.c)
 *     GetWCDecomposedMBErr @ 0x1800AA7DC (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800AA8CC (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800AE2DC (UTF7ToUnicode.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  WCHAR *v6; // r12
  int v7; // r14d
  unsigned __int64 UTF8StringByteCount; // rsi
  LPCCH v9; // rbx
  DWORD v10; // r13d
  UINT v11; // edi
  _QWORD *v12; // r13
  DWORD v13; // ecx
  const CHAR *v15; // r11
  __int64 v16; // rsi
  WCHAR *v17; // r15
  LPWSTR v18; // rdi
  int v19; // eax
  __int64 v20; // r15
  int i; // edx
  __int64 v22; // rax
  UINT v23; // edi
  NTSTATUS v24; // ebx
  ULONG v25; // eax
  __int64 v27; // rcx
  LPCCH v28; // rax
  DWORD v29; // ecx
  _WORD *v30; // r10
  __int64 v31; // rcx
  LPCCH v32; // rax
  int v33; // edx
  WCHAR v34; // cx
  __int64 v35; // r10
  __int64 v36; // rax
  __int16 v37; // cx
  LCID *v38; // rax
  int inserted; // eax
  unsigned __int64 v40; // r15
  __int64 v41; // r10
  unsigned __int16 v42; // dx
  int v43; // edx
  __int64 v44; // r11
  __int16 v45; // cx
  _BYTE *v46; // r11
  __int64 v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int16 v50; // r8
  WCHAR v51; // cx
  int v52; // eax
  unsigned __int8 v53; // cl
  __int64 v54; // rdx
  unsigned __int16 v55; // r8
  int v56; // eax
  unsigned __int8 v57; // cl
  __int64 v58; // rdx
  unsigned __int16 v59; // r11
  _BYTE *v60; // r10
  __int64 v61; // rax
  int v62; // r11d
  __int64 v63; // rdx
  __int64 v64; // rax
  UINT MacCodePage; // eax
  unsigned __int64 v66; // r15
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  WCHAR v73; // cx
  __int64 v74; // rdx
  __int64 v75; // rdx
  CHAR v76; // al
  WCHAR v77; // cx
  int v78; // [rsp+40h] [rbp-39h] BYREF
  const CHAR *v79; // [rsp+48h] [rbp-31h] BYREF
  DWORD v80; // [rsp+50h] [rbp-29h]
  ULONG UnicodeStringActualByteCount; // [rsp+54h] [rbp-25h] BYREF
  _QWORD *v82; // [rsp+58h] [rbp-21h] BYREF
  _WORD v83[6]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v84[4]; // [rsp+6Ch] [rbp-Dh] BYREF

  v6 = lpWideCharStr;
  v7 = 0;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v80 = dwFlags;
  v9 = lpMultiByteStr;
  v10 = dwFlags;
  v11 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 > 1
      || !cbMultiByte
      || cchWideChar < 0
      || !lpMultiByteStr
      || cchWideChar && (!lpWideCharStr || lpMultiByteStr == (LPCCH)lpWideCharStr) )
    {
      goto LABEL_59;
    }
    if ( CodePage == 65001 )
    {
      if ( (dwFlags & 0xFFFFFFF7) != 0 )
      {
        v29 = 1004;
        goto LABEL_60;
      }
    }
    else if ( dwFlags )
    {
      v29 = 1004;
      goto LABEL_60;
    }
    if ( cbMultiByte <= -1 )
    {
      v27 = 0x7FFFFFFFLL;
      v28 = lpMultiByteStr;
      while ( *v28 )
      {
        ++v28;
        if ( !--v27 )
          goto LABEL_59;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v27 + 1;
      if ( UTF8StringByteCount > 0x7FFFFFFF )
      {
LABEL_59:
        v29 = 87;
LABEL_60:
        SetLastError_0(v29);
        return v7;
      }
    }
    v23 = v11 - 65000;
    if ( !v23 )
      return UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, lpWideCharStr, (unsigned int)cchWideChar);
    if ( v23 != 1 )
      return v7;
    UnicodeStringActualByteCount = 0;
    if ( !cchWideChar )
      v6 = 0LL;
    v24 = RtlUTF8ToUnicodeN(v6, 2 * cchWideChar, &UnicodeStringActualByteCount, lpMultiByteStr, UTF8StringByteCount);
    if ( v24 < 0 )
    {
      v29 = 87;
      if ( v24 == -1073741789 )
        v29 = 122;
      goto LABEL_60;
    }
    v25 = UnicodeStringActualByteCount;
    if ( !UnicodeStringActualByteCount )
    {
      SetLastError_0(0);
      v25 = UnicodeStringActualByteCount;
    }
    if ( v24 == 263 && (v10 & 8) != 0 )
    {
      SetLastError_0(0x459u);
      return v7;
    }
    if ( v25 > 0x7FFFFFFF )
      goto LABEL_59;
    return v25 >> 1;
  }
  if ( !cbMultiByte
    || cchWideChar < 0
    || !lpMultiByteStr
    || cchWideChar && (!lpWideCharStr || lpMultiByteStr == (LPCCH)lpWideCharStr) )
  {
    goto LABEL_70;
  }
  if ( cbMultiByte <= -1 )
  {
    v31 = 0x7FFFFFFFLL;
    v32 = lpMultiByteStr;
    while ( *v32 )
    {
      ++v32;
      if ( !--v31 )
        goto LABEL_70;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v31 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_70;
  }
  if ( v11 == 3 )
  {
    LODWORD(v79) = NtCurrentTeb()->CurrentLocale;
    v38 = NlsValidateLocale((LCID *)&v79, 0LL);
    if ( !v38 )
      goto LABEL_11;
    v11 = *(unsigned __int16 *)(*((_QWORD *)v38 + 4) + 110LL);
  }
  if ( !v11 )
  {
    v11 = gAnsiCodePage;
    v12 = (_QWORD *)gpACPHashN;
    goto LABEL_15;
  }
LABEL_11:
  if ( v11 == gAnsiCodePage )
  {
    v12 = (_QWORD *)gpACPHashN;
    goto LABEL_15;
  }
  if ( v11 == 1 )
  {
    v11 = gOemCodePage;
    v12 = (_QWORD *)gpOEMCPHashN;
    goto LABEL_15;
  }
  if ( v11 == gOemCodePage )
  {
    v12 = (_QWORD *)gpOEMCPHashN;
LABEL_15:
    if ( v12 )
    {
      v82 = (_QWORD *)v12[1];
      if ( !v82 )
      {
        if ( (v80 & 0xFFFFFFF0) != 0 || (v80 & 3) == 3 )
          goto LABEL_19;
        v15 = &v9[(int)UTF8StringByteCount];
        v79 = v15;
        if ( (v80 & 4) == 0 || (v16 = v12[4]) == 0 )
          v16 = v12[3];
        if ( cchWideChar )
        {
          v17 = &lpWideCharStr[cchWideChar];
          v18 = lpWideCharStr;
          if ( *(_WORD *)(v12[2] + 2LL) == 1 )
          {
            if ( (v80 & 2) == 0 )
            {
              v19 = (_DWORD)v15 - (_DWORD)v9;
              v20 = (2LL * cchWideChar) >> 1;
              v7 = (_DWORD)v15 - (_DWORD)v9;
              if ( (v80 & 8) == 0 )
              {
                if ( v20 < v19 )
                  v7 = (2LL * cchWideChar) >> 1;
                for ( i = v7; i > 0; *(v18 - 1) = *(_WORD *)(v16 + 2 * v22) )
                {
                  v22 = *(unsigned __int8 *)v9;
                  ++v18;
                  ++v9;
                  --i;
                }
                goto LABEL_32;
              }
              if ( v20 < v19 )
                v7 = (2LL * cchWideChar) >> 1;
              v33 = v7;
              if ( v7 <= 0 )
              {
LABEL_32:
                if ( v9 >= v15 )
                  return v7;
                goto LABEL_88;
              }
              while ( 1 )
              {
                v34 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
                *v18 = v34;
                v35 = v12[2];
                if ( v34 == *(_WORD *)(v35 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v35 + 10) )
                  goto LABEL_162;
                if ( (unsigned __int16)(v34 + 0x2000) <= 0x18FFu )
                  goto LABEL_162;
                ++v9;
                ++v18;
                if ( --v33 <= 0 )
                  goto LABEL_32;
              }
            }
            if ( (v80 & 8) != 0 )
            {
              if ( v9 < v15 )
              {
                do
                {
                  if ( v18 >= v17 )
                    break;
                  WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v12, v16, (_DWORD)v9, (_DWORD)v18, (__int64)v17);
                  if ( !WCDecomposedSBErr )
                    return 0;
                  v15 = v79;
                  ++v9;
                  v18 += WCDecomposedSBErr;
                }
                while ( v9 < v79 );
              }
            }
            else if ( v9 < v15 )
            {
              do
              {
                if ( v18 >= v17 )
                  break;
                *v18 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
                inserted = InsertLegacyDecomposedCharacter(v18, v17);
                v15 = v79;
                ++v9;
                v18 += inserted;
              }
              while ( v9 < v79 );
            }
            goto LABEL_93;
          }
          if ( (v80 & 2) != 0 )
          {
            if ( (v80 & 8) != 0 )
            {
              if ( v9 < v15 )
              {
                do
                {
                  if ( v18 >= v17 )
                    break;
                  WCDecomposedMBErr = GetWCDecomposedMBErr(
                                        (_DWORD)v12,
                                        v16,
                                        (_DWORD)v9,
                                        (_DWORD)v15,
                                        (__int64)v18,
                                        (__int64)v17,
                                        (__int64)&v78);
                  if ( !WCDecomposedMBErr )
                    return 0;
                  v15 = v79;
                  v9 += v78;
                  v18 += WCDecomposedMBErr;
                }
                while ( v9 < v79 );
              }
            }
            else if ( v9 < v15 )
            {
              do
              {
                if ( v18 >= v17 )
                  break;
                WCDecomposedMB = GetWCDecomposedMB(
                                   (_DWORD)v12,
                                   v16,
                                   (_DWORD)v9,
                                   (_DWORD)v15,
                                   (__int64)v18,
                                   (__int64)v17,
                                   (__int64)&v78);
                v15 = v79;
                v9 += v78;
                v18 += WCDecomposedMB;
              }
              while ( v9 < v79 );
            }
            goto LABEL_93;
          }
          if ( (v80 & 8) != 0 )
          {
            if ( v9 < v15 )
            {
              while ( v18 < v17 )
              {
                v58 = v12[6];
                if ( v58 && (v59 = *(_WORD *)(v58 + 2LL * *(unsigned __int8 *)v9)) != 0 )
                {
                  v60 = v9 + 1;
                  if ( v9 + 1 == v79 )
                    goto LABEL_162;
                  if ( !*v60 )
                    goto LABEL_162;
                  v61 = v59;
                  v62 = 2;
                  LOWORD(v61) = *(_WORD *)(v58 + 2 * (v61 + (unsigned __int8)*v60));
                  *v18 = v61;
                  v63 = v12[2];
                  if ( (_WORD)v61 == *(_WORD *)(v63 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v63 + 10) )
                    goto LABEL_162;
                }
                else
                {
                  v62 = 1;
                  v73 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
                  *v18 = v73;
                  v74 = v12[2];
                  if ( v73 == *(_WORD *)(v74 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v74 + 10)
                    || (unsigned __int16)(v73 + 0x2000) <= 0x18FFu )
                  {
                    goto LABEL_162;
                  }
                }
                v64 = v62;
                ++v18;
                v15 = v79;
                v9 += v64;
                if ( v9 >= v79 )
                  goto LABEL_93;
              }
            }
            goto LABEL_93;
          }
          if ( v9 >= v15 )
          {
LABEL_93:
            v7 = v18 - lpWideCharStr;
            goto LABEL_32;
          }
          while ( 1 )
          {
            if ( v18 >= v17 )
              goto LABEL_93;
            v49 = v12[6];
            if ( v49 && (v50 = *(_WORD *)(v49 + 2LL * *(unsigned __int8 *)v9)) != 0 )
            {
              if ( v9 + 1 != v15 )
              {
                v53 = v9[1];
                if ( v53 )
                {
                  *v18 = *(_WORD *)(v49 + 2 * (v50 + (unsigned __int64)v53));
                  v52 = 2;
                  goto LABEL_132;
                }
              }
              v51 = *(_WORD *)(v12[2] + 6LL);
            }
            else
            {
              v51 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
            }
            v52 = 1;
            *v18 = v51;
LABEL_132:
            ++v18;
            v9 += v52;
            if ( v9 >= v15 )
              goto LABEL_93;
          }
        }
        v30 = (_WORD *)v12[2];
        if ( v30[1] == 1 )
        {
          if ( (v80 & 2) != 0 )
          {
            if ( (v80 & 8) != 0 )
            {
              if ( v9 < v15 )
              {
                v66 = (unsigned __int64)v79;
                while ( 1 )
                {
                  v67 = GetWCDecomposedSBErr((_DWORD)v12, v16, (_DWORD)v9, (unsigned int)v83, (__int64)v84);
                  if ( !v67 )
                    break;
                  ++v9;
                  v7 += v67;
                  if ( (unsigned __int64)v9 >= v66 )
                    return v7;
                }
                return 0;
              }
            }
            else if ( v9 < v15 )
            {
              v40 = (unsigned __int64)v79;
              do
              {
                v83[0] = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
                v7 += InsertLegacyDecomposedCharacter(v83, v84);
                ++v9;
              }
              while ( (unsigned __int64)v9 < v40 );
            }
            return v7;
          }
          if ( (v80 & 8) == 0 )
            return (_DWORD)v15 - (_DWORD)v9;
          v7 = (_DWORD)v15 - (_DWORD)v9;
          if ( v9 >= v15 )
            return v7;
          while ( 1 )
          {
            v36 = *(unsigned __int8 *)v9;
            v37 = *(_WORD *)(v16 + 2 * v36);
            v83[0] = v37;
            if ( v37 == v30[3] && (_WORD)v36 != v30[5] )
              break;
            if ( (unsigned __int16)(v37 + 0x2000) <= 0x18FFu )
              break;
            if ( ++v9 >= v15 )
              return v7;
          }
LABEL_162:
          SetLastError_0(0x459u);
          return 0;
        }
        if ( (v80 & 2) != 0 )
        {
          if ( (v80 & 8) != 0 )
          {
            if ( v9 < v15 )
            {
              while ( 1 )
              {
                v68 = GetWCDecomposedMBErr(
                        (_DWORD)v12,
                        v16,
                        (_DWORD)v9,
                        (_DWORD)v15,
                        (__int64)v83,
                        (__int64)v84,
                        (__int64)&v78);
                if ( !v68 )
                  break;
                v7 += v68;
                LODWORD(v15) = (_DWORD)v79;
                v9 += v78;
                if ( v9 >= v79 )
                  return v7;
              }
              return 0;
            }
          }
          else if ( v9 < v15 )
          {
            do
            {
              v69 = GetWCDecomposedMB(
                      (_DWORD)v12,
                      v16,
                      (_DWORD)v9,
                      (_DWORD)v15,
                      (__int64)v83,
                      (__int64)v84,
                      (__int64)&v78);
              LODWORD(v15) = (_DWORD)v79;
              v7 += v69;
              v9 += v78;
            }
            while ( v9 < v79 );
          }
          return v7;
        }
        if ( (v80 & 8) != 0 )
        {
          if ( v9 < v15 )
          {
            v41 = v12[6];
            while ( 1 )
            {
              if ( v41 && (v42 = *(_WORD *)(v41 + 2LL * *(unsigned __int8 *)v9)) != 0 )
              {
                v46 = v9 + 1;
                if ( v9 + 1 == v79 )
                  goto LABEL_162;
                if ( !*v46 )
                  goto LABEL_162;
                v47 = v12[2];
                v48 = v42;
                v43 = 2;
                v83[0] = *(_WORD *)(v41 + 2 * (v48 + (unsigned __int8)*v46));
                if ( v83[0] == *(_WORD *)(v47 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v47 + 10) )
                  goto LABEL_162;
              }
              else
              {
                v43 = 1;
                v44 = v12[2];
                v45 = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
                v83[0] = v45;
                if ( v45 == *(_WORD *)(v44 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v44 + 10)
                  || (unsigned __int16)(v45 + 0x2000) <= 0x18FFu )
                {
                  goto LABEL_162;
                }
              }
              ++v7;
              v9 += v43;
              if ( v9 >= v79 )
                return v7;
            }
          }
          return v7;
        }
        if ( v9 >= v15 )
          return v7;
        v54 = v12[6];
        while ( 1 )
        {
          if ( v54 && (v55 = *(_WORD *)(v54 + 2LL * *(unsigned __int8 *)v9)) != 0 )
          {
            if ( v9 + 1 != v15 )
            {
              v57 = v9[1];
              if ( v57 )
              {
                v83[0] = *(_WORD *)(v54 + 2 * (v55 + (unsigned __int64)v57));
                v56 = 2;
                goto LABEL_143;
              }
            }
            v83[0] = v30[3];
          }
          else
          {
            v83[0] = *(_WORD *)(v16 + 2LL * *(unsigned __int8 *)v9);
          }
          v56 = 1;
LABEL_143:
          ++v7;
          v9 += v56;
          if ( v9 >= v15 )
            return v7;
        }
      }
      if ( (v80 & 0xFFFFFFF7) == 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, LPWSTR, int, _QWORD))v82)(
                 v11,
                 v80 | 0x40000000,
                 v9,
                 (unsigned int)UTF8StringByteCount,
                 lpWideCharStr,
                 cchWideChar,
                 0LL);
LABEL_19:
      v13 = 1004;
LABEL_20:
      SetLastError_0(v13);
      return 0;
    }
    v10 = v80;
    goto LABEL_210;
  }
  if ( v11 == 42 )
    goto LABEL_211;
  if ( v11 == 2 )
  {
    MacCodePage = GetMacCodePage();
    v12 = (_QWORD *)gpMACCPHashN;
    v11 = MacCodePage;
    goto LABEL_15;
  }
  if ( !(unsigned int)GetCPHashNode(v11, (__int64 *)&v82) )
  {
    v12 = v82;
    goto LABEL_15;
  }
LABEL_210:
  if ( v11 != 42 )
  {
LABEL_70:
    v13 = 87;
    goto LABEL_20;
  }
LABEL_211:
  if ( v10 )
    goto LABEL_19;
  if ( cchWideChar )
  {
    if ( cchWideChar < (int)UTF8StringByteCount )
    {
LABEL_88:
      SetLastError_0(0x7Au);
      return 0;
    }
    v75 = (int)UTF8StringByteCount;
    if ( (int)UTF8StringByteCount > 0 )
    {
      do
      {
        v76 = *v9;
        if ( *v9 >= 0x20u )
          v77 = (unsigned __int8)v76 | 0xF000;
        else
          v77 = v76;
        *v6 = v77;
        ++v9;
        ++v6;
        --v75;
      }
      while ( v75 );
    }
  }
  return UTF8StringByteCount;
}
