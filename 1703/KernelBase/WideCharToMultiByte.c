/*
 * XREFs of WideCharToMultiByte @ 0x180026E00
 * Callers:
 *     FastWideCharStringToMultiByteString @ 0x18000433C (FastWideCharStringToMultiByteString.c)
 *     GetLocaleInfoA @ 0x180027BB0 (GetLocaleInfoA.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x1800321C0 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180035540 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180061EF8 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     K32GetProcessImageFileNameA @ 0x180085F90 (K32GetProcessImageFileNameA.c)
 *     K32GetModuleFileNameExA @ 0x180086160 (K32GetModuleFileNameExA.c)
 *     QueryFullProcessImageNameA @ 0x1800AB1A0 (QueryFullProcessImageNameA.c)
 *     GetAcceptLanguagesA @ 0x1800B1B10 (GetAcceptLanguagesA.c)
 *     LCMapStringA @ 0x1800B4D70 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800B8ECC (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x1800C3114 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x1800C6E20 (CallBackConvertToAscii.c)
 *     K32GetModuleBaseNameA @ 0x1800C71E0 (K32GetModuleBaseNameA.c)
 *     K32GetMappedFileNameA @ 0x1800C7650 (K32GetMappedFileNameA.c)
 * Callees:
 *     GetLegacyComposition @ 0x180024C48 (GetLegacyComposition.c)
 *     GetMBDefaultComp @ 0x180024D4C (GetMBDefaultComp.c)
 *     GetMBNoDefault @ 0x1800273A0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x1800275E0 (GetMBDefault.c)
 *     GetCPHashNode @ 0x180027CD0 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x1800BB87C (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x1800C0244 (UnicodeToUTF7.c)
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
  __int64 v8; // rdi
  int v9; // ebx
  UINT v12; // esi
  LPCWCH i; // rax
  CHAR *v14; // rcx
  NTSTATUS v15; // ebx
  ULONG v16; // ecx
  _QWORD *v18; // r14
  int v19; // edx
  LPCWCH j; // rbx
  __int64 (__fastcall *v21)(_QWORD, _QWORD, LPSTR, _QWORD, LPCWCH, int, _QWORD); // rax
  DWORD v22; // esi
  LPBOOL v23; // rbp
  unsigned __int16 *v24; // r15
  int v25; // r12d
  __int16 v26; // r13
  unsigned __int16 *v27; // r10
  LPSTR v28; // r9
  LPBOOL v29; // rcx
  unsigned __int64 v30; // r8
  int MBDefaultComp; // eax
  int v32; // ebx
  __int64 v33; // rax
  DWORD v34; // ecx
  int LegacyComposition; // eax
  __int64 v36; // rax
  DWORD v37; // ecx
  UINT MacCodePage; // eax
  LPSTR v39; // rcx
  WCHAR v40; // ax
  int v41; // [rsp+38h] [rbp-60h]
  LCID CurrentLocale; // [rsp+40h] [rbp-58h] BYREF
  char v43; // [rsp+44h] [rbp-54h] BYREF
  PVOID P; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v45; // [rsp+50h] [rbp-48h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v47; // [rsp+A8h] [rbp+10h]
  unsigned __int16 *v48; // [rsp+B0h] [rbp+18h]

  v48 = (unsigned __int16 *)lpWideCharStr;
  v47 = dwFlags;
  v8 = 0LL;
  v9 = cchWideChar;
  P = 0LL;
  v12 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    if ( CodePage - 65000 > 1
      || !cchWideChar
      || cbMultiByte < 0
      || !lpWideCharStr
      || cbMultiByte && (!lpMultiByteStr || lpWideCharStr == (LPCWCH)lpMultiByteStr)
      || lpDefaultChar
      || lpUsedDefaultChar )
    {
      goto LABEL_98;
    }
    if ( cchWideChar <= -1 )
    {
      for ( i = lpWideCharStr; *i; ++i )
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
      v9 = i - lpWideCharStr + 1;
    }
    if ( CodePage == 65000 )
    {
      if ( !dwFlags )
      {
        LODWORD(v8) = UnicodeToUTF7(lpWideCharStr, (unsigned int)v9, lpMultiByteStr, (unsigned int)cbMultiByte);
        return v8;
      }
    }
    else
    {
      if ( CodePage != 65001 )
        return v8;
      if ( (dwFlags & 0xFFFFFF7F) == 0 )
      {
        UTF8StringActualByteCount = 0;
        v14 = 0LL;
        if ( cbMultiByte )
          v14 = lpMultiByteStr;
        v15 = RtlUnicodeToUTF8N(v14, cbMultiByte, &UTF8StringActualByteCount, lpWideCharStr, 2 * v9);
        if ( v15 < 0 )
        {
          if ( v15 == -1073741789 )
          {
            SetLastError_0(0x7Au);
            return v8;
          }
        }
        else
        {
          v16 = UTF8StringActualByteCount;
          if ( !UTF8StringActualByteCount )
          {
            SetLastError_0(0);
            v16 = UTF8StringActualByteCount;
          }
          if ( v15 == 263 && (dwFlags & 0x80u) != 0 )
          {
            v34 = 1113;
            goto LABEL_99;
          }
          if ( v16 <= 0x7FFFFFFF )
          {
            LODWORD(v8) = v16;
            return v8;
          }
        }
LABEL_98:
        v34 = 87;
LABEL_99:
        SetLastError_0(v34);
        return v8;
      }
    }
    v34 = 1004;
    goto LABEL_99;
  }
  if ( CodePage == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v36 = NlsValidateLocale(&CurrentLocale, 0LL);
    if ( !v36 )
    {
LABEL_44:
      if ( v12 == gAnsiCodePage )
      {
        v18 = (_QWORD *)gpACPHashN;
      }
      else if ( v12 == 1 )
      {
        v12 = gOemCodePage;
        v18 = (_QWORD *)gpOEMCPHashN;
      }
      else if ( v12 == gOemCodePage )
      {
        v18 = (_QWORD *)gpOEMCPHashN;
      }
      else if ( v12 == 42 )
      {
        v18 = 0LL;
      }
      else if ( v12 == 2 )
      {
        MacCodePage = GetMacCodePage();
        v18 = (_QWORD *)gpMACCPHashN;
        v12 = MacCodePage;
      }
      else if ( (unsigned int)GetCPHashNode(v12, &v45) )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = v45;
      }
      goto LABEL_46;
    }
    v12 = *(unsigned __int16 *)(*(_QWORD *)(v36 + 32) + 110LL);
  }
  if ( v12 )
    goto LABEL_44;
  v12 = gAnsiCodePage;
  v18 = (_QWORD *)gpACPHashN;
LABEL_46:
  if ( !v9 )
    goto LABEL_112;
  v19 = cbMultiByte;
  if ( cbMultiByte < 0 || !lpWideCharStr || cbMultiByte && (!lpMultiByteStr || lpWideCharStr == (LPCWCH)lpMultiByteStr) )
    goto LABEL_112;
  if ( v9 <= -1 )
  {
    for ( j = lpWideCharStr; *j; ++j )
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
    v9 = j - lpWideCharStr + 1;
  }
  if ( v18 )
  {
    v21 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, LPCWCH, int, _QWORD))v18[1];
    if ( !v21 )
    {
      v22 = dwFlags & 0x200;
      if ( ((dwFlags & 0x200) != 0 || (dwFlags & 0x70) == 0) && (dwFlags & 0xFFFFF98F) == 0 )
      {
        v23 = lpUsedDefaultChar;
        v24 = (unsigned __int16 *)lpDefaultChar;
        if ( lpDefaultChar || lpUsedDefaultChar )
        {
          v25 = 0;
        }
        else
        {
          v25 = (_DWORD)lpDefaultChar + 1;
          if ( !v22 )
            return GetMBNoDefault(
                     (_DWORD)v18,
                     (_DWORD)lpWideCharStr,
                     (int)lpWideCharStr + 2 * v9,
                     (_DWORD)lpMultiByteStr,
                     cbMultiByte,
                     v47);
        }
        v26 = *(_WORD *)(v18[2] + 4LL);
        if ( v22
          && (LegacyComposition = GetLegacyComposition(v48, v9, &P),
              v19 = cbMultiByte,
              (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD) )
        {
          v27 = (unsigned __int16 *)P;
          v9 = LegacyComposition;
        }
        else
        {
          v27 = v48;
        }
        if ( !v25 && v24 )
        {
          v33 = v18[6];
          if ( v33 && *(_WORD *)(v33 + 2LL * *(unsigned __int8 *)v24) )
            v26 = _byteswap_ushort(*v24);
          else
            v26 = *(unsigned __int8 *)v24;
        }
        v28 = lpMultiByteStr;
        v29 = (LPBOOL)&v43;
        if ( v23 )
          v29 = v23;
        v30 = (unsigned __int64)&v27[v9];
        v41 = v47;
        *v29 = 0;
        if ( v22 )
          MBDefaultComp = GetMBDefaultComp(v18, v27, v30, v28, v19, v26, v29, v41);
        else
          MBDefaultComp = GetMBDefault((_DWORD)v18, (_DWORD)v27, v30, (_DWORD)v28, v19, v26, (__int64)v29, v41);
        v32 = MBDefaultComp;
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        return v32;
      }
LABEL_141:
      SetLastError_0(0x3ECu);
      return 0;
    }
    if ( !lpDefaultChar && !lpUsedDefaultChar )
    {
      if ( (dwFlags & 0xFFFFFF7F) == 0 )
        return v21(v12, dwFlags | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, lpWideCharStr, v9, 0LL);
      goto LABEL_141;
    }
    goto LABEL_112;
  }
  if ( v12 != 42 )
    goto LABEL_112;
  if ( dwFlags )
  {
    v37 = 1004;
    goto LABEL_113;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
  {
LABEL_112:
    v37 = 87;
LABEL_113:
    SetLastError_0(v37);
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
  v39 = lpMultiByteStr;
  while ( 1 )
  {
    v40 = lpWideCharStr[v8];
    if ( v40 >= 0x20u && (unsigned __int16)(v40 + 4064) > 0xDFu )
      break;
    v39[v8] = lpWideCharStr[v8];
    if ( ++v8 >= v9 )
      return v9;
  }
  SetLastError_0(0x459u);
  return 0;
}
