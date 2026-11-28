/*
 * XREFs of MakeNamedLocaleHashNode @ 0x18002F320
 * Callers:
 *     MakeLocHashNode @ 0x18002E2EC (MakeLocHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18003098C (GetHashNodeIfNamedLocaleExists.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoEx @ 0x180031B30 (GetLocaleInfoEx.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     CreateTransientParentChain @ 0x1800BE8A4 (CreateTransientParentChain.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005CA8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005CD0 (NlsWriteEtwEvent.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180008024 (GetLocaleNullStringFromArrayInPool.c)
 *     UnmapViewOfFile2 @ 0x180021F10 (UnmapViewOfFile2.c)
 *     GetWindowsLocaleData @ 0x18002E3B8 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002E41C (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x18002E528 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18002E64C (CreateLocaleHashNode.c)
 *     GetWindowsLocaleDataByName @ 0x18002EFA0 (GetWindowsLocaleDataByName.c)
 *     ValidateLocaleRegistryKey @ 0x18002F4C0 (ValidateLocaleRegistryKey.c)
 *     ResolveLocaleHashNode @ 0x180030730 (ResolveLocaleHashNode.c)
 *     LocaleNameIsSafe @ 0x180030A7C (LocaleNameIsSafe.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     IsBadLocaleName @ 0x18006BDB4 (IsBadLocaleName.c)
 *     CreateTransientLocales @ 0x180074470 (CreateTransientLocales.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180077E68 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180078488 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ValidateLocaleFile @ 0x1800BEF04 (ValidateLocaleFile.c)
 *     NlsEventDataDescCreate @ 0x1800C17C0 (NlsEventDataDescCreate.c)
 *     CreateAndMapFileSection @ 0x1800C1924 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800C1B94 (GetNTFileName.c)
 */

