/*
 * XREFs of MakeNamedLocaleHashNode @ 0x180027574
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18001D7C0 (MakeLocHashNode.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x18003A3E0 (GetLocaleInfoEx.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18003EA2C (GetHashNodeIfNamedLocaleExists.c)
 *     LocaleNameToLCID @ 0x180040D00 (LocaleNameToLCID.c)
 *     CreateTransientParentChain @ 0x1800A9834 (CreateTransientParentChain.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005F38 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005F60 (NlsWriteEtwEvent.c)
 *     GetWindowsLocaleData @ 0x18001D88C (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001D8F8 (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x18001DA1C (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18001DB90 (CreateLocaleHashNode.c)
 *     CreateTransientLocales @ 0x18001E724 (CreateTransientLocales.c)
 *     IsNlsSqmOptedIn @ 0x18001E85C (IsNlsSqmOptedIn.c)
 *     GetTransientLCID @ 0x18001E894 (GetTransientLCID.c)
 *     ValidateLocaleRegistryKey @ 0x180027898 (ValidateLocaleRegistryKey.c)
 *     LocaleNameIsSafe @ 0x1800282F8 (LocaleNameIsSafe.c)
 *     ResolveLocaleHashNode @ 0x180028F18 (ResolveLocaleHashNode.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800424F4 (GetLocaleNullStringFromArrayInPool.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800429C4 (MakeConstructedLocaleFromHashNode.c)
 *     StringCchCatW @ 0x1800435D0 (StringCchCatW.c)
 *     UnmapViewOfFileEx @ 0x180058490 (UnmapViewOfFileEx.c)
 *     GetWindowsLocaleDataByName @ 0x18005917C (GetWindowsLocaleDataByName.c)
 *     IsBadLocaleName @ 0x180067C00 (IsBadLocaleName.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ValidateLocaleFile @ 0x1800A9E44 (ValidateLocaleFile.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 *     CreateAndMapFileSection @ 0x1800ABFD0 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800AC250 (GetNTFileName.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800AD1B8 (NlsSqmUnspecifiedLocaleName.c)
 */

unsigned int *__fastcall MakeNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int16 v2; // r13
  int v3; // r12d
  unsigned int *v5; // rsi
  const wchar_t *v6; // r15
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  unsigned int *result; // rax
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
  int v25; // r15d
  int v26; // eax
  int v27; // eax
  unsigned int *LocaleHashNode; // rax
  unsigned int *v29; // rbx
  unsigned int *v30; // r15
  char *v31; // rdx
  char *v32; // rcx
  unsigned int *v33; // rax
  __int64 v34; // rax
  __int64 NamedLocaleHashNode; // rax
  __int16 v36; // r8
  __int64 LocaleNullStringFromArrayInPool; // rax
  __int16 v38; // cx
  __int16 v39; // ax
  int v40; // [rsp+38h] [rbp-D0h] BYREF
  int v41; // [rsp+3Ch] [rbp-CCh]
  int v42; // [rsp+40h] [rbp-C8h]
  _UNICODE_STRING NtPathName; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp-B0h] BYREF
  STRSAFE_LPCWSTR v45; // [rsp+60h] [rbp-A8h] BYREF
  int v46; // [rsp+68h] [rbp-A0h]
  int v47; // [rsp+6Ch] [rbp-9Ch]
  _BYTE v48[24]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t pszDest[264]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v50[544]; // [rsp+298h] [rbp+190h] BYREF

  v2 = 4096;
  v42 = a2;
  v3 = 0;
  v40 = 4096;
  v41 = 0;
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
        v6 = (const wchar_t *)(qword_1801F3360 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( v8 != 4096
    || v42
    || !(unsigned int)CreateTransientLocales()
    || (result = (unsigned int *)FindNamedLocaleHashNode(pszSrc)) == 0LL )
  {
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\CustomLocale", v50)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0
      || StringCchCatW(pszDest, 0x104uLL, L".nlp") < 0 )
    {
      goto LABEL_7;
    }
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v16 = CreateAndMapFileSection((int)&NtPathName, v13, v14, v15, &FileSize), (v5 = (unsigned int *)v16) == 0LL) )
    {
      v45 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
      v47 = 0;
      v46 = EtwStringByteSize;
      NlsEventDataDescCreate(v48, 3LL, pszDest, 520LL);
      v18 = &NLS_ETW_EVENT_LOCALE_FILE_MISSING;
    }
    else
    {
      if ( (unsigned int)ValidateLocaleFile(v16, v6, &FileSize) )
        goto LABEL_29;
      UnmapViewOfFileEx(v5, 0);
      v45 = pszSrc;
      v5 = 0LL;
      v17 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v47 = 0;
      v46 = v17;
      NlsEventDataDescCreate(v48, 3LL, pszDest, 520LL);
      v18 = &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT;
    }
    NlsWriteEtwEvent(0LL, v18, 2u, (_EVENT_DATA_DESCRIPTOR *)&v45);
LABEL_29:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      NtPathName.Buffer = 0LL;
      v8 = v40;
    }
