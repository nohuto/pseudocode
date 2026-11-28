/*
 * XREFs of MakeNamedLocaleHashNode @ 0x180031960
 * Callers:
 *     MakeLocHashNode @ 0x18000CF50 (MakeLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x18002BCF0 (GetLocaleInfoEx.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180030768 (GetHashNodeIfNamedLocaleExists.c)
 *     LocaleNameToLCID @ 0x180057A60 (LocaleNameToLCID.c)
 *     CreateTransientParentChain @ 0x1800BBB58 (CreateTransientParentChain.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800045F0 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004620 (NlsWriteEtwEvent.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180005C2C (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x18000D018 (GetWindowsLocaleData.c)
 *     CreateTransientLocales @ 0x18000E260 (CreateTransientLocales.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180030540 (FindNamedLocaleHashNode.c)
 *     ResolveLocaleHashNode @ 0x1800307E0 (ResolveLocaleHashNode.c)
 *     LocaleNameIsSafe @ 0x180030AB4 (LocaleNameIsSafe.c)
 *     InsertLocaleHashNode @ 0x180030E40 (InsertLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateLocaleHashNode @ 0x18003107C (CreateLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x180031AFC (ValidateLocaleRegistryKey.c)
 *     GetWindowsLocaleDataByName @ 0x180032080 (GetWindowsLocaleDataByName.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     UnmapViewOfFile2 @ 0x18005CE10 (UnmapViewOfFile2.c)
 *     IsBadLocaleName @ 0x180064E18 (IsBadLocaleName.c)
 *     IsNlsSqmOptedIn @ 0x180064F60 (IsNlsSqmOptedIn.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18006FF90 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x18007057C (GetTransientLCID.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ValidateLocaleFile @ 0x1800BC1C0 (ValidateLocaleFile.c)
 *     NlsEventDataDescCreate @ 0x1800BE950 (NlsEventDataDescCreate.c)
 *     CreateAndMapFileSection @ 0x1800BEAB4 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800BED28 (GetNTFileName.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800BFF4C (NlsSqmUnspecifiedLocaleName.c)
 */

