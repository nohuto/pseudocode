/*
 * XREFs of WideCharToMultiByte @ 0x1800395F0
 * Callers:
 *     FastWideCharStringToMultiByteString @ 0x18000368C (FastWideCharStringToMultiByteString.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180005FDC (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180035680 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     GetLocaleInfoA @ 0x18003A290 (GetLocaleInfoA.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18005475C (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     K32GetProcessImageFileNameA @ 0x180079780 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x180079950 (K32GetModuleFileNameExA.c)
 *     QueryFullProcessImageNameA @ 0x180099A10 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x1800A0470 (GetAcceptLanguagesA.c)
 *     LCMapStringA @ 0x1800A3290 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800A68F0 (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800B0788 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1800B4E40 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800B5200 (K32GetModuleBaseNameA.c)
 *     K32GetMappedFileNameA @ 0x1800B5680 (K32GetMappedFileNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetCPHashNode @ 0x180035E80 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetMBNoDefault @ 0x180039AE0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x180039D30 (GetMBDefault.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetLegacyComposition @ 0x1800555D0 (GetLegacyComposition.c)
 *     GetMBDefaultComp @ 0x180058A08 (GetMBDefaultComp.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800A9540 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800AD4C0 (UnicodeToUTF7.c)
 */

int __stdcall WideCharToMultiByte(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  __int64 v8; // rsi
  int v9; // ebx
  CHAR *v10; // r14
  UINT v12; // edi
  ULONG v13; // edx
  CHAR *v14; // r10
  UINT v15; // edi
  NTSTATUS v16; // ebx
  ULONG v17; // ecx
  _QWORD *v19; // r15
  int v20; // ecx
  char *i; // rbx
  __int64 (__fastcall *v22)(_QWORD, _QWORD, LPSTR, _QWORD, CHAR *, int, _QWORD); // rax
  LPBOOL v23; // r12
  unsigned __int16 *v24; // r13
  unsigned __int16 v25; // r9
  LPBOOL v26; // rdx
  int v27; // r8d
  int v28; // r9d
  int MBDefaultComp; // eax
  int v30; // ebx
  __int64 v31; // rax
  int LegacyComposition; // eax
  DWORD v33; // ecx
  int *v34; // rax
  DWORD v35; // ecx
  UINT MacCodePage; // eax
  LPSTR v37; // rcx
  unsigned __int16 v38; // ax
  __int16 v39; // [rsp+28h] [rbp-60h]
  LCID CurrentLocale; // [rsp+40h] [rbp-48h] BYREF
  char v41; // [rsp+44h] [rbp-44h] BYREF
  PVOID P; // [rsp+48h] [rbp-40h] BYREF
  __int64 v43[7]; // [rsp+50h] [rbp-38h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+90h] [rbp+8h] BYREF

  v8 = 0LL;
  v9 = cchWideChar;
  P = 0LL;
  v10 = (CHAR *)lpWideCharStr;
  v12 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 <= 1 )
    {
      if ( cchWideChar )
      {
        v13 = cbMultiByte;
        if ( cbMultiByte >= 0 )
        {
          if ( lpWideCharStr )
          {
            v14 = lpMultiByteStr;
            if ( (!cbMultiByte || lpMultiByteStr && lpWideCharStr != (LPCWCH)lpMultiByteStr)
              && !lpDefaultChar
              && !lpUsedDefaultChar )
            {
              if ( cchWideChar <= -1 )
                v9 = NlsStrLenW(lpWideCharStr) + 1;
              v15 = v12 - 65000;
              if ( v15 )
              {
                if ( v15 != 1 )
                  return v8;
                if ( (dwFlags & 0xFFFFFF7F) == 0 )
                {
                  UTF8StringActualByteCount = 0;
                  if ( !v13 )
                    v14 = 0LL;
                  v16 = RtlUnicodeToUTF8N(v14, v13, &UTF8StringActualByteCount, lpWideCharStr, 2 * v9);
                  if ( v16 < 0 )
                  {
                    v33 = 87;
                    if ( v16 == -1073741789 )
                      v33 = 122;
                    goto LABEL_85;
                  }
                  v17 = UTF8StringActualByteCount;
                  if ( !UTF8StringActualByteCount )
                  {
                    SetLastError_0(0);
                    v17 = UTF8StringActualByteCount;
                  }
                  if ( v16 == 263 && (dwFlags & 0x80u) != 0 )
                  {
                    v33 = 1113;
                    goto LABEL_85;
                  }
                  if ( v17 <= 0x7FFFFFFF )
                  {
                    LODWORD(v8) = v17;
                    return v8;
                  }
                  goto LABEL_84;
                }
              }
              else if ( !dwFlags )
              {
                LODWORD(v8) = UnicodeToUTF7(v10, (unsigned int)v9, v14, v13);
                return v8;
              }
              v33 = 1004;
              goto LABEL_85;
            }
          }
        }
      }
    }
LABEL_84:
    v33 = 87;
