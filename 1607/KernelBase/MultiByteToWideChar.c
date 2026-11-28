/*
 * XREFs of MultiByteToWideChar @ 0x180016990
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180007220 (InternetTimeFromSystemTimeW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x1800168F0 (K32GetDeviceDriverBaseNameW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18003508C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180054030 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     SHRegOpenUSKeyA @ 0x1800562E0 (SHRegOpenUSKeyA.c)
 *     UnicodeFromAnsi @ 0x18009FFF4 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800A01D0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800A09A0 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800A0A30 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800A0AE0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800A0B80 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1848 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800B4DA0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetCPHashNode @ 0x180035E80 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetWCDecomposedMB @ 0x180054E18 (GetWCDecomposedMB.c)
 *     InsertLegacyDecomposedCharacter @ 0x180054EB0 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800A9540 (GetMacCodePage.c)
 *     GetWCDecomposedMBErr @ 0x1800A969C (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800A978C (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800AD2C8 (UTF7ToUnicode.c)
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
  UINT v11; // edi
  _QWORD *v12; // r14
  __int64 (__fastcall *v13)(_QWORD, _QWORD, LPCCH, _QWORD, LPWSTR, int, _QWORD); // rax
  DWORD v14; // ecx
  const CHAR *v16; // r11
  __int64 v17; // rsi
  WCHAR *v18; // r15
  LPWSTR v19; // rdi
  int v20; // eax
  __int64 v21; // r15
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rcx
  LPCCH v25; // rax
  DWORD v26; // ecx
  UINT v27; // edi
  NTSTATUS v28; // ebx
  ULONG v29; // eax
  _WORD *v31; // r10
  __int64 v32; // rcx
  LPCCH v33; // rax
  int v34; // edx
  WCHAR v35; // cx
  __int64 v36; // r10
  __int64 v37; // rax
  __int16 v38; // cx
  __int64 v39; // rax
  unsigned __int64 v40; // r13
  int inserted; // eax
  __int64 v42; // r10
  unsigned __int16 v43; // dx
  int v44; // edx
  __int64 v45; // r11
  __int16 v46; // cx
  _BYTE *v47; // r11
  __int64 v48; // rdi
  __int64 v49; // rax
  __int64 v50; // rdx
  unsigned __int16 v51; // r8
  WCHAR v52; // cx
  int v53; // eax
  unsigned __int8 v54; // cl
  __int64 v55; // r8
  unsigned __int16 v56; // dx
  int v57; // eax
  unsigned __int8 v58; // cl
  __int64 v59; // rdx
  unsigned __int16 v60; // r11
  _BYTE *v61; // r10
  __int64 v62; // rax
  int v63; // r11d
  __int64 v64; // rdx
  __int64 v65; // rax
  UINT MacCodePage; // eax
  unsigned __int64 v67; // r13
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  WCHAR v74; // cx
  __int64 v75; // rdx
  __int64 v76; // rdx
  CHAR v77; // al
  WCHAR v78; // cx
  LPCCH v79; // [rsp+40h] [rbp-38h] BYREF
  int v80; // [rsp+48h] [rbp-30h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+4Ch] [rbp-2Ch] BYREF
  _QWORD *v82; // [rsp+50h] [rbp-28h] BYREF
  _WORD v83[6]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v84[4]; // [rsp+64h] [rbp-14h] BYREF

  v6 = lpWideCharStr;
  v7 = 0;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v9 = lpMultiByteStr;
  v11 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 <= 1
      && cbMultiByte
      && cchWideChar >= 0
      && lpMultiByteStr
      && (!cchWideChar || lpWideCharStr && lpMultiByteStr != (LPCCH)lpWideCharStr) )
    {
      if ( CodePage == 65001 )
      {
        if ( (dwFlags & 0xFFFFFFF7) != 0 )
        {
          v26 = 1004;
          goto LABEL_48;
        }
      }
      else if ( dwFlags )
      {
        v26 = 1004;
        goto LABEL_48;
      }
      if ( cbMultiByte > -1 )
        goto LABEL_50;
      v24 = 0x7FFFFFFFLL;
      v25 = lpMultiByteStr;
      while ( *v25 )
      {
        ++v25;
        if ( !--v24 )
          goto LABEL_47;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v24 + 1;
      if ( UTF8StringByteCount <= 0x7FFFFFFF )
      {
LABEL_50:
        v27 = v11 - 65000;
        if ( !v27 )
          return UTF7ToUnicode(
                   lpMultiByteStr,
                   (unsigned int)UTF8StringByteCount,
                   lpWideCharStr,
                   (unsigned int)cchWideChar);
        if ( v27 != 1 )
          return v7;
        UnicodeStringActualByteCount = 0;
        if ( !cchWideChar )
          v6 = 0LL;
        v28 = RtlUTF8ToUnicodeN(v6, 2 * cchWideChar, &UnicodeStringActualByteCount, lpMultiByteStr, UTF8StringByteCount);
        if ( v28 < 0 )
        {
          v26 = 87;
          if ( v28 == -1073741789 )
            v26 = 122;
          goto LABEL_48;
        }
        v29 = UnicodeStringActualByteCount;
        if ( !UnicodeStringActualByteCount )
        {
          SetLastError_0(0);
          v29 = UnicodeStringActualByteCount;
        }
        if ( v28 == 263 && (dwFlags & 8) != 0 )
        {
          SetLastError_0(0x459u);
          return v7;
        }
        if ( v29 <= 0x7FFFFFFF )
          return v29 >> 1;
      }
    }
LABEL_47:
    v26 = 87;
LABEL_48:
    SetLastError_0(v26);
    return v7;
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
    v32 = 0x7FFFFFFFLL;
    v33 = lpMultiByteStr;
    while ( *v33 )
    {
      ++v33;
      if ( !--v32 )
        goto LABEL_70;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v32 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_70;
  }
  if ( v11 == 3 )
  {
    LODWORD(v79) = NtCurrentTeb()->CurrentLocale;
    v39 = NlsValidateLocale(&v79, 0LL);
    if ( !v39 )
      goto LABEL_11;
    v11 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 32) + 110LL);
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
  }
  else if ( v11 == 1 )
  {
    v11 = gOemCodePage;
    v12 = (_QWORD *)gpOEMCPHashN;
  }
  else if ( v11 == gOemCodePage )
  {
    v12 = (_QWORD *)gpOEMCPHashN;
  }
  else
  {
    if ( v11 == 42 )
      goto LABEL_210;
    if ( v11 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v12 = (_QWORD *)gpMACCPHashN;
      v11 = MacCodePage;
    }
    else
    {
      if ( (unsigned int)GetCPHashNode(v11, &v82) )
      {
LABEL_209:
        if ( v11 != 42 )
        {
LABEL_70:
          v14 = 87;
          goto LABEL_20;
        }
LABEL_210:
        if ( !dwFlags )
        {
          if ( cchWideChar )
          {
            if ( cchWideChar < (int)UTF8StringByteCount )
              goto LABEL_88;
            v76 = (int)UTF8StringByteCount;
            if ( (int)UTF8StringByteCount > 0 )
            {
              do
              {
                v77 = *v9;
                if ( *v9 >= 0x20u )
                  v78 = (unsigned __int8)v77 | 0xF000;
                else
                  v78 = v77;
                *v6 = v78;
                ++v9;
                ++v6;
                --v76;
              }
              while ( v76 );
            }
          }
          return UTF8StringByteCount;
        }
LABEL_19:
        v14 = 1004;
LABEL_20:
        SetLastError_0(v14);
        return 0;
      }
      v12 = v82;
    }
  }
LABEL_15:
  if ( !v12 )
    goto LABEL_209;
  v13 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, LPWSTR, int, _QWORD))v12[1];
  if ( v13 )
  {
    if ( (dwFlags & 0xFFFFFFF7) == 0 )
      return v13(v11, dwFlags | 0x40000000, v9, (unsigned int)UTF8StringByteCount, lpWideCharStr, cchWideChar, 0LL);
    goto LABEL_19;
  }
  if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
    goto LABEL_19;
  v16 = &v9[(int)UTF8StringByteCount];
  v79 = v16;
  if ( (dwFlags & 4) == 0 || (v17 = v12[4]) == 0 )
    v17 = v12[3];
  if ( cchWideChar )
  {
    v18 = &lpWideCharStr[cchWideChar];
    v19 = lpWideCharStr;
    if ( *(_WORD *)(v12[2] + 2LL) == 1 )
    {
      if ( (dwFlags & 2) == 0 )
      {
        v20 = (_DWORD)v16 - (_DWORD)v9;
        v21 = (2LL * cchWideChar) >> 1;
        if ( (dwFlags & 8) == 0 )
        {
          v22 = (_DWORD)v16 - (_DWORD)v9;
          v79 = (LPCCH)v20;
          if ( v21 < v20 )
          {
            v22 = (2LL * cchWideChar) >> 1;
            v79 = (LPCCH)(unsigned int)v21;
          }
          LODWORD(v21) = (_DWORD)v79;
          if ( (int)v79 > 0 )
          {
            do
            {
              v23 = *(unsigned __int8 *)v9;
              ++v19;
              ++v9;
              --v22;
              *(v19 - 1) = *(_WORD *)(v17 + 2 * v23);
            }
            while ( v22 > 0 );
          }
          goto LABEL_32;
        }
        v79 = (LPCCH)(unsigned int)((_DWORD)v16 - (_DWORD)v9);
        if ( v21 >= v20 )
          LODWORD(v21) = (_DWORD)v79;
        v34 = v21;
        if ( (int)v21 <= 0 )
        {
LABEL_32:
          if ( v9 >= v16 )
            return v21;
LABEL_88:
          v14 = 122;
          goto LABEL_20;
        }
        while ( 1 )
        {
          v35 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
          *v19 = v35;
          v36 = v12[2];
          if ( v35 == *(_WORD *)(v36 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v36 + 10) )
            break;
          if ( (unsigned __int16)(v35 + 0x2000) <= 0x18FFu )
            break;
          ++v9;
          ++v19;
          if ( --v34 <= 0 )
            goto LABEL_32;
        }
LABEL_162:
        v14 = 1113;
        goto LABEL_20;
      }
      if ( (dwFlags & 8) != 0 )
      {
        if ( v9 < v16 )
        {
          do
          {
            if ( v19 >= v18 )
              break;
            WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v12, v17, (_DWORD)v9, (_DWORD)v19, (__int64)v18);
            if ( !WCDecomposedSBErr )
              return 0;
            v16 = v79;
            ++v9;
            v19 += WCDecomposedSBErr;
          }
          while ( v9 < v79 );
        }
      }
      else if ( v9 < v16 )
      {
        do
        {
          if ( v19 >= v18 )
            break;
          *v19 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
          inserted = InsertLegacyDecomposedCharacter(v19, v18);
          v16 = v79;
          ++v9;
          v19 += inserted;
        }
        while ( v9 < v79 );
      }
      goto LABEL_98;
    }
    if ( (dwFlags & 2) != 0 )
    {
      if ( (dwFlags & 8) != 0 )
      {
        if ( v9 < v16 )
        {
          do
          {
            if ( v19 >= v18 )
              break;
            WCDecomposedMBErr = GetWCDecomposedMBErr(
                                  (_DWORD)v12,
                                  v17,
                                  (_DWORD)v9,
                                  (_DWORD)v16,
                                  (__int64)v19,
                                  (__int64)v18,
                                  (__int64)&v80);
            if ( !WCDecomposedMBErr )
              return 0;
            v16 = v79;
            v9 += v80;
            v19 += WCDecomposedMBErr;
          }
          while ( v9 < v79 );
        }
      }
      else if ( v9 < v16 )
      {
        do
        {
          if ( v19 >= v18 )
            break;
          WCDecomposedMB = GetWCDecomposedMB(
                             (_DWORD)v12,
                             v17,
                             (_DWORD)v9,
                             (_DWORD)v16,
                             (__int64)v19,
                             (__int64)v18,
                             (__int64)&v80);
          v16 = v79;
          v9 += v80;
          v19 += WCDecomposedMB;
        }
        while ( v9 < v79 );
      }
      goto LABEL_98;
    }
    if ( (dwFlags & 8) != 0 )
    {
      if ( v9 < v16 )
      {
        while ( v19 < v18 )
        {
          v59 = v12[6];
          if ( v59 && (v60 = *(_WORD *)(v59 + 2LL * *(unsigned __int8 *)v9)) != 0 )
          {
            v61 = v9 + 1;
            if ( v9 + 1 == v79 )
              goto LABEL_162;
            if ( !*v61 )
              goto LABEL_162;
            v62 = v60;
            v63 = 2;
            LOWORD(v62) = *(_WORD *)(v59 + 2 * (v62 + (unsigned __int8)*v61));
            *v19 = v62;
            v64 = v12[2];
            if ( (_WORD)v62 == *(_WORD *)(v64 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v64 + 10) )
              goto LABEL_162;
          }
          else
          {
            v63 = 1;
            v74 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
            *v19 = v74;
            v75 = v12[2];
            if ( v74 == *(_WORD *)(v75 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v75 + 10)
              || (unsigned __int16)(v74 + 0x2000) <= 0x18FFu )
            {
              goto LABEL_162;
            }
          }
          v65 = v63;
          ++v19;
          v16 = v79;
          v9 += v65;
          if ( v9 >= v79 )
            goto LABEL_98;
        }
      }
      goto LABEL_98;
    }
    if ( v9 >= v16 )
    {
LABEL_98:
      LODWORD(v21) = v19 - lpWideCharStr;
      goto LABEL_32;
    }
    while ( 1 )
    {
      if ( v19 >= v18 )
        goto LABEL_98;
      v50 = v12[6];
      if ( v50 && (v51 = *(_WORD *)(v50 + 2LL * *(unsigned __int8 *)v9)) != 0 )
      {
        if ( v9 + 1 != v16 )
        {
          v54 = v9[1];
          if ( v54 )
          {
            *v19 = *(_WORD *)(v50 + 2 * (v51 + (unsigned __int64)v54));
            v53 = 2;
            goto LABEL_132;
          }
        }
        v52 = *(_WORD *)(v12[2] + 6LL);
      }
      else
      {
        v52 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
      }
      v53 = 1;
      *v19 = v52;
LABEL_132:
      ++v19;
      v9 += v53;
      if ( v9 >= v16 )
        goto LABEL_98;
    }
  }
  v31 = (_WORD *)v12[2];
  if ( v31[1] != 1 )
  {
    LODWORD(v21) = 0;
    if ( (dwFlags & 2) != 0 )
    {
      if ( (dwFlags & 8) != 0 )
      {
        if ( v9 < v16 )
        {
          while ( 1 )
          {
            v69 = GetWCDecomposedMBErr(
                    (_DWORD)v12,
                    v17,
                    (_DWORD)v9,
                    (_DWORD)v16,
                    (__int64)v83,
                    (__int64)v84,
                    (__int64)&v80);
            if ( !v69 )
              break;
            LODWORD(v21) = v69 + v21;
            LODWORD(v16) = (_DWORD)v79;
            v9 += v80;
            if ( v9 >= v79 )
              return v21;
          }
          return 0;
        }
      }
      else if ( v9 < v16 )
      {
        do
        {
          v70 = GetWCDecomposedMB((_DWORD)v12, v17, (_DWORD)v9, (_DWORD)v16, (__int64)v83, (__int64)v84, (__int64)&v80);
          LODWORD(v16) = (_DWORD)v79;
          LODWORD(v21) = v70 + v21;
          v9 += v80;
        }
        while ( v9 < v79 );
      }
      return v21;
    }
    if ( (dwFlags & 8) != 0 )
    {
      if ( v9 >= v16 )
        return v21;
      v42 = v12[6];
      do
      {
        if ( v42 && (v43 = *(_WORD *)(v42 + 2LL * *(unsigned __int8 *)v9)) != 0 )
        {
          v47 = v9 + 1;
          if ( v9 + 1 == v79 )
            goto LABEL_162;
          if ( !*v47 )
            goto LABEL_162;
          v48 = v12[2];
          v49 = v43;
          v44 = 2;
          v83[0] = *(_WORD *)(v42 + 2 * (v49 + (unsigned __int8)*v47));
          if ( v83[0] == *(_WORD *)(v48 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v48 + 10) )
            goto LABEL_162;
        }
        else
        {
          v44 = 1;
          v45 = v12[2];
          v46 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
          v83[0] = v46;
          if ( v46 == *(_WORD *)(v45 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v45 + 10)
            || (unsigned __int16)(v46 + 0x2000) <= 0x18FFu )
          {
            goto LABEL_162;
          }
        }
        LODWORD(v21) = v21 + 1;
        v9 += v44;
      }
      while ( v9 < v79 );
      return v21;
    }
    if ( v9 >= v16 )
      return v21;
    v55 = v12[6];
    while ( 1 )
    {
      if ( v55 && (v56 = *(_WORD *)(v55 + 2LL * *(unsigned __int8 *)v9)) != 0 )
      {
        if ( v9 + 1 != v16 )
        {
          v58 = v9[1];
          if ( v58 )
          {
            v83[0] = *(_WORD *)(v55 + 2 * (v56 + (unsigned __int64)v58));
            v57 = 2;
            goto LABEL_143;
          }
        }
        v83[0] = v31[3];
      }
      else
      {
        v83[0] = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
      }
      v57 = 1;
LABEL_143:
      LODWORD(v21) = v21 + 1;
      v9 += v57;
      if ( v9 >= v16 )
        return v21;
    }
  }
  if ( (dwFlags & 2) == 0 )
  {
    if ( (dwFlags & 8) == 0 )
      return (_DWORD)v16 - (_DWORD)v9;
    LODWORD(v21) = (_DWORD)v16 - (_DWORD)v9;
    if ( v9 < v16 )
    {
      while ( 1 )
      {
        v37 = *(unsigned __int8 *)v9;
        v38 = *(_WORD *)(v17 + 2 * v37);
        v83[0] = v38;
        if ( v38 == v31[3] && (_WORD)v37 != v31[5] )
          break;
        if ( (unsigned __int16)(v38 + 0x2000) <= 0x18FFu )
          break;
        if ( ++v9 >= v16 )
          return v21;
      }
      goto LABEL_162;
    }
    return v21;
  }
  LODWORD(v21) = 0;
  if ( (dwFlags & 8) != 0 )
  {
    if ( v9 < v16 )
    {
      v67 = (unsigned __int64)v79;
      while ( 1 )
      {
        v68 = GetWCDecomposedSBErr((_DWORD)v12, v17, (_DWORD)v9, (unsigned int)v83, (__int64)v84);
        if ( !v68 )
          break;
        ++v9;
        LODWORD(v21) = v68 + v21;
        if ( (unsigned __int64)v9 >= v67 )
          return v21;
      }
      return 0;
    }
    return v21;
  }
  if ( v9 >= v16 )
    return v21;
  v40 = (unsigned __int64)v79;
  do
  {
    v83[0] = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
    LODWORD(v21) = InsertLegacyDecomposedCharacter(v83, v84) + v21;
    ++v9;
  }
  while ( (unsigned __int64)v9 < v40 );
  return v21;
}