__int16 **__fastcall MakeNamedLocaleHashNode(__int16 *pszSrc, int a2)
{
  __int16 v2; // si
  unsigned int *v3; // r13
  const wchar_t *v6; // r12
  WCHAR *v7; // r11
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdi
  int v11; // r12d
  __int16 **result; // rax
  __int64 v13; // rax
  unsigned int *WindowsLocaleData; // rax
  wchar_t *v15; // rcx
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // rcx
  int v19; // r10d
  wchar_t *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char *v23; // r9
  wchar_t v24; // cx
  int v25; // edx
  int v26; // r8d
  int v27; // r9d
  __int64 v28; // rax
  int v29; // eax
  int v30; // edx
  const EVENT_DESCRIPTOR *v31; // rdx
  wchar_t *v32; // rcx
  __int64 v33; // r8
  int v34; // ecx
  __int64 v35; // rdx
  int v36; // r10d
  wchar_t *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r8
  char *v40; // rdx
  wchar_t v41; // r9
  int v42; // edx
  int v43; // r8d
  int v44; // r9d
  void *v45; // rax
  unsigned int *LocaleHashNode; // rax
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned int *v49; // rbx
  unsigned int *v50; // r15
  char *v51; // rdx
  char *v52; // rcx
  unsigned int *v53; // rax
  __int64 v54; // rax
  __int64 NamedLocaleHashNode; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  __int16 v58; // r8
  __int64 LocaleNullStringFromArrayInPool; // rax
  __int16 v60; // cx
  __int16 v61; // ax
  int v62; // [rsp+34h] [rbp-CCh] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER FileSize; // [rsp+48h] [rbp-B8h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h]
  __int16 *v66; // [rsp+58h] [rbp-A8h] BYREF
  int EtwStringByteSize; // [rsp+60h] [rbp-A0h]
  int v68; // [rsp+64h] [rbp-9Ch]
  _BYTE v69[24]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t pszDest[264]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v71[544]; // [rsp+290h] [rbp+190h] BYREF

  v2 = 4096;
  v3 = 0LL;
  v62 = 4096;
  v6 = (const wchar_t *)pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe(pszSrc) || BasepIsSecureProcess != (_BYTE)v7 )
    return 0LL;
  NtPathName.Buffer = v7;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(pszSrc, &v62);
  v9 = v62;
  v10 = WindowsLocaleDataByName;
  if ( WindowsLocaleDataByName )
  {
    if ( (v62 & 0xF0000) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned __int16)v62);
      if ( WindowsLocaleData )
        v6 = (const wchar_t *)(qword_18021A500 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( a2
    || v9 != 4096
    || !(unsigned int)CreateTransientLocales()
    || (result = (__int16 **)FindNamedLocaleHashNode(pszSrc)) == 0LL )
  {
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\CustomLocale", v71)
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
    v17 = -2147024809;
    if ( v16 )
    {
      v17 = 0;
      v18 = 260 - v16;
    }
    else
    {
      v18 = 0LL;
    }
    if ( v17 < 0 )
      goto LABEL_8;
    v19 = 0;
    v20 = &pszDest[v18];
    v21 = 260 - v18;
    if ( 260 == v18 )
      goto LABEL_38;
    v22 = 2147483646LL;
    v23 = (char *)((char *)L".nlp" - (char *)v20);
    while ( v22 )
    {
      v24 = *(_WORD *)&v23[(_QWORD)v20];
      if ( !v24 )
        break;
      *v20 = v24;
      --v22;
      ++v20;
      if ( !--v21 )
        goto LABEL_38;
    }
    if ( !v21 )
    {
LABEL_38:
      --v20;
      v19 = -2147024774;
    }
    *v20 = 0;
    if ( v19 < 0 )
      goto LABEL_8;
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v28 = CreateAndMapFileSection((int)&NtPathName, v25, v26, v27, &FileSize), (v3 = (unsigned int *)v28) == 0LL) )
    {
      v66 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
      v68 = 0;
      NlsEventDataDescCreate(v69, 3LL, pszDest, 520LL);
      v31 = &NLS_ETW_EVENT_LOCALE_FILE_MISSING;
    }
    else
    {
      if ( (unsigned int)ValidateLocaleFile(v28, v6, &FileSize) )
        goto LABEL_46;
      UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0);
      v66 = pszSrc;
      v3 = 0LL;
      v29 = NlsGetEtwStringByteSize((__int64)pszSrc);
      v68 = v30;
      EtwStringByteSize = v29;
      NlsEventDataDescCreate(v69, 3LL, pszDest, 520LL);
      v31 = &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT;
    }
    NlsWriteEtwEvent(0LL, v31, 2u, (_EVENT_DATA_DESCRIPTOR *)&v66);
LABEL_46:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v62;
      NtPathName.Buffer = 0LL;
    }
LABEL_8:
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\ExtendedLocale", v71)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0 )
    {
      goto LABEL_9;
    }
    v32 = pszDest;
    v33 = 260LL;
    do
    {
      if ( !*v32 )
        break;
      ++v32;
      --v33;
    }
    while ( v33 );
    v34 = -2147024809;
    if ( v33 )
    {
      v34 = 0;
      v35 = 260 - v33;
    }
    else
    {
      v35 = 0LL;
    }
    if ( v34 < 0 )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v36 = 0;
    v37 = &pszDest[v35];
    v38 = 260 - v35;
    if ( 260 == v35 )
      goto LABEL_61;
    v39 = 2147483646LL;
    v40 = (char *)((char *)L".nlx" - (char *)v37);
    while ( v39 )
    {
      v41 = *(_WORD *)&v40[(_QWORD)v37];
      if ( !v41 )
        break;
      *v37 = v41;
      --v39;
      ++v37;
      if ( !--v38 )
        goto LABEL_61;
    }
    if ( !v38 )
    {
LABEL_61:
      --v37;
      v36 = -2147024774;
    }
    *v37 = 0;
    if ( v36 < 0 )
    {
LABEL_9:
      v11 = 0;
      goto LABEL_10;
    }
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v45 = (void *)CreateAndMapFileSection((int)&NtPathName, v42, v43, v44, &FileSize), (BaseAddress = v45) == 0LL) )
    {
      v66 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
      v68 = 0;
      NlsEventDataDescCreate(v69, 3LL, pszDest, 520LL);
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_MISSING, 2u, (_EVENT_DATA_DESCRIPTOR *)&v66);
      v11 = 0;
    }
    else
    {
      v11 = ValidateLocaleFile(v45, v6, &FileSize);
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
        v66 = pszSrc;
        EtwStringByteSize = NlsGetEtwStringByteSize((__int64)pszSrc);
        v68 = 0;
        NlsEventDataDescCreate(v69, 3LL, pszDest, 520LL);
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT, 2u, (_EVENT_DATA_DESCRIPTOR *)&v66);
        if ( !v11 )
          goto LABEL_71;
      }
      v3 = (unsigned int *)BaseAddress;
    }