LABEL_85:
    SetLastError_0(v33);
    return v8;
  }
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v34 = NlsValidateLocale((int *)&CurrentLocale, 0);
    if ( !v34 )
    {
LABEL_27:
      if ( v12 == gAnsiCodePage )
      {
        v19 = (_QWORD *)gpACPHashN;
      }
      else if ( v12 == 1 )
      {
        v12 = gOemCodePage;
        v19 = (_QWORD *)gpOEMCPHashN;
      }
      else if ( v12 == gOemCodePage )
      {
        v19 = (_QWORD *)gpOEMCPHashN;
      }
      else if ( v12 == 42 )
      {
        v19 = 0LL;
      }
      else if ( v12 == 2 )
      {
        MacCodePage = GetMacCodePage();
        v19 = (_QWORD *)gpMACCPHashN;
        v12 = MacCodePage;
      }
      else if ( (unsigned int)GetCPHashNode(v12, v43) )
      {
        v19 = 0LL;
      }
      else
      {
        v19 = (_QWORD *)v43[0];
      }
      goto LABEL_29;
    }
    v12 = *(unsigned __int16 *)(*((_QWORD *)v34 + 4) + 110LL);
  }
  if ( v12 )
    goto LABEL_27;
  v12 = gAnsiCodePage;
  v19 = (_QWORD *)gpACPHashN;
LABEL_29:
  if ( !v9 )
    goto LABEL_95;
  v20 = cbMultiByte;
  if ( cbMultiByte < 0 || !v10 || cbMultiByte && (!lpMultiByteStr || v10 == lpMultiByteStr) )
    goto LABEL_95;
  if ( v9 <= -1 )
  {
    for ( i = v10; *(_WORD *)i; i += 2 )
    {
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
      i += 2;
      if ( !*(_WORD *)i )
        break;
    }
    v9 = ((i - v10) >> 1) + 1;
  }
  if ( v19 )
  {
    v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, CHAR *, int, _QWORD))v19[1];
    if ( !v22 )
    {
      if ( ((dwFlags & 0x200) != 0 || (dwFlags & 0x70) == 0) && (dwFlags & 0xFFFFF98F) == 0 )
      {
        v23 = lpUsedDefaultChar;
        v24 = (unsigned __int16 *)lpDefaultChar;
        if ( lpDefaultChar || lpUsedDefaultChar )
        {
          CurrentLocale = 0;
        }
        else
        {
          CurrentLocale = 1;
          if ( (dwFlags & 0x200) == 0 )
            return GetMBNoDefault(
                     (_DWORD)v19,
                     (_DWORD)v10,
                     (int)v10 + 2 * v9,
                     (_DWORD)lpMultiByteStr,
                     cbMultiByte,
                     dwFlags);
        }
        LOWORD(UTF8StringActualByteCount) = *(_WORD *)(v19[2] + 4LL);
        if ( (dwFlags & 0x200) != 0 )
        {
          LegacyComposition = GetLegacyComposition(v10, (unsigned int)v9, &P);
          v20 = cbMultiByte;
          if ( (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD )
          {
            LODWORD(v10) = (_DWORD)P;
            v9 = LegacyComposition;
          }
        }
        if ( !CurrentLocale && v24 )
        {
          v31 = v19[6];
          if ( v31 && *(_WORD *)(v31 + 2LL * *(unsigned __int8 *)v24) )
            v25 = _byteswap_ushort(*v24);
          else
            v25 = *(unsigned __int8 *)v24;
        }
        else
        {
          v25 = UTF8StringActualByteCount;
        }
        v26 = (LPBOOL)&v41;
        if ( v23 )
          v26 = v23;
        v39 = v25;
        v27 = (_DWORD)v10 + 2 * v9;
        v28 = (int)lpMultiByteStr;
        *v26 = 0;
        if ( (dwFlags & 0x200) != 0 )
          MBDefaultComp = GetMBDefaultComp((_DWORD)v19, (_DWORD)v10, v27, v28, v20, v39, (__int64)v26, dwFlags);
        else
          MBDefaultComp = GetMBDefault((_DWORD)v19, (_DWORD)v10, v27, v28, v20, v39, (__int64)v26, dwFlags);
        v30 = MBDefaultComp;
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        return v30;
      }
LABEL_127:
      SetLastError_0(0x3ECu);
      return 0;
    }
    if ( !lpDefaultChar && !lpUsedDefaultChar )
    {
      if ( (dwFlags & 0xFFFFFF7F) == 0 )
        return v22(v12, dwFlags | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, v10, v9, 0LL);
      goto LABEL_127;
    }
    goto LABEL_95;
  }
  if ( v12 != 42 )
    goto LABEL_95;
  if ( dwFlags )
  {
    v35 = 1004;
    goto LABEL_96;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
  {
LABEL_95:
    v35 = 87;
LABEL_96:
    SetLastError_0(v35);
    return 0;
  }
  if ( !cbMultiByte )
    return v9;
  if ( cbMultiByte < v9 )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
  if ( v9 <= 0 )
    return v9;
  v37 = lpMultiByteStr;
  while ( 1 )
  {
    v38 = *(_WORD *)&v10[2 * v8];
    if ( v38 >= 0x20u && (unsigned __int16)(v38 + 4064) > 0xDFu )
      break;
    v37[v8] = v10[2 * v8];
    if ( ++v8 >= v9 )
      return v9;
  }
  SetLastError_0(0x459u);
  return 0;
}