unsigned int *__fastcall MakeNamedLocaleHashNode(unsigned __int16 *pszSrc, int a2)
{
  __int16 v2; // si
  unsigned int *v3; // r13
  const wchar_t *v6; // r12
  WCHAR *v7; // r11
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdi
  int v11; // r12d
  unsigned int *result; // rax
  __int64 v13; // rax
  unsigned int *WindowsLocaleData; // rax
  wchar_t *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r10d
  wchar_t *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  char *v22; // r9
  wchar_t v23; // cx
  int v24; // edx
  int v25; // r8d
  int v26; // r9d
  __int64 v27; // rax
  int v28; // eax
  int v29; // edx
  const EVENT_DESCRIPTOR *v30; // rdx
  wchar_t *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  int v34; // r10d
  wchar_t *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  char *v38; // r9
  wchar_t v39; // dx
  int v40; // edx
  int v41; // r8d
  int v42; // r9d
  void *v43; // rax
  unsigned int *LocaleHashNode; // rax
  unsigned int *v45; // rbx
  unsigned int *v46; // r15
  char *v47; // rcx
  char *v48; // rdx
  unsigned int *v49; // r8
  __int64 v50; // rdx
  __int64 NamedLocaleHashNode; // rax
  __int16 v52; // r8
  __int64 LocaleNullStringFromArrayInPool; // rax
  __int16 v54; // cx
  __int16 v55; // ax
  unsigned int v56; // [rsp+34h] [rbp-CCh] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER FileSize; // [rsp+48h] [rbp-B8h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v60; // [rsp+58h] [rbp-A8h] BYREF
  int EtwStringByteSize; // [rsp+60h] [rbp-A0h]
  int v62; // [rsp+64h] [rbp-9Ch]
  _BYTE v63[24]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t pszDest[264]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v65[544]; // [rsp+290h] [rbp+190h] BYREF

  v2 = 4096;
  v3 = 0LL;
  v56 = 4096;
  v6 = pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe() || BasepIsSecureProcess != (_BYTE)v7 )
    return 0LL;
  NtPathName.Buffer = v7;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(pszSrc, (int *)&v56);
  v9 = v56;
  v10 = WindowsLocaleDataByName;
  if ( WindowsLocaleDataByName )
  {
    if ( (v56 & 0xF0000) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned __int16)v56);
      if ( WindowsLocaleData )
        v6 = (const wchar_t *)(qword_180233740 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( a2
    || v9 != 4096
    || !(unsigned int)CreateTransientLocales()
    || (result = (unsigned int *)FindNamedLocaleHashNode(pszSrc)) == 0LL )
  {
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\CustomLocale", v65)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0 )
    {
      goto LABEL_8;
    }
    v15 = pszDest;
    v16 = 260LL;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v16;
    }
    while ( v16 );
    v17 = v16 ? 260 - v16 : 0LL;
    if ( !v16 )
      goto LABEL_8;
    v18 = 0;
    v19 = &pszDest[v17];
    v20 = 260 - v17;
    if ( 260 == v17 )
      goto LABEL_38;
    v21 = 2147483646LL;
    v22 = (char *)((char *)L".nlp" - (char *)v19);
    while ( v21 )
    {
      v23 = *(_WORD *)&v22[(_QWORD)v19];
      if ( !v23 )
        break;
      *v19 = v23;
      --v21;
      ++v19;
      if ( !--v20 )
        goto LABEL_38;
    }
    if ( !v20 )
    {
LABEL_38:
      --v19;
      v18 = -2147024774;
    }
    *v19 = 0;
    if ( v18 < 0 )
    {
LABEL_8:
      if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\ExtendedLocale", v65)
        || StringCchCopyW(pszDest, 0x104uLL, v6) < 0 )
      {
        goto LABEL_9;
      }
      v31 = pszDest;
      v32 = 260LL;
      do
      {
        if ( !*v31 )
          break;
        ++v31;
        --v32;
      }
      while ( v32 );
      v33 = v32 ? 260 - v32 : 0LL;
      if ( !v32 )
        goto LABEL_9;
      v34 = 0;
      v35 = &pszDest[v33];
      v36 = 260 - v33;
      if ( 260 == v33 )
        goto LABEL_63;
      v37 = 2147483646LL;
      v38 = (char *)((char *)L".nlx" - (char *)v35);
      while ( v37 )
      {
        v39 = *(wchar_t *)((char *)v35 + (_QWORD)v38);
        if ( !v39 )
          break;
        *v35 = v39;
        --v37;
        ++v35;
        if ( !--v36 )
          goto LABEL_63;
      }
      if ( !v36 )
      {
LABEL_63:
        --v35;
        v34 = -2147024774;
      }
      *v35 = 0;
      if ( v34 < 0 )
      {
LABEL_9:
        v11 = 0;
        goto LABEL_10;
      }
      if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
        || (v43 = (void *)CreateAndMapFileSection((int)&NtPathName, v40, v41, v42, &FileSize), (BaseAddress = v43) == 0LL) )
      {
        v60 = pszSrc;
        EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
        v62 = 0;
        NlsEventDataDescCreate(v63, 3LL, pszDest, 520LL);
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_MISSING, 2u, (_EVENT_DATA_DESCRIPTOR *)&v60);
        v11 = 0;
      }
      else
      {
        v11 = ValidateLocaleFile(v43, v6, &FileSize);
        if ( v11 == 1 )
        {
          if ( v3 )
          {
            v11 = 0;
LABEL_71:
            UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, 0);
            goto LABEL_74;
          }
        }
        else
        {
          v60 = pszSrc;
          EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
          v62 = 0;
          NlsEventDataDescCreate(v63, 3LL, pszDest, 520LL);
          NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT, 2u, (_EVENT_DATA_DESCRIPTOR *)&v60);
          if ( !v11 )
            goto LABEL_71;
        }
        v3 = (unsigned int *)BaseAddress;
      }
LABEL_74:
      if ( NtPathName.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
        v9 = v56;
        NtPathName.Buffer = 0LL;
      }
