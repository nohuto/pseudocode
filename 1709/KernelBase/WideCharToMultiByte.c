/*
 * XREFs of WideCharToMultiByte @ 0x180058A30
 * Callers:
 *     FastWideCharStringToMultiByteString @ 0x180004E70 (FastWideCharStringToMultiByteString.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180005D44 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     GetLocaleInfoA @ 0x180030B90 (GetLocaleInfoA.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180048C40 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18005EC40 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     QueryFullProcessImageNameA @ 0x1800AC9C0 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x1800B3AD0 (GetAcceptLanguagesA.c)
 *     LCMapStringA @ 0x1800B72B0 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800BB56C (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800C5EB4 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1800CB230 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800CB5F0 (K32GetModuleBaseNameA.c)
 *     K32GetModuleFileNameExA @ 0x1800CB6A0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1800CBA60 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1800CBC00 (K32GetMappedFileNameA.c)
 * Callees:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetMBNoDefault @ 0x180058F80 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x1800591C0 (GetMBDefault.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     GetLegacyComposition @ 0x1800BDD7C (GetLegacyComposition.c)
 *     GetMBDefaultComp @ 0x1800BE358 (GetMBDefaultComp.c)
 *     GetMacCodePage @ 0x1800BE534 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800C2F94 (UnicodeToUTF7.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  __int64 v8; // r12
  int v9; // ebx
  const WCHAR *v10; // r15
  UINT v12; // edi
  LPBOOL v13; // rsi
  const WCHAR *i; // rax
  UINT v15; // edi
  DWORD v16; // ebp
  CHAR *v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // ecx
  _QWORD *v21; // r14
  int v22; // esi
  LPSTR v23; // r13
  const WCHAR *j; // rbx
  __int64 (__fastcall *v25)(_QWORD, _QWORD, LPSTR, _QWORD, const WCHAR *, int, _QWORD); // rax
  DWORD v26; // edi
  unsigned __int16 *v27; // rbp
  LPBOOL v28; // rcx
  __int16 v29; // r9
  LPBOOL v30; // rdx
  int v31; // r8d
  int MBDefaultComp; // eax
  __int64 v33; // rax
  unsigned int *v34; // rax
  DWORD v35; // ecx
  DWORD v36; // ecx
  UINT MacCodePage; // eax
  WCHAR v38; // ax
  int LegacyComposition; // eax
  DWORD v40; // [rsp+38h] [rbp-60h]
  LCID CurrentLocale; // [rsp+40h] [rbp-58h] BYREF
  char v42; // [rsp+44h] [rbp-54h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h] BYREF
  __int64 v44[9]; // [rsp+50h] [rbp-48h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v46; // [rsp+A8h] [rbp+10h]

  v46 = dwFlags;
  v8 = 0LL;
  v9 = cchWideChar;
  P = 0LL;
  v10 = lpWideCharStr;
  v12 = CodePage;
  if ( CodePage >= 0xEA60 )
    goto LABEL_2;
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v34 = NlsValidateLocale(&CurrentLocale, 0LL, (__int64)lpWideCharStr, *(__int64 *)&cchWideChar);
    if ( !v34 )
      goto LABEL_45;
    v12 = *(unsigned __int16 *)(*((_QWORD *)v34 + 4) + 110LL);
  }
  if ( !v12 )
  {
    v12 = gAnsiCodePage;
    v21 = (_QWORD *)gpACPHashN;
    goto LABEL_48;
  }
LABEL_45:
  if ( v12 == gAnsiCodePage )
  {
    v21 = (_QWORD *)gpACPHashN;
  }
  else if ( v12 == 1 )
  {
    v12 = gOemCodePage;
    v21 = (_QWORD *)gpOEMCPHashN;
  }
  else if ( v12 == gOemCodePage )
  {
    v21 = (_QWORD *)gpOEMCPHashN;
  }
  else
  {
    if ( v12 == 42 )
    {
      v21 = 0LL;
      goto LABEL_49;
    }
    if ( v12 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v21 = (_QWORD *)gpMACCPHashN;
      v12 = MacCodePage;
    }
    else if ( (unsigned int)GetCPHashNode(v12, v44) )
    {
      v21 = 0LL;
    }
    else
    {
      v21 = (_QWORD *)v44[0];
    }
  }
LABEL_48:
  if ( v12 >= 0xEA60 )
  {
LABEL_2:
    if ( v12 - 65000 <= 1
      && v9
      && cbMultiByte >= 0
      && v10
      && (!cbMultiByte || lpMultiByteStr && v10 != (const WCHAR *)lpMultiByteStr) )
    {
      v13 = lpUsedDefaultChar;
      if ( v12 != 65000 || !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( v9 <= -1 )
        {
          for ( i = v10; *i; ++i )
          {
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
          }
          v9 = i - v10 + 1;
        }
        v15 = v12 - 65000;
        if ( v15 )
        {
          if ( v15 != 1 )
            return v8;
          v16 = dwFlags & 0xFFFFF98F;
          if ( (v16 & 0xFFFFFF7F) == 0 )
          {
            UTF8StringActualByteCount = 0;
            v17 = 0LL;
            if ( cbMultiByte )
              v17 = lpMultiByteStr;
            v18 = RtlUnicodeToUTF8N(v17, cbMultiByte, &UTF8StringActualByteCount, v10, 2 * v9);
            if ( v18 < 0 )
            {
              if ( v18 == -1073741789 )
              {
                SetLastError_0(0x7Au);
                return v8;
              }
            }
            else
            {
              v19 = UTF8StringActualByteCount;
              if ( !UTF8StringActualByteCount )
              {
                SetLastError_0(0);
                v19 = UTF8StringActualByteCount;
              }
              if ( v13 )
                *v13 = v18 == 263;
              if ( v18 == 263 && (v16 & 0x80u) != 0 )
              {
                v35 = 1113;
                goto LABEL_103;
              }
              if ( v19 <= 0x7FFFFFFF )
              {
                LODWORD(v8) = v19;
                return v8;
              }
            }
            goto LABEL_102;
          }
        }
        else if ( !dwFlags )
        {
          LODWORD(v8) = UnicodeToUTF7(v10, (unsigned int)v9, lpMultiByteStr, (unsigned int)cbMultiByte);
          return v8;
        }
        v35 = 1004;
        goto LABEL_103;
      }
    }
LABEL_102:
    v35 = 87;
LABEL_103:
    SetLastError_0(v35);
    return v8;
  }
LABEL_49:
  if ( !v9 )
    goto LABEL_110;
  v22 = cbMultiByte;
  if ( cbMultiByte < 0 )
    goto LABEL_110;
  if ( !v10 )
    goto LABEL_110;
  v23 = lpMultiByteStr;
  if ( cbMultiByte )
  {
    if ( !lpMultiByteStr || v10 == (const WCHAR *)lpMultiByteStr )
      goto LABEL_110;
  }
  if ( v9 <= -1 )
  {
    for ( j = v10; *j; ++j )
    {
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
    }
    v9 = j - v10 + 1;
  }
  if ( !v21 )
  {
    if ( v12 == 42 )
    {
      if ( dwFlags )
      {
LABEL_128:
        v36 = 1004;
        goto LABEL_111;
      }
      if ( !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( cbMultiByte )
        {
          if ( cbMultiByte < v9 )
          {
            v36 = 122;
            goto LABEL_111;
          }
          if ( v9 > 0 )
          {
            while ( 1 )
            {
              v38 = v10[v8];
              if ( v38 >= 0x20u && (unsigned __int16)(v38 + 4064) > 0xDFu )
                break;
              v23[v8] = v10[v8];
              if ( ++v8 >= v9 )
                return v9;
            }
            v36 = 1113;
            goto LABEL_111;
          }
        }
        return v9;
      }
    }
LABEL_110:
    v36 = 87;
LABEL_111:
    SetLastError_0(v36);
    return 0;
  }
  v25 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, const WCHAR *, int, _QWORD))v21[1];
  if ( !v25 )
  {
    v26 = dwFlags & 0x200;
    if ( ((dwFlags & 0x200) != 0 || (dwFlags & 0x70) == 0) && (dwFlags & 0xFFFFF98F) == 0 )
    {
      v27 = (unsigned __int16 *)lpDefaultChar;
      v28 = lpUsedDefaultChar;
      if ( lpDefaultChar || lpUsedDefaultChar )
      {
        CurrentLocale = 0;
      }
      else
      {
        CurrentLocale = 1;
        if ( !v26 )
          return GetMBNoDefault((_DWORD)v21, (_DWORD)v10, (int)v10 + 2 * v9, (_DWORD)lpMultiByteStr, cbMultiByte, v46);
      }
      v29 = *(_WORD *)(v21[2] + 4LL);
      LOWORD(UTF8StringActualByteCount) = v29;
      if ( v26 )
      {
        LegacyComposition = GetLegacyComposition(v10, (unsigned int)v9, &P);
        v29 = UTF8StringActualByteCount;
        v28 = lpUsedDefaultChar;
        if ( (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD )
        {
          LODWORD(v10) = (_DWORD)P;
          v9 = LegacyComposition;
        }
      }
      if ( !CurrentLocale && v27 )
      {
        v33 = v21[6];
        if ( v33 && *(_WORD *)(v33 + 2LL * *(unsigned __int8 *)v27) )
          v29 = _byteswap_ushort(*v27);
        else
          v29 = *(unsigned __int8 *)v27;
      }
      v30 = (LPBOOL)&v42;
      if ( v28 )
        v30 = v28;
      v31 = (_DWORD)v10 + 2 * v9;
      v40 = v46;
      *v30 = 0;
      if ( v26 )
        MBDefaultComp = GetMBDefaultComp((_DWORD)v21, (_DWORD)v10, v31, (_DWORD)v23, v22, v29, (__int64)v30, v40);
      else
        MBDefaultComp = GetMBDefault((_DWORD)v21, (_DWORD)v10, v31, (_DWORD)v23, v22, v29, (__int64)v30, v40);
      v9 = MBDefaultComp;
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v9;
    }
    goto LABEL_128;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
    goto LABEL_110;
  if ( (dwFlags & 0xFFFFFF7F) != 0 )
    goto LABEL_128;
  return v25(v12, dwFlags | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, v10, v9, 0LL);
}
