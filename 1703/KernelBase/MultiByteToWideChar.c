/*
 * XREFs of MultiByteToWideChar @ 0x1800265D0
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180006240 (InternetTimeFromSystemTimeW.c)
 *     K32GetDeviceDriverBaseNameW @ 0x180026030 (K32GetDeviceDriverBaseNameW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180035CC4 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     SHRegOpenUSKeyA @ 0x180074550 (SHRegOpenUSKeyA.c)
 *     UnicodeFromAnsi @ 0x1800B169C (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800B1880 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800B20A0 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800B2130 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800B21E0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800B2270 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800C6D80 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     GetCPHashNode @ 0x180027CD0 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetWCDecomposedMB @ 0x180057864 (GetWCDecomposedMB.c)
 *     InsertLegacyDecomposedCharacter @ 0x180057900 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800BB87C (GetMacCodePage.c)
 *     GetWCDecomposedMBErr @ 0x1800BB9D4 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800BBAC0 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800C0058 (UTF7ToUnicode.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  LPWSTR v6; // r14
  int v7; // r13d
  unsigned __int64 UTF8StringByteCount; // rsi
  LPCCH v9; // rbx
  UINT v11; // edi
  _QWORD *v12; // r14
  __int64 (__fastcall *v13)(_QWORD, _QWORD, LPCCH, _QWORD, LPWSTR, int, _QWORD); // rax
  DWORD v14; // ecx
  const CHAR *v16; // r8
  __int64 v17; // rsi
  LPWSTR v18; // r13
  LPWSTR v19; // rdi
  unsigned __int64 v20; // r12
  int v21; // eax
  int i; // edx
  __int64 v23; // rax
  _WORD *v24; // rdx
  UINT v25; // edi
  WCHAR *v26; // rcx
  NTSTATUS v27; // ebx
  ULONG v28; // eax
  __int64 v30; // rcx
  LPCCH v31; // rax
  DWORD v32; // ecx
  __int64 v33; // rcx
  LPCCH v34; // rax
  int v35; // edx
  WCHAR v36; // cx
  __int64 v37; // r11
  __int64 v38; // rax
  __int16 v39; // cx
  __int64 v40; // rax
  int inserted; // eax
  unsigned __int64 v42; // rdi
  __int64 v43; // r11
  unsigned __int16 v44; // dx
  int v45; // edx
  __int64 v46; // rdi
  __int16 v47; // cx
  _BYTE *v48; // rdi
  __int64 v49; // r15
  __int64 v50; // rax
  __int64 v51; // rdx
  unsigned __int16 v52; // r9
  WCHAR v53; // cx
  int v54; // eax
  unsigned __int8 v55; // cl
  __int64 v56; // r10
  unsigned __int16 v57; // r9
  int v58; // eax
  unsigned __int8 v59; // cl
  __int64 v60; // rdx
  unsigned __int16 v61; // r15
  _BYTE *v62; // r11
  __int64 v63; // rax
  int v64; // r15d
  __int64 v65; // rdx
  UINT MacCodePage; // eax
  unsigned __int64 v67; // rdi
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
  int v79; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v80; // [rsp+48h] [rbp-31h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+50h] [rbp-29h] BYREF
  LPWSTR v82; // [rsp+58h] [rbp-21h]
  _QWORD *v83; // [rsp+60h] [rbp-19h] BYREF
  _WORD v84[6]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v85[4]; // [rsp+74h] [rbp-5h] BYREF

  v6 = lpWideCharStr;
  v7 = 0;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v82 = lpWideCharStr;
  v9 = lpMultiByteStr;
  v11 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 > 1
      || !cbMultiByte
      || cchWideChar < 0
      || !lpMultiByteStr
      || cchWideChar && (!lpWideCharStr || lpMultiByteStr == (LPCCH)lpWideCharStr) )
    {
      goto LABEL_63;
    }
    if ( CodePage == 65001 )
    {
      if ( (dwFlags & 0xFFFFFFF7) != 0 )
      {
        v32 = 1004;
        goto LABEL_64;
      }
    }
    else if ( dwFlags )
    {
      v32 = 1004;
      goto LABEL_64;
    }
    if ( cbMultiByte <= -1 )
    {
      v30 = 0x7FFFFFFFLL;
      v31 = lpMultiByteStr;
      while ( *v31 )
      {
        ++v31;
        if ( !--v30 )
          goto LABEL_63;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v30 + 1;
      if ( UTF8StringByteCount > 0x7FFFFFFF )
      {
LABEL_63:
        v32 = 87;
LABEL_64:
        SetLastError_0(v32);
        return v7;
      }
    }
    v25 = v11 - 65000;
    if ( !v25 )
      return UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, lpWideCharStr, (unsigned int)cchWideChar);
    if ( v25 != 1 )
      return v7;
    UnicodeStringActualByteCount = 0;
    v26 = 0LL;
    if ( cchWideChar )
      v26 = lpWideCharStr;
    v27 = RtlUTF8ToUnicodeN(v26, 2 * cchWideChar, &UnicodeStringActualByteCount, lpMultiByteStr, UTF8StringByteCount);
    if ( v27 < 0 )
    {
      v32 = 87;
      if ( v27 == -1073741789 )
        v32 = 122;
      goto LABEL_64;
    }
    v28 = UnicodeStringActualByteCount;
    if ( !UnicodeStringActualByteCount )
    {
      SetLastError_0(0);
      v28 = UnicodeStringActualByteCount;
    }
    if ( v27 == 263 && (dwFlags & 8) != 0 )
    {
      SetLastError_0(0x459u);
      return v7;
    }
    if ( v28 > 0x7FFFFFFF )
      goto LABEL_63;
    return v28 >> 1;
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
    v33 = 0x7FFFFFFFLL;
    v34 = lpMultiByteStr;
    while ( *v34 )
    {
      ++v34;
      if ( !--v33 )
        goto LABEL_70;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v33 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_70;
  }
  if ( v11 == 3 )
  {
    LODWORD(v80) = NtCurrentTeb()->CurrentLocale;
    v40 = NlsValidateLocale(&v80, 0LL);
    if ( !v40 )
      goto LABEL_35;
    v11 = *(unsigned __int16 *)(*(_QWORD *)(v40 + 32) + 110LL);
  }
  if ( !v11 )
  {
    v11 = gAnsiCodePage;
    v12 = (_QWORD *)gpACPHashN;
LABEL_12:
    if ( v12 )
    {
      v13 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, LPWSTR, int, _QWORD))v12[1];
      if ( !v13 )
      {
        if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
          goto LABEL_16;
        v16 = &v9[(int)UTF8StringByteCount];
        v80 = (unsigned __int64)v16;
        if ( (dwFlags & 4) == 0 || (v17 = v12[4]) == 0 )
          v17 = v12[3];
        if ( cchWideChar )
        {
          v18 = v82;
          v19 = v82;
          v20 = (unsigned __int64)&v82[cchWideChar];
          if ( *(_WORD *)(v12[2] + 2LL) == 1 )
          {
            if ( (dwFlags & 2) == 0 )
            {
              v21 = (_DWORD)v16 - (_DWORD)v9;
              v7 = (_DWORD)v16 - (_DWORD)v9;
              if ( (dwFlags & 8) == 0 )
              {
                if ( (2LL * cchWideChar) >> 1 < v21 )
                  v7 = (2LL * cchWideChar) >> 1;
                for ( i = v7; i > 0; *(v19 - 1) = *(_WORD *)(v17 + 2 * v23) )
                {
                  v23 = *(unsigned __int8 *)v9;
                  ++v19;
                  ++v9;
                  --i;
                }
                goto LABEL_29;
              }
              if ( cchWideChar < (__int64)v21 )
                v7 = cchWideChar;
              v35 = v7;
              if ( v7 <= 0 )
              {
LABEL_29:
                if ( v9 >= v16 )
                  return v7;
                goto LABEL_88;
              }
              while ( 1 )
              {
                v36 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
                *v19 = v36;
                v37 = v12[2];
                if ( v36 == *(_WORD *)(v37 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v37 + 10) )
                  goto LABEL_162;
                if ( (unsigned __int16)(v36 + 0x2000) <= 0x18FFu )
                  goto LABEL_162;
                ++v9;
                ++v19;
                if ( --v35 <= 0 )
                  goto LABEL_29;
              }
            }
            if ( (dwFlags & 8) != 0 )
            {
              if ( v9 < v16 )
              {
                do
                {
                  if ( (unsigned __int64)v19 >= v20 )
                    break;
                  WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v12, v17, (_DWORD)v9, (_DWORD)v19, v20);
                  if ( !WCDecomposedSBErr )
                    return 0;
                  v16 = (const CHAR *)v80;
                  ++v9;
                  v19 += WCDecomposedSBErr;
                }
                while ( (unsigned __int64)v9 < v80 );
              }
            }
            else if ( v9 < v16 )
            {
              do
              {
                if ( (unsigned __int64)v19 >= v20 )
                  break;
                *v19 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
                inserted = InsertLegacyDecomposedCharacter(v19, v20);
                v16 = (const CHAR *)v80;
                ++v9;
                v19 += inserted;
              }
              while ( (unsigned __int64)v9 < v80 );
            }
            goto LABEL_93;
          }
          if ( (dwFlags & 2) != 0 )
          {
            if ( (dwFlags & 8) != 0 )
            {
              if ( v9 < v16 )
              {
                do
                {
                  if ( (unsigned __int64)v19 >= v20 )
                    break;
                  WCDecomposedMBErr = GetWCDecomposedMBErr(
                                        (_DWORD)v12,
                                        v17,
                                        (_DWORD)v9,
                                        (_DWORD)v16,
                                        (__int64)v19,
                                        v20,
                                        (__int64)&v79);
                  if ( !WCDecomposedMBErr )
                    return 0;
                  v16 = (const CHAR *)v80;
                  v9 += v79;
                  v19 += WCDecomposedMBErr;
                }
                while ( (unsigned __int64)v9 < v80 );
              }
            }
            else if ( v9 < v16 )
            {
              do
              {
                if ( (unsigned __int64)v19 >= v20 )
                  break;
                WCDecomposedMB = GetWCDecomposedMB(
                                   (_DWORD)v12,
                                   v17,
                                   (_DWORD)v9,
                                   (_DWORD)v16,
                                   (__int64)v19,
                                   v20,
                                   (__int64)&v79);
                v16 = (const CHAR *)v80;
                v9 += v79;
                v19 += WCDecomposedMB;
              }
              while ( (unsigned __int64)v9 < v80 );
            }
            goto LABEL_93;
          }
          if ( (dwFlags & 8) != 0 )
          {
            if ( v9 < v16 )
            {
              while ( (unsigned __int64)v19 < v20 )
              {
                v60 = v12[6];
                if ( v60 && (v61 = *(_WORD *)(v60 + 2LL * *(unsigned __int8 *)v9)) != 0 )
                {
                  v62 = v9 + 1;
                  if ( v9 + 1 == v16 )
                    goto LABEL_162;
                  if ( !*v62 )
                    goto LABEL_162;
                  v63 = v61;
                  v64 = 2;
                  LOWORD(v63) = *(_WORD *)(v60 + 2 * (v63 + (unsigned __int8)*v62));
                  *v19 = v63;
                  v65 = v12[2];
                  if ( (_WORD)v63 == *(_WORD *)(v65 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v65 + 10) )
                    goto LABEL_162;
                }
                else
                {
                  v64 = 1;
                  v74 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
                  *v19 = v74;
                  v75 = v12[2];
                  if ( v74 == *(_WORD *)(v75 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v75 + 10)
                    || (unsigned __int16)(v74 + 0x2000) <= 0x18FFu )
                  {
                    goto LABEL_162;
                  }
                }
                ++v19;
                v9 += v64;
                if ( v9 >= v16 )
                  goto LABEL_93;
              }
            }
            goto LABEL_93;
          }
          if ( v9 >= v16 )
          {
LABEL_93:
            v7 = v19 - v18;
            goto LABEL_29;
          }
          while ( 1 )
          {
            if ( (unsigned __int64)v19 >= v20 )
              goto LABEL_93;
            v51 = v12[6];
            if ( v51 && (v52 = *(_WORD *)(v51 + 2LL * *(unsigned __int8 *)v9)) != 0 )
            {
              if ( v9 + 1 != v16 )
              {
                v55 = v9[1];
                if ( v55 )
                {
                  *v19 = *(_WORD *)(v51 + 2 * (v52 + (unsigned __int64)v55));
                  v54 = 2;
                  goto LABEL_129;
                }
              }
              v53 = *(_WORD *)(v12[2] + 6LL);
            }
            else
            {
              v53 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
            }
            v54 = 1;
            *v19 = v53;
LABEL_129:
            ++v19;
            v9 += v54;
            if ( v9 >= v16 )
              goto LABEL_93;
          }
        }
        v24 = (_WORD *)v12[2];
        if ( v24[1] == 1 )
        {
          if ( (dwFlags & 2) != 0 )
          {
            if ( (dwFlags & 8) != 0 )
            {
              if ( v9 < v16 )
              {
                v67 = v80;
                while ( 1 )
                {
                  v68 = GetWCDecomposedSBErr((_DWORD)v12, v17, (_DWORD)v9, (unsigned int)v84, (__int64)v85);
                  if ( !v68 )
                    break;
                  ++v9;
                  v7 += v68;
                  if ( (unsigned __int64)v9 >= v67 )
                    return v7;
                }
                return 0;
              }
            }
            else if ( v9 < v16 )
            {
              v42 = v80;
              do
              {
                v84[0] = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
                v7 += InsertLegacyDecomposedCharacter(v84, v85);
                ++v9;
              }
              while ( (unsigned __int64)v9 < v42 );
            }
            return v7;
          }
          if ( (dwFlags & 8) == 0 )
            return (_DWORD)v16 - (_DWORD)v9;
          v7 = (_DWORD)v16 - (_DWORD)v9;
          if ( v9 >= v16 )
            return v7;
          while ( 1 )
          {
            v38 = *(unsigned __int8 *)v9;
            v39 = *(_WORD *)(v17 + 2 * v38);
            v84[0] = v39;
            if ( v39 == v24[3] && (_WORD)v38 != v24[5] )
              break;
            if ( (unsigned __int16)(v39 + 0x2000) <= 0x18FFu )
              break;
            if ( ++v9 >= v16 )
              return v7;
          }
LABEL_162:
          SetLastError_0(0x459u);
          return 0;
        }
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
                        (__int64)v84,
                        (__int64)v85,
                        (__int64)&v79);
                if ( !v69 )
                  break;
                v7 += v69;
                LODWORD(v16) = v80;
                v9 += v79;
                if ( (unsigned __int64)v9 >= v80 )
                  return v7;
              }
              return 0;
            }
          }
          else if ( v9 < v16 )
          {
            do
            {
              v70 = GetWCDecomposedMB(
                      (_DWORD)v12,
                      v17,
                      (_DWORD)v9,
                      (_DWORD)v16,
                      (__int64)v84,
                      (__int64)v85,
                      (__int64)&v79);
              LODWORD(v16) = v80;
              v7 += v70;
              v9 += v79;
            }
            while ( (unsigned __int64)v9 < v80 );
          }
          return v7;
        }
        if ( (dwFlags & 8) != 0 )
        {
          if ( v9 < v16 )
          {
            v43 = v12[6];
            while ( 1 )
            {
              if ( v43 && (v44 = *(_WORD *)(v43 + 2LL * *(unsigned __int8 *)v9)) != 0 )
              {
                v48 = v9 + 1;
                if ( v9 + 1 == v16 )
                  goto LABEL_162;
                if ( !*v48 )
                  goto LABEL_162;
                v49 = v12[2];
                v50 = v44;
                v45 = 2;
                v84[0] = *(_WORD *)(v43 + 2 * (v50 + (unsigned __int8)*v48));
                if ( v84[0] == *(_WORD *)(v49 + 6) && _byteswap_ushort(*(_WORD *)v9) != *(_WORD *)(v49 + 10) )
                  goto LABEL_162;
              }
              else
              {
                v45 = 1;
                v46 = v12[2];
                v47 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
                v84[0] = v47;
                if ( v47 == *(_WORD *)(v46 + 6) && *(unsigned __int8 *)v9 != *(_WORD *)(v46 + 10)
                  || (unsigned __int16)(v47 + 0x2000) <= 0x18FFu )
                {
                  goto LABEL_162;
                }
              }
              ++v7;
              v9 += v45;
              if ( v9 >= v16 )
                return v7;
            }
          }
          return v7;
        }
        if ( v9 >= v16 )
          return v7;
        v56 = v12[6];
        while ( 1 )
        {
          if ( v56 && (v57 = *(_WORD *)(v56 + 2LL * *(unsigned __int8 *)v9)) != 0 )
          {
            if ( v9 + 1 != v16 )
            {
              v59 = v9[1];
              if ( v59 )
              {
                v84[0] = *(_WORD *)(v56 + 2 * (v57 + (unsigned __int64)v59));
                v58 = 2;
                goto LABEL_140;
              }
            }
            v84[0] = v24[3];
          }
          else
          {
            v84[0] = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)v9);
          }
          v58 = 1;
LABEL_140:
          ++v7;
          v9 += v58;
          if ( v9 >= v16 )
            return v7;
        }
      }
      if ( (dwFlags & 0xFFFFFFF7) == 0 )
        return v13(v11, dwFlags | 0x40000000, v9, (unsigned int)UTF8StringByteCount, v82, cchWideChar, 0LL);
LABEL_16:
      v14 = 1004;
LABEL_17:
      SetLastError_0(v14);
      return 0;
    }
    v6 = v82;
    goto LABEL_210;
  }
LABEL_35:
  if ( v11 == gAnsiCodePage )
  {
    v12 = (_QWORD *)gpACPHashN;
    goto LABEL_12;
  }
  if ( v11 == 1 )
  {
    v11 = gOemCodePage;
    v12 = (_QWORD *)gpOEMCPHashN;
    goto LABEL_12;
  }
  if ( v11 == gOemCodePage )
  {
    v12 = (_QWORD *)gpOEMCPHashN;
    goto LABEL_12;
  }
  if ( v11 == 42 )
    goto LABEL_211;
  if ( v11 == 2 )
  {
    MacCodePage = GetMacCodePage();
    v12 = (_QWORD *)gpMACCPHashN;
    v11 = MacCodePage;
    goto LABEL_12;
  }
  if ( !(unsigned int)GetCPHashNode(v11, &v83) )
  {
    v12 = v83;
    goto LABEL_12;
  }
LABEL_210:
  if ( v11 != 42 )
  {
LABEL_70:
    v14 = 87;
    goto LABEL_17;
  }
LABEL_211:
  if ( dwFlags )
    goto LABEL_16;
  if ( cchWideChar )
  {
    if ( cchWideChar < (int)UTF8StringByteCount )
    {
LABEL_88:
      SetLastError_0(0x7Au);
      return 0;
    }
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