LABEL_10:
      if ( !v3 )
      {
        if ( v10 )
          return (unsigned int *)MakeLocHashNodeFromSystemLocale((unsigned int *)v10, v9);
        if ( !a2 && !(unsigned int)IsBadLocaleName(pszSrc) )
        {
          v13 = ResolveLocaleHashNode(pszSrc);
          return (unsigned int *)MakeConstructedLocaleFromHashNode(pszSrc, v13);
        }
        return 0LL;
      }
      LocaleHashNode = CreateLocaleHashNode(0);
      v45 = LocaleHashNode;
      if ( !LocaleHashNode )
        return 0LL;
      v46 = (unsigned int *)((char *)v3 + *v3);
      v47 = (char *)v3 + v46[7];
      *((_QWORD *)LocaleHashNode + 4) = v47;
      *((_QWORD *)LocaleHashNode + 6) = v47;
      v48 = (char *)v3 + v46[14];
      *((_QWORD *)LocaleHashNode + 5) = v48;
      *((_QWORD *)LocaleHashNode + 7) = v48;
      LocaleHashNode[16] = *v46;
      if ( (v47[24] & 1) != 0 )
      {
        LocaleHashNode[17] = 32;
      }
      else
      {
        LocaleHashNode[17] = 16;
        NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)&v48[2 * *((unsigned int *)v47 + 73) + 2]);
        *((_QWORD *)v45 + 12) = NamedLocaleHashNode;
        if ( NamedLocaleHashNode )
          goto LABEL_80;
        if ( *v46 < 3 )
        {
          *((_QWORD *)v45 + 12) = GetNamedLocaleHashNode(&word_18017DD84);
          goto LABEL_80;
        }
      }
      *((_QWORD *)v45 + 12) = v45;
LABEL_80:
      v49 = (unsigned int *)*((_QWORD *)v45 + 4);
      v50 = *((_QWORD *)v45 + 5);
      *((_QWORD *)v45 + 1) = v50 + 2 * (*v49 + 1LL);
      *((_QWORD *)v45 + 2) = v50 + 2 * (v49[46] + 1LL);
      if ( !v10 || v9 == 4096 )
      {
        if ( *((_WORD *)v49 + 4) == 4096 )
          *v45 = GetTransientLCID(*((_QWORD *)v45 + 1));
      }
      else
      {
        *v45 = v9;
      }
      if ( v10 && (v52 = *((_WORD *)v45 + 1), (v52 & 0xF) != 0) )
        LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                            qword_180233740,
                                            *(_DWORD *)(v10 + 216),
                                            (v52 & 0xFu) - 1);
      else
        LocaleNullStringFromArrayInPool = *((_QWORD *)v45 + 1);
      *((_QWORD *)v45 + 3) = LocaleNullStringFromArrayInPool;
      if ( v11 )
      {
        if ( !v10 )
        {
          v45[17] |= 0x8001u;
LABEL_100:
          *((_WORD *)v45 + 36) = v2;
          if ( v10 )
            v54 = (unsigned __int8)*(_WORD *)(v10 + 122);
          else
            v54 = 6;
          *((_WORD *)v45 + 37) = v54;
          if ( v10 )
            v55 = *(unsigned __int8 *)(v10 + 123);
          else
            v55 = 22;
          *((_WORD *)v45 + 38) = v55;
          return InsertLocaleHashNode(v45);
        }
        v45[17] |= 1u;
      }
      else
      {
        if ( !v10 )
        {
          v45[17] |= 2u;
          goto LABEL_100;
        }
        v45[17] |= 9u;
      }
      v2 = *(_WORD *)(v10 + 10);
      goto LABEL_100;
    }
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v27 = CreateAndMapFileSection((int)&NtPathName, v24, v25, v26, &FileSize), (v3 = (unsigned int *)v27) == 0LL) )
    {
      v60 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
      v62 = 0;
      NlsEventDataDescCreate(v63, 3LL, pszDest, 520LL);
      v30 = &NLS_ETW_EVENT_LOCALE_FILE_MISSING;
    }
    else
    {
      if ( (unsigned int)ValidateLocaleFile(v27, v6, &FileSize) )
        goto LABEL_46;
      UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0);
      v60 = pszSrc;
      v3 = 0LL;
      v28 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v62 = v29;
      EtwStringByteSize = v28;
      NlsEventDataDescCreate(v63, 3LL, pszDest, 520LL);
      v30 = &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT;
    }
    NlsWriteEtwEvent(0LL, v30, 2u, (_EVENT_DATA_DESCRIPTOR *)&v60);
LABEL_46:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v56;
      NtPathName.Buffer = 0LL;
    }
    goto LABEL_8;
  }
  return result;
}
