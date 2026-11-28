/*
 * XREFs of MakeNamedLocaleHashNode @ 0x1800290B4
 * Callers:
 *     LocaleNameToLCID @ 0x18000E330 (LocaleNameToLCID.c)
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetLocaleInfoEx @ 0x180010710 (GetLocaleInfoEx.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18002B218 (MakeLocHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180063174 (GetHashNodeIfNamedLocaleExists.c)
 *     CreateTransientParentChain @ 0x1800AA974 (CreateTransientParentChain.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800043F8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004420 (NlsWriteEtwEvent.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180005FAC (GetLocaleNullStringFromArrayInPool.c)
 *     ResolveLocaleHashNode @ 0x18001867C (ResolveLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     ValidateLocaleRegistryKey @ 0x18002924C (ValidateLocaleRegistryKey.c)
 *     LocaleNameIsSafe @ 0x18002A694 (LocaleNameIsSafe.c)
 *     GetWindowsLocaleDataByName @ 0x18002A7F8 (GetWindowsLocaleDataByName.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002AA04 (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x18002AB28 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18002AC4C (CreateLocaleHashNode.c)
 *     GetWindowsLocaleData @ 0x18002B2E4 (GetWindowsLocaleData.c)
 *     StringCchCatW @ 0x180042050 (StringCchCatW.c)
 *     UnmapViewOfFileEx @ 0x180054010 (UnmapViewOfFileEx.c)
 *     IsBadLocaleName @ 0x180063C8C (IsBadLocaleName.c)
 *     IsNlsSqmOptedIn @ 0x180063E1C (IsNlsSqmOptedIn.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180066588 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180066C60 (GetTransientLCID.c)
 *     CreateTransientLocales @ 0x18006AD4C (CreateTransientLocales.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ValidateLocaleFile @ 0x1800AAF80 (ValidateLocaleFile.c)
 *     NlsEventDataDescCreate @ 0x1800ACF40 (NlsEventDataDescCreate.c)
 *     CreateAndMapFileSection @ 0x1800AD0B0 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800AD330 (GetNTFileName.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800AE1CC (NlsSqmUnspecifiedLocaleName.c)
 */

__int64 __fastcall MakeNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int16 v2; // r13
  int v3; // r12d
  unsigned int *v5; // rsi
  const wchar_t *v6; // r15
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  __int64 result; // rax
  __int64 v11; // rax
  unsigned int *WindowsLocaleData; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rax
  int v17; // eax
  const EVENT_DESCRIPTOR *v18; // rdx
  int EtwStringByteSize; // eax
  int v20; // edx
  int v21; // r8d
  int v22; // r9d
  __int64 v23; // rax
  unsigned int *v24; // r12
  int v25; // eax
  int v26; // eax
  __int64 LocaleHashNode; // rax
  __int64 v28; // rbx
  _DWORD *v29; // r15
  char *v30; // rdx
  char *v31; // rcx
  unsigned int *v32; // rax
  __int64 v33; // rax
  __int64 NamedLocaleHashNode; // rax
  __int16 v35; // r8
  __int64 LocaleNullStringFromArrayInPool; // rax
  __int16 v37; // cx
  __int16 v38; // ax
  int v39; // [rsp+38h] [rbp-D0h]
  int v40; // [rsp+3Ch] [rbp-CCh] BYREF
  int v41; // [rsp+40h] [rbp-C8h]
  _UNICODE_STRING NtPathName; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp-B0h] BYREF
  STRSAFE_LPCWSTR v44; // [rsp+60h] [rbp-A8h] BYREF
  int v45; // [rsp+68h] [rbp-A0h]
  int v46; // [rsp+6Ch] [rbp-9Ch]
  _BYTE v47[24]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t pszDest[264]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v49[544]; // [rsp+298h] [rbp+190h] BYREF

  v2 = 4096;
  v41 = a2;
  v3 = 0;
  v40 = 4096;
  v39 = 0;
  v5 = 0LL;
  v6 = pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe() || BasepIsSecureProcess )
    return 0LL;
  NtPathName.Buffer = 0LL;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(pszSrc, &v40);
  v8 = v40;
  v9 = WindowsLocaleDataByName;
  if ( WindowsLocaleDataByName )
  {
    if ( (v40 & 0xF0000) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned __int16)v40);
      if ( WindowsLocaleData )
        v6 = (const wchar_t *)(qword_1801C2340 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( v8 != 4096 || v41 || !(unsigned int)CreateTransientLocales() || (result = FindNamedLocaleHashNode()) == 0 )
  {
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\CustomLocale", v49)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0
      || StringCchCatW(pszDest, 0x104uLL, L".nlp") < 0 )
    {
      goto LABEL_7;
    }
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v16 = CreateAndMapFileSection((int)&NtPathName, v13, v14, v15, &FileSize), (v5 = (unsigned int *)v16) == 0LL) )
    {
      v44 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
      v46 = 0;
      v45 = EtwStringByteSize;
      NlsEventDataDescCreate(v47, 3LL, pszDest, 520LL);
      v18 = &NLS_ETW_EVENT_LOCALE_FILE_MISSING;
    }
    else
    {
      if ( (unsigned int)ValidateLocaleFile(v16, v6, &FileSize) )
        goto LABEL_29;
      UnmapViewOfFileEx(v5, 0);
      v44 = pszSrc;
      v5 = 0LL;
      v17 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v46 = 0;
      v45 = v17;
      NlsEventDataDescCreate(v47, 3LL, pszDest, 520LL);
      v18 = &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT;
    }
    NlsWriteEtwEvent(0LL, v18, 2u, (_EVENT_DATA_DESCRIPTOR *)&v44);