LABEL_7:
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\ExtendedLocale", v50)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0
      || StringCchCatW(pszDest, 0x104uLL, L".nlx") < 0 )
    {
      goto LABEL_8;
    }
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v23 = CreateAndMapFileSection((int)&NtPathName, v20, v21, v22, &FileSize), (v24 = (unsigned int *)v23) == 0LL) )
    {
      v45 = pszSrc;
      v27 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v47 = 0;
      v46 = v27;
      NlsEventDataDescCreate(v48, 3LL, pszDest, 520LL);
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_MISSING, 2u, (_EVENT_DATA_DESCRIPTOR *)&v45);
      goto LABEL_42;
    }
    v41 = ValidateLocaleFile(v23, v6, &FileSize);
    v25 = v41;
    if ( v41 == 1 )
    {
      if ( v5 )
      {
        v41 = 0;
LABEL_39:
        UnmapViewOfFileEx(v24, 0);
LABEL_42:
        if ( NtPathName.Buffer )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
          NtPathName.Buffer = 0LL;
          v8 = v40;
        }
        v3 = v41;
LABEL_8:
        if ( !v5 )
        {
          if ( v9 )
            return (unsigned int *)MakeLocHashNodeFromSystemLocale((unsigned int *)v9, v8);
          if ( !v42 && !(unsigned int)IsBadLocaleName(pszSrc) )
          {
            v11 = ResolveLocaleHashNode(pszSrc);
            return (unsigned int *)MakeConstructedLocaleFromHashNode(pszSrc, v11);
          }
          return 0LL;
        }
        LocaleHashNode = CreateLocaleHashNode(0);
        v29 = LocaleHashNode;
        if ( !LocaleHashNode )
          return 0LL;
        v30 = (unsigned int *)((char *)v5 + *v5);
        v31 = (char *)v5 + v30[7];
        *((_QWORD *)LocaleHashNode + 4) = v31;
        *((_QWORD *)LocaleHashNode + 6) = v31;
        v32 = (char *)v5 + v30[14];
        *((_QWORD *)LocaleHashNode + 5) = v32;
        *((_QWORD *)LocaleHashNode + 7) = v32;
        LocaleHashNode[16] = *v30;
        if ( (v31[24] & 1) != 0 )
        {
          LocaleHashNode[17] = 32;
LABEL_48:
          *((_QWORD *)v29 + 12) = v29;
          goto LABEL_49;
        }
        v34 = *((_QWORD *)LocaleHashNode + 5);
        v29[17] = 16;
        NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(v34 + 2 + 2LL * *((unsigned int *)v31 + 73)));
        *((_QWORD *)v29 + 12) = NamedLocaleHashNode;
        if ( !NamedLocaleHashNode )
        {
          if ( *v30 >= 3 )
            goto LABEL_48;
          *((_QWORD *)v29 + 12) = GetNamedLocaleHashNode(&Class);
        }
LABEL_49:
        v33 = (unsigned int *)*((_QWORD *)v29 + 4);
        *((_QWORD *)v29 + 1) = *((_QWORD *)v29 + 5) + 2LL + 2LL * *v33;
        *((_QWORD *)v29 + 2) = *((_QWORD *)v29 + 5) + 2 * (v33[46] + 1LL);
        if ( !v9 || v8 == 4096 )
        {
          if ( *(_WORD *)(*((_QWORD *)v29 + 4) + 8LL) == 4096 )
            *v29 = GetTransientLCID(*((_QWORD *)v29 + 1));
        }
        else
        {
          *v29 = v8;
        }
        if ( v9 && (v36 = *((_WORD *)v29 + 1), (v36 & 0xF) != 0) )
          LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                              qword_1801F3360,
                                              *(unsigned int *)(v9 + 216),
                                              (v36 & 0xFu) - 1);
        else
          LocaleNullStringFromArrayInPool = *((_QWORD *)v29 + 1);
        *((_QWORD *)v29 + 3) = LocaleNullStringFromArrayInPool;
        if ( v3 )
        {
          if ( v9 )
            v29[17] |= 1u;
          else
            v29[17] |= 0x8001u;
        }
        else if ( v9 )
        {
          v29[17] |= 9u;
        }
        else
        {
          v29[17] |= 2u;
        }
        if ( v9 )
          v2 = *(_WORD *)(v9 + 10);
        *((_WORD *)v29 + 36) = v2;
        if ( v9 )
          v38 = (unsigned __int8)*(_WORD *)(v9 + 122);
        else
          v38 = 6;
        *((_WORD *)v29 + 37) = v38;
        if ( v9 )
          v39 = *(unsigned __int8 *)(v9 + 123);
        else
          v39 = 22;
        *((_WORD *)v29 + 38) = v39;
        if ( (unsigned int)IsNlsSqmOptedIn() )
          NlsSqmUnspecifiedLocaleName(*((_QWORD *)v29 + 1));
        return InsertLocaleHashNode(v29);
      }
    }
    else
    {
      v45 = pszSrc;
      v26 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v47 = 0;
      v46 = v26;
      NlsEventDataDescCreate(v48, 3LL, pszDest, 520LL);
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT, 2u, (_EVENT_DATA_DESCRIPTOR *)&v45);
      if ( !v25 )
        goto LABEL_39;
    }
    v5 = v24;
    goto LABEL_42;
  }
  return result;
}
