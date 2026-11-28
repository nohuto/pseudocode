/*
 * XREFs of MultiByteToWideChar @ 0x18004BA40
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180006E60 (InternetTimeFromSystemTimeW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18004B9A0 (K32GetDeviceDriverBaseNameW.c)
 *     SHRegOpenUSKeyA @ 0x18005DD40 (SHRegOpenUSKeyA.c)
 *     UnicodeFromAnsi @ 0x1800B35A4 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800B3780 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800B41B0 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800B4240 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800B42F0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800B4380 (SHRegGetBoolUSValueA.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B4F78 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800C6418 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     K32GetDeviceDriverFileNameW @ 0x1800CB190 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     InsertLegacyDecomposedCharacter @ 0x18005BD20 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800BE534 (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x1800BE68C (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x1800BE720 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x1800BE80C (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x1800C2DA8 (UTF7ToUnicode.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  const CHAR *v7; // r8
  int v8; // r15d
  unsigned __int64 UTF8StringByteCount; // rsi
  UINT v11; // edi
  _QWORD *v12; // r13
  CHAR *v13; // r10
  __int64 (__fastcall *v14)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v16; // r11
  __int64 v17; // rsi
  unsigned __int64 v18; // r15
  CHAR *v19; // rdi
  int v20; // eax
  int i; // edx
  __int64 v22; // rax
  UINT v23; // edi
  WCHAR *v24; // rcx
  NTSTATUS v25; // ebx
  ULONG v26; // ecx
  __int64 v27; // rcx
  LPCCH v28; // rax
  DWORD v29; // ecx
  int v30; // edx
  __int16 v31; // cx
  __int64 v32; // r10
  __int64 v33; // rcx
  LPCCH v34; // rax
  DWORD v35; // ecx
  _WORD *v36; // rdx
  __int64 v37; // rax
  __int16 v38; // cx
  unsigned int *v39; // rax
  int inserted; // eax
  unsigned __int64 v41; // rdi
  __int64 v42; // rdi
  unsigned __int16 v43; // r10
  int v44; // r10d
  __int16 v45; // cx
  LPCCH v46; // r14
  __int64 v47; // rax
  __int64 v48; // rdx
  unsigned __int16 v49; // r8
  __int16 v50; // cx
  int v51; // eax
  unsigned __int8 v52; // cl
  __int64 v53; // r9
  unsigned __int16 v54; // r8
  int v55; // eax
  unsigned __int8 v56; // cl
  __int64 v57; // rdx
  unsigned __int16 v58; // r12
  LPCCH v59; // r14
  __int64 v60; // rax
  int v61; // r12d
  __int64 v62; // rdx
  UINT MacCodePage; // eax
  __int64 v64; // rcx
  __int16 v65; // ax
  unsigned __int64 v66; // rdi
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  __int16 v73; // cx
  __int64 v74; // rdx
  int v75; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v76; // [rsp+48h] [rbp-31h] BYREF
  const CHAR *v77; // [rsp+50h] [rbp-29h]
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp-21h] BYREF
  _QWORD *v79; // [rsp+60h] [rbp-19h] BYREF
  _WORD v80[6]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v81[4]; // [rsp+74h] [rbp-5h] BYREF

  v7 = (const CHAR *)lpWideCharStr;
  v8 = 0;
  v77 = (const CHAR *)lpWideCharStr;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v11 = CodePage;
  if ( CodePage >= 0xEA60 )
    goto LABEL_33;
  if ( CodePage == 3 )
  {
    LODWORD(v76) = NtCurrentTeb()->CurrentLocale;
    v39 = NlsValidateLocale((unsigned int *)&v76, 0LL, (__int64)lpWideCharStr, *(__int64 *)&cbMultiByte);
    if ( !v39 )
      goto LABEL_4;
    v11 = *(unsigned __int16 *)(*((_QWORD *)v39 + 4) + 110LL);
  }
  if ( !v11 )
  {
    v11 = gAnsiCodePage;
    v12 = (_QWORD *)gpACPHashN;
    goto LABEL_8;
  }
LABEL_4:
  if ( v11 == gAnsiCodePage )
  {
    v12 = (_QWORD *)gpACPHashN;
    goto LABEL_8;
  }
  if ( v11 == 1 )
  {
    v11 = gOemCodePage;
    v12 = (_QWORD *)gpOEMCPHashN;
    goto LABEL_8;
  }
  if ( v11 == gOemCodePage )
  {
    v12 = (_QWORD *)gpOEMCPHashN;
LABEL_8:
    if ( v11 < 0xEA60 )
      goto LABEL_9;
    v7 = v77;
LABEL_33:
    if ( v11 - 65000 <= 1
      && (_DWORD)UTF8StringByteCount
      && cchWideChar >= 0
      && lpMultiByteStr
      && (!cchWideChar || v7 && lpMultiByteStr != v7) )
    {
      if ( v11 == 65001 )
      {
        dwFlags &= 0xFFFFFFF8;
        if ( (dwFlags & 0xFFFFFFF7) != 0 )
        {
          v29 = 1004;
          goto LABEL_57;
        }
      }
      else if ( dwFlags )
      {
        v29 = 1004;
        goto LABEL_57;
      }
      if ( (int)UTF8StringByteCount > -1 )
        goto LABEL_43;
      v27 = 0x7FFFFFFFLL;
      v28 = lpMultiByteStr;
      while ( *v28 )
      {
        ++v28;
        if ( !--v27 )
          goto LABEL_56;
      }
      UTF8StringByteCount = 0x7FFFFFFF - v27 + 1;
      if ( UTF8StringByteCount <= 0x7FFFFFFF )
      {
LABEL_43:
        v23 = v11 - 65000;
        if ( !v23 )
          return UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, v7, (unsigned int)cchWideChar);
        if ( v23 != 1 )
          return v8;
        UnicodeStringActualByteCount = 0;
        v24 = 0LL;
        if ( cchWideChar )
          v24 = (WCHAR *)v7;
        v25 = RtlUTF8ToUnicodeN(
                v24,
                2 * cchWideChar,
                &UnicodeStringActualByteCount,
                lpMultiByteStr,
                UTF8StringByteCount);
        if ( v25 < 0 )
        {
          v29 = 87;
          if ( v25 == -1073741789 )
            v29 = 122;
          goto LABEL_57;
        }
        v26 = UnicodeStringActualByteCount;
        if ( !UnicodeStringActualByteCount )
        {
          SetLastError_0(0);
          v26 = UnicodeStringActualByteCount;
        }
        if ( v25 == 263 && (dwFlags & 8) != 0 )
        {
          SetLastError_0(0x459u);
          return v8;
        }
        if ( v26 <= 0x7FFFFFFF )
          return v26 >> 1;
      }
    }
LABEL_56:
    v29 = 87;
LABEL_57:
    SetLastError_0(v29);
    return v8;
  }
  if ( v11 != 42 )
  {
    if ( v11 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v12 = (_QWORD *)gpMACCPHashN;
      v11 = MacCodePage;
    }
    else if ( (unsigned int)GetCPHashNode(v11, (__int64 *)&v79) )
    {
      v12 = 0LL;
    }
    else
    {
      v12 = v79;
    }
    goto LABEL_8;
  }
  v12 = 0LL;
LABEL_9:
  if ( !(_DWORD)UTF8StringByteCount )
    goto LABEL_72;
  if ( cchWideChar < 0 )
    goto LABEL_72;
  if ( !lpMultiByteStr )
    goto LABEL_72;
  v13 = (CHAR *)v77;
  if ( cchWideChar )
  {
    if ( !v77 || lpMultiByteStr == v77 )
      goto LABEL_72;
  }
  if ( (int)UTF8StringByteCount <= -1 )
  {
    v33 = 0x7FFFFFFFLL;
    v34 = lpMultiByteStr;
    while ( *v34 )
    {
      ++v34;
      if ( !--v33 )
        goto LABEL_72;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v33 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_72;
  }
  if ( v12 )
  {
    v14 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))v12[1];
    if ( !v14 )
    {
      if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
        goto LABEL_20;
      v16 = &lpMultiByteStr[(int)UTF8StringByteCount];
      v76 = (unsigned __int64)v16;
      if ( (dwFlags & 4) == 0 || (v17 = v12[4]) == 0 )
        v17 = v12[3];
      if ( cchWideChar )
      {
        v18 = (unsigned __int64)&v77[2 * cchWideChar];
        v19 = (CHAR *)v77;
        if ( *(_WORD *)(v12[2] + 2LL) == 1 )
        {
          if ( (dwFlags & 2) == 0 )
          {
            v20 = (_DWORD)v16 - (_DWORD)lpMultiByteStr;
            v8 = (_DWORD)v16 - (_DWORD)lpMultiByteStr;
            if ( (dwFlags & 8) == 0 )
            {
              if ( cchWideChar < (__int64)v20 )
                v8 = cchWideChar;
              for ( i = v8; i > 0; *((_WORD *)v19 - 1) = *(_WORD *)(v17 + 2 * v22) )
              {
                v22 = *(unsigned __int8 *)lpMultiByteStr;
                v19 += 2;
                ++lpMultiByteStr;
                --i;
              }
              goto LABEL_31;
            }
            if ( cchWideChar < (__int64)v20 )
              v8 = cchWideChar;
            v30 = v8;
            if ( v8 <= 0 )
            {
LABEL_31:
              if ( lpMultiByteStr >= v16 )
                return v8;
              goto LABEL_88;
            }
            while ( 1 )
            {
              v31 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v19 = v31;
              v32 = v12[2];
              if ( v31 == *(_WORD *)(v32 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v32 + 10) )
                goto LABEL_163;
              if ( (unsigned __int16)(v31 + 0x2000) <= 0x18FFu )
                goto LABEL_163;
              ++lpMultiByteStr;
              v19 += 2;
              if ( --v30 <= 0 )
                goto LABEL_31;
            }
          }
          if ( (dwFlags & 8) != 0 )
          {
            if ( lpMultiByteStr >= v16 )
              goto LABEL_94;
            do
            {
              if ( (unsigned __int64)v19 >= v18 )
                break;
              WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v12, v17, (_DWORD)lpMultiByteStr, (_DWORD)v19, v18);
              if ( !WCDecomposedSBErr )
                return 0;
              v16 = (const CHAR *)v76;
              ++lpMultiByteStr;
              v19 += 2 * WCDecomposedSBErr;
            }
            while ( (unsigned __int64)lpMultiByteStr < v76 );
            goto LABEL_93;
          }
          if ( lpMultiByteStr < v16 )
          {
            do
            {
              if ( (unsigned __int64)v19 >= v18 )
                break;
              *(_WORD *)v19 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              inserted = InsertLegacyDecomposedCharacter(v19, v18);
              v16 = (const CHAR *)v76;
              ++lpMultiByteStr;
              v19 += 2 * inserted;
            }
            while ( (unsigned __int64)lpMultiByteStr < v76 );
LABEL_93:
            v13 = (CHAR *)v77;
            goto LABEL_94;
          }
          goto LABEL_94;
        }
        if ( (dwFlags & 2) != 0 )
        {
          if ( (dwFlags & 8) != 0 )
          {
            if ( lpMultiByteStr >= v16 )
              goto LABEL_94;
            do
            {
              if ( (unsigned __int64)v19 >= v18 )
                break;
              WCDecomposedMBErr = GetWCDecomposedMBErr(
                                    (_DWORD)v12,
                                    v17,
                                    (_DWORD)lpMultiByteStr,
                                    (_DWORD)v16,
                                    (__int64)v19,
                                    v18,
                                    (__int64)&v75);
              if ( !WCDecomposedMBErr )
                return 0;
              v16 = (const CHAR *)v76;
              lpMultiByteStr += v75;
              v19 += 2 * WCDecomposedMBErr;
            }
            while ( (unsigned __int64)lpMultiByteStr < v76 );
          }
          else
          {
            if ( lpMultiByteStr >= v16 )
              goto LABEL_94;
            while ( (unsigned __int64)v19 < v18 )
            {
              WCDecomposedMB = GetWCDecomposedMB(
                                 (_DWORD)v12,
                                 v17,
                                 (_DWORD)lpMultiByteStr,
                                 (_DWORD)v16,
                                 (__int64)v19,
                                 v18,
                                 (__int64)&v75);
              v16 = (const CHAR *)v76;
              lpMultiByteStr += v75;
              v19 += 2 * WCDecomposedMB;
              if ( (unsigned __int64)lpMultiByteStr >= v76 )
              {
                v13 = (CHAR *)v77;
                goto LABEL_94;
              }
            }
          }
          goto LABEL_93;
        }
        if ( (dwFlags & 8) != 0 )
        {
          if ( lpMultiByteStr < v16 )
          {
            while ( (unsigned __int64)v19 < v18 )
            {
              v57 = v12[6];
              if ( v57 && (v58 = *(_WORD *)(v57 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
              {
                v59 = lpMultiByteStr + 1;
                if ( lpMultiByteStr + 1 == v16 )
                  goto LABEL_163;
                if ( !*v59 )
                  goto LABEL_163;
                v60 = v58;
                v61 = 2;
                LOWORD(v60) = *(_WORD *)(v57 + 2 * (v60 + *(unsigned __int8 *)v59));
                *(_WORD *)v19 = v60;
                v62 = v12[2];
                if ( (_WORD)v60 == *(_WORD *)(v62 + 6)
                  && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v62 + 10) )
                {
                  goto LABEL_163;
                }
              }
              else
              {
                v61 = 1;
                v73 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                *(_WORD *)v19 = v73;
                v74 = v12[2];
                if ( v73 == *(_WORD *)(v74 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v74 + 10)
                  || (unsigned __int16)(v73 + 0x2000) <= 0x18FFu )
                {
                  goto LABEL_163;
                }
              }
              v19 += 2;
              lpMultiByteStr += v61;
              if ( lpMultiByteStr >= v16 )
                goto LABEL_94;
            }
          }
          goto LABEL_94;
        }
        if ( lpMultiByteStr >= v16 )
        {
LABEL_94:
          v8 = (v19 - v13) >> 1;
          goto LABEL_31;
        }
        while ( 1 )
        {
          if ( (unsigned __int64)v19 >= v18 )
            goto LABEL_94;
          v48 = v12[6];
          if ( v48 && (v49 = *(_WORD *)(v48 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
          {
            if ( lpMultiByteStr + 1 != v16 )
            {
              v52 = lpMultiByteStr[1];
              if ( v52 )
              {
                *(_WORD *)v19 = *(_WORD *)(v48 + 2 * (v49 + (unsigned __int64)v52));
                v51 = 2;
                goto LABEL_130;
              }
            }
            v50 = *(_WORD *)(v12[2] + 6LL);
          }
          else
          {
            v50 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
          }
          v51 = 1;
          *(_WORD *)v19 = v50;
LABEL_130:
          v19 += 2;
          lpMultiByteStr += v51;
          if ( lpMultiByteStr >= v16 )
            goto LABEL_94;
        }
      }
      v36 = (_WORD *)v12[2];
      if ( v36[1] == 1 )
      {
        if ( (dwFlags & 2) == 0 )
        {
          if ( (dwFlags & 8) == 0 )
            return (_DWORD)v16 - (_DWORD)lpMultiByteStr;
          v8 = (_DWORD)v16 - (_DWORD)lpMultiByteStr;
          if ( lpMultiByteStr >= v16 )
            return v8;
          while ( 1 )
          {
            v37 = *(unsigned __int8 *)lpMultiByteStr;
            v38 = *(_WORD *)(v17 + 2 * v37);
            v80[0] = v38;
            if ( v38 == v36[3] && (_WORD)v37 != v36[5] )
              break;
            if ( (unsigned __int16)(v38 + 0x2000) <= 0x18FFu )
              break;
            if ( ++lpMultiByteStr >= v16 )
              return v8;
          }
LABEL_163:
          SetLastError_0(0x459u);
          return 0;
        }
        if ( (dwFlags & 8) != 0 )
        {
          if ( lpMultiByteStr < v16 )
          {
            v66 = v76;
            while ( 1 )
            {
              v67 = GetWCDecomposedSBErr((_DWORD)v12, v17, (_DWORD)lpMultiByteStr, (unsigned int)v80, (__int64)v81);
              if ( !v67 )
                break;
              ++lpMultiByteStr;
              v8 += v67;
              if ( (unsigned __int64)lpMultiByteStr >= v66 )
                return v8;
            }
            return 0;
          }
        }
        else if ( lpMultiByteStr < v16 )
        {
          v41 = v76;
          do
          {
            v80[0] = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
            v8 += InsertLegacyDecomposedCharacter(v80, v81);
            ++lpMultiByteStr;
          }
          while ( (unsigned __int64)lpMultiByteStr < v41 );
        }
        return v8;
      }
      if ( (dwFlags & 2) != 0 )
      {
        if ( (dwFlags & 8) != 0 )
        {
          if ( lpMultiByteStr < v16 )
          {
            while ( 1 )
            {
              v68 = GetWCDecomposedMBErr(
                      (_DWORD)v12,
                      v17,
                      (_DWORD)lpMultiByteStr,
                      (_DWORD)v16,
                      (__int64)v80,
                      (__int64)v81,
                      (__int64)&v75);
              if ( !v68 )
                break;
              v8 += v68;
              LODWORD(v16) = v76;
              lpMultiByteStr += v75;
              if ( (unsigned __int64)lpMultiByteStr >= v76 )
                return v8;
            }
            return 0;
          }
        }
        else if ( lpMultiByteStr < v16 )
        {
          do
          {
            v69 = GetWCDecomposedMB(
                    (_DWORD)v12,
                    v17,
                    (_DWORD)lpMultiByteStr,
                    (_DWORD)v16,
                    (__int64)v80,
                    (__int64)v81,
                    (__int64)&v75);
            LODWORD(v16) = v76;
            v8 += v69;
            lpMultiByteStr += v75;
          }
          while ( (unsigned __int64)lpMultiByteStr < v76 );
        }
        return v8;
      }
      if ( (dwFlags & 8) != 0 )
      {
        if ( lpMultiByteStr < v16 )
        {
          v42 = v12[6];
          while ( 1 )
          {
            if ( v42 && (v43 = *(_WORD *)(v42 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
            {
              v46 = lpMultiByteStr + 1;
              if ( lpMultiByteStr + 1 == v16 )
                goto LABEL_163;
              if ( !*v46 )
                goto LABEL_163;
              v47 = v43;
              v44 = 2;
              v80[0] = *(_WORD *)(v42 + 2 * (v47 + *(unsigned __int8 *)v46));
              if ( v80[0] == v36[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v36[5] )
                goto LABEL_163;
            }
            else
            {
              v44 = 1;
              v45 = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              v80[0] = v45;
              if ( v45 == v36[3] && *(unsigned __int8 *)lpMultiByteStr != v36[5]
                || (unsigned __int16)(v45 + 0x2000) <= 0x18FFu )
              {
                goto LABEL_163;
              }
            }
            ++v8;
            lpMultiByteStr += v44;
            if ( lpMultiByteStr >= v16 )
              return v8;
          }
        }
        return v8;
      }
      if ( lpMultiByteStr >= v16 )
        return v8;
      v53 = v12[6];
      while ( 1 )
      {
        if ( v53 && (v54 = *(_WORD *)(v53 + 2LL * *(unsigned __int8 *)lpMultiByteStr)) != 0 )
        {
          if ( lpMultiByteStr + 1 != v16 )
          {
            v56 = lpMultiByteStr[1];
            if ( v56 )
            {
              v80[0] = *(_WORD *)(v53 + 2 * (v54 + (unsigned __int64)v56));
              v55 = 2;
              goto LABEL_141;
            }
          }
          v80[0] = v36[3];
        }
        else
        {
          v80[0] = *(_WORD *)(v17 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
        }
        v55 = 1;
LABEL_141:
        ++v8;
        lpMultiByteStr += v55;
        if ( lpMultiByteStr >= v16 )
          return v8;
      }
    }
    if ( (dwFlags & 0xFFFFFFF7) != 0 )
    {
LABEL_20:
      SetLastError_0(0x3ECu);
      return 0;
    }
    return v14(v11, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)UTF8StringByteCount, v77, cchWideChar, 0LL);
  }
  else
  {
    if ( v11 != 42 )
    {
LABEL_72:
      v35 = 87;
LABEL_73:
      SetLastError_0(v35);
      return 0;
    }
    if ( dwFlags )
    {
      v35 = 1004;
      goto LABEL_73;
    }
    if ( cchWideChar )
    {
      if ( cchWideChar < (int)UTF8StringByteCount )
      {
LABEL_88:
        SetLastError_0(0x7Au);
        return 0;
      }
      v64 = (int)UTF8StringByteCount;
      if ( (int)UTF8StringByteCount > 0 )
      {
        do
        {
          LOBYTE(v65) = *lpMultiByteStr;
          if ( *lpMultiByteStr >= 0x20u )
            v65 = (unsigned __int8)v65 | 0xF000;
          else
            v65 = (char)v65;
          *(_WORD *)v13 = v65;
          ++lpMultiByteStr;
          v13 += 2;
          --v64;
        }
        while ( v64 );
      }
    }
    return UTF8StringByteCount;
  }
}