LABEL_74:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v62;
      NtPathName.Buffer = 0LL;
    }
LABEL_10:
    if ( !v3 )
    {
      if ( v10 )
        return MakeLocHashNodeFromSystemLocale((__int16 *)v10, v9);
      if ( !a2 && !(unsigned int)IsBadLocaleName(pszSrc) )
      {
        v13 = ResolveLocaleHashNode((STRSAFE_LPCWSTR)pszSrc, 1, 1);
        return (__int16 **)MakeConstructedLocaleFromHashNode(pszSrc, v13);
      }
      return 0LL;
    }
    LocaleHashNode = CreateLocaleHashNode(0);
    v49 = LocaleHashNode;
    if ( !LocaleHashNode )
      return 0LL;
    v50 = (unsigned int *)((char *)v3 + *v3);
    v51 = (char *)v3 + v50[7];
    *((_QWORD *)LocaleHashNode + 4) = v51;
    *((_QWORD *)LocaleHashNode + 6) = v51;
    v52 = (char *)v3 + v50[14];
    *((_QWORD *)LocaleHashNode + 5) = v52;
    *((_QWORD *)LocaleHashNode + 7) = v52;
    LocaleHashNode[16] = *v50;
    if ( (v51[24] & 1) != 0 )
    {
      LocaleHashNode[17] = 32;
    }
    else
    {
      v54 = *((_QWORD *)LocaleHashNode + 5);
      v49[17] = 16;
      NamedLocaleHashNode = GetNamedLocaleHashNode(
                              (STRSAFE_LPCWSTR)(v54 + 2 + 2LL * *((unsigned int *)v51 + 73)),
                              1LL,
                              v47,
                              v48);
      *((_QWORD *)v49 + 12) = NamedLocaleHashNode;
      if ( NamedLocaleHashNode )
        goto LABEL_81;
      if ( *v50 < 3 )
      {
        *((_QWORD *)v49 + 12) = GetNamedLocaleHashNode(&pszBase, 1LL, v56, v57);
        goto LABEL_81;
      }
    }
    *((_QWORD *)v49 + 12) = v49;
LABEL_81:
    v53 = (unsigned int *)*((_QWORD *)v49 + 4);
    *((_QWORD *)v49 + 1) = *((_QWORD *)v49 + 5) + 2LL + 2LL * *v53;
    *((_QWORD *)v49 + 2) = *((_QWORD *)v49 + 5) + 2 * (v53[46] + 1LL);
    if ( !v10 || v9 == 4096 )
    {
      if ( *(_WORD *)(*((_QWORD *)v49 + 4) + 8LL) == 4096 )
        *v49 = GetTransientLCID(*((_QWORD *)v49 + 1));
    }
    else
    {
      *v49 = v9;
    }
    if ( v10 && (v58 = *((_WORD *)v49 + 1), (v58 & 0xF) != 0) )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_18021A500,
                                          *(_DWORD *)(v10 + 216),
                                          (v58 & 0xFu) - 1);
    else
      LocaleNullStringFromArrayInPool = *((_QWORD *)v49 + 1);
    *((_QWORD *)v49 + 3) = LocaleNullStringFromArrayInPool;
    if ( v11 )
    {
      if ( !v10 )
      {
        v49[17] |= 0x8001u;
LABEL_101:
        *((_WORD *)v49 + 36) = v2;
        if ( v10 )
          v60 = (unsigned __int8)*(_WORD *)(v10 + 122);
        else
          v60 = 6;
        *((_WORD *)v49 + 37) = v60;
        if ( v10 )
          v61 = *(unsigned __int8 *)(v10 + 123);
        else
          v61 = 22;
        *((_WORD *)v49 + 38) = v61;
        if ( (unsigned int)IsNlsSqmOptedIn() )
          NlsSqmUnspecifiedLocaleName(*((_QWORD *)v49 + 1));
        return InsertLocaleHashNode((__int16 **)v49);
      }
      v49[17] |= 1u;
    }
    else
    {
      if ( !v10 )
      {
        v49[17] |= 2u;
        goto LABEL_101;
      }
      v49[17] |= 9u;
    }
    v2 = *(_WORD *)(v10 + 10);
    goto LABEL_101;
  }
  return result;
}