LABEL_29:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      NtPathName.Buffer = 0LL;
      v8 = v40;
    }
LABEL_7:
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\ExtendedLocale", v49)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0
      || StringCchCatW(pszDest, 0x104uLL, L".nlx") < 0 )
    {
      goto LABEL_8;
    }
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v23 = CreateAndMapFileSection((int)&NtPathName, v20, v21, v22, &FileSize), (v24 = (unsigned int *)v23) == 0LL) )
    {
      v44 = pszSrc;
      v26 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v46 = 0;
      v45 = v26;
      NlsEventDataDescCreate(v47, 3LL, pszDest, 520LL);
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_MISSING, 2u, (_EVENT_DATA_DESCRIPTOR *)&v44);
      goto LABEL_42;
    }
    v39 = ValidateLocaleFile(v23, v6, &FileSize);
    if ( v39 == 1 )
    {
      if ( v5 )
      {
        v39 = 0;
LABEL_39:
        UnmapViewOfFileEx(v24, 0);
LABEL_42:
        if ( NtPathName.Buffer )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
          NtPathName.Buffer = 0LL;
          v8 = v40;
        }
        v3 = v39;
LABEL_8:
        if ( !v5 )
        {
          if ( v9 )
            return MakeLocHashNodeFromSystemLocale(v9, v8);
          if ( !v41 && !(unsigned int)IsBadLocaleName(pszSrc) )
          {
            v11 = ResolveLocaleHashNode(pszSrc, 1);
            return MakeConstructedLocaleFromHashNode(pszSrc, v11);
          }
          return 0LL;
        }
        LocaleHashNode = CreateLocaleHashNode(0LL);
        v28 = LocaleHashNode;
        if ( !LocaleHashNode )
          return 0LL;
        v29 = (unsigned int *)((char *)v5 + *v5);
        v30 = (char *)v5 + (unsigned int)v29[7];
        *(_QWORD *)(LocaleHashNode + 32) = v30;
        *(_QWORD *)(LocaleHashNode + 48) = v30;
        v31 = (char *)v5 + (unsigned int)v29[14];
        *(_QWORD *)(LocaleHashNode + 40) = v31;
        *(_QWORD *)(LocaleHashNode + 56) = v31;
        *(_DWORD *)(LocaleHashNode + 64) = *v29;
        if ( (v30[24] & 1) != 0 )
        {
          *(_DWORD *)(LocaleHashNode + 68) = 32;
LABEL_48:
          *(_QWORD *)(v28 + 96) = v28;
          goto LABEL_49;
        }
        v33 = *(_QWORD *)(LocaleHashNode + 40);
        *(_DWORD *)(v28 + 68) = 16;
        NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v33 + 2 + 2LL * *((unsigned int *)v30 + 73)), 1);
        *(_QWORD *)(v28 + 96) = NamedLocaleHashNode;
        if ( !NamedLocaleHashNode )
        {
          if ( *v29 >= 3u )
            goto LABEL_48;
          *(_QWORD *)(v28 + 96) = GetNamedLocaleHashNode(&Class, 1);
        }
LABEL_49:
        v32 = *(unsigned int **)(v28 + 32);
        *(_QWORD *)(v28 + 8) = *(_QWORD *)(v28 + 40) + 2LL + 2LL * *v32;
        *(_QWORD *)(v28 + 16) = *(_QWORD *)(v28 + 40) + 2 * (v32[46] + 1LL);
        if ( !v9 || v8 == 4096 )
        {
          if ( *(_WORD *)(*(_QWORD *)(v28 + 32) + 8LL) == 4096 )
            *(_DWORD *)v28 = GetTransientLCID(*(_QWORD *)(v28 + 8));
        }
        else
        {
          *(_DWORD *)v28 = v8;
        }
        if ( v9 && (v35 = *(_WORD *)(v28 + 2), (v35 & 0xF) != 0) )
          LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                              qword_1801C2340,
                                              *(_DWORD *)(v9 + 216),
                                              (v35 & 0xFu) - 1);
        else
          LocaleNullStringFromArrayInPool = *(_QWORD *)(v28 + 8);
        *(_QWORD *)(v28 + 24) = LocaleNullStringFromArrayInPool;
        if ( v3 )
        {
          if ( v9 )
            *(_DWORD *)(v28 + 68) |= 1u;
          else
            *(_DWORD *)(v28 + 68) |= 0x8001u;
        }
        else if ( v9 )
        {
          *(_DWORD *)(v28 + 68) |= 9u;
        }
        else
        {
          *(_DWORD *)(v28 + 68) |= 2u;
        }
        if ( v9 )
          v2 = *(_WORD *)(v9 + 10);
        *(_WORD *)(v28 + 72) = v2;
        if ( v9 )
          v37 = (unsigned __int8)*(_WORD *)(v9 + 122);
        else
          v37 = 6;
        *(_WORD *)(v28 + 74) = v37;
        if ( v9 )
          v38 = *(unsigned __int8 *)(v9 + 123);
        else
          v38 = 22;
        *(_WORD *)(v28 + 76) = v38;
        if ( (unsigned int)IsNlsSqmOptedIn() )
          NlsSqmUnspecifiedLocaleName(*(_QWORD *)(v28 + 8));
        return InsertLocaleHashNode(v28);
      }
    }
    else
    {
      v44 = pszSrc;
      v25 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v46 = 0;
      v45 = v25;
      NlsEventDataDescCreate(v47, 3LL, pszDest, 520LL);
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT, 2u, (_EVENT_DATA_DESCRIPTOR *)&v44);
      if ( !v39 )
        goto LABEL_39;
    }
    v5 = v24;
    goto LABEL_42;
  }
  return result;
}
