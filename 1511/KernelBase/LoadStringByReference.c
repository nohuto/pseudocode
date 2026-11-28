/*
 * XREFs of LoadStringByReference @ 0x18000A770
 * Callers:
 *     RegLoadMUIStringW @ 0x18000A3A0 (RegLoadMUIStringW.c)
 *     SHLoadIndirectStringInternal @ 0x18000A5D0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     _AddMUIStringToCache @ 0x180007AC0 (_AddMUIStringToCache.c)
 *     _GetMuiStringCacheID @ 0x180007B44 (_GetMuiStringCacheID.c)
 *     _VerifySourceString @ 0x18000B034 (_VerifySourceString.c)
 *     _ParseSourceString @ 0x18000B0D8 (_ParseSourceString.c)
 *     _LoadGlobalCacheGeneration @ 0x18000B1DC (_LoadGlobalCacheGeneration.c)
 *     _OpenMuiStringCache @ 0x18000B330 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x18000B4A0 (RtlStringCchPrintfW.c)
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     _GetMUIStringFromCache @ 0x18000DA70 (_GetMUIStringFromCache.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     GetFileAttributesW @ 0x18001E2D0 (GetFileAttributesW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

BOOL __stdcall LoadStringByReference(
        DWORD Flags,
        PCWSTR Language,
        PCWSTR SourceString,
        PWSTR Buffer,
        ULONG cchBuffer,
        PCWSTR Directory,
        PULONG pcchBufferOut)
{
  DWORD v9; // edi
  BOOL v10; // esi
  PWCH MuiStringCacheID; // r15
  int v12; // r13d
  PCWSTR v13; // rbx
  PCWSTR v14; // rax
  char *MergedPrefLanguages; // rax
  int v16; // edx
  WCHAR v17; // ax
  __int64 v18; // rcx
  __int64 i; // rbx
  ULONG v20; // eax
  int v21; // eax
  NTSTATUS v22; // ecx
  WCHAR *Heap; // rax
  WCHAR *v24; // r13
  NTSTATUS appended; // eax
  HMODULE Library; // rax
  NTSTATUS v27; // eax
  __int64 v28; // rbx
  ULONG v30; // ecx
  USHORT v31; // bx
  WCHAR *v32; // rax
  int v33; // eax
  char *v34; // r12
  size_t v35; // rbx
  NTSTATUS v36; // ecx
  DWORD v37; // eax
  ULONG LastError; // [rsp+40h] [rbp-358h]
  ULONG v39; // [rsp+44h] [rbp-354h] BYREF
  USHORT ReturnStringLen; // [rsp+48h] [rbp-350h] BYREF
  WCHAR *v41; // [rsp+50h] [rbp-348h]
  DWORD StringLanguage; // [rsp+58h] [rbp-340h] BYREF
  ULONG StringLanguage_4; // [rsp+5Ch] [rbp-33Ch] BYREF
  DWORD v44; // [rsp+60h] [rbp-338h] BYREF
  int v45; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  _UNICODE_STRING Destination; // [rsp+78h] [rbp-320h] BYREF
  ULONG ReturnLength; // [rsp+88h] [rbp-310h] BYREF
  PCWSTR SourceStringa; // [rsp+90h] [rbp-308h]
  PCWSTR Source; // [rsp+98h] [rbp-300h] BYREF
  PCWSTR v51; // [rsp+A0h] [rbp-2F8h]
  _UNICODE_STRING v52; // [rsp+A8h] [rbp-2F0h] BYREF
  _UNICODE_STRING v53; // [rsp+B8h] [rbp-2E0h] BYREF
  PCWSTR ReturnString; // [rsp+C8h] [rbp-2D0h] BYREF
  unsigned __int16 v55; // [rsp+D0h] [rbp-2C8h] BYREF
  PWSTR v56; // [rsp+D8h] [rbp-2C0h]
  HMODULE hLibModule; // [rsp+E0h] [rbp-2B8h]
  PULONG v58; // [rsp+E8h] [rbp-2B0h]
  PCWSTR v59; // [rsp+F0h] [rbp-2A8h]
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp-298h] BYREF
  PCWSTR v61; // [rsp+110h] [rbp-288h]
  ULONG NumberOfLanguages; // [rsp+118h] [rbp-280h] BYREF
  wchar_t Buffera[16]; // [rsp+120h] [rbp-278h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v44 = Flags;
  v59 = Language;
  v61 = SourceString;
  v56 = Buffer;
  v51 = Directory;
  v58 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v39 = 0;
  Destination.Length = 0;
  *(_QWORD *)&Destination.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Destination.Buffer + 2) = 0;
  HIWORD(Destination.Buffer) = 0;
  v53.Length = 0;
  *(_QWORD *)&v53.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v53.Buffer + 2) = 0;
  HIWORD(v53.Buffer) = 0;
  ReturnStringLen = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  v41 = 0LL;
  StringLanguage = 0;
  Handle = 0LL;
  hLibModule = 0LL;
  ReturnLength = 260;
  v12 = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v30 = 87;
LABEL_62:
    RtlSetLastWin32Error(v30);
    return 0;
  }
  if ( Language )
  {
    if ( (unsigned int)Language < 0xFFFF || RtlLocaleNameToLcid(Language, &StringLanguage, 3u) < 0 )
      LastError = 87;
    else
      StringLanguage = (unsigned __int16)StringLanguage;
    SourceString = SourceStringa;
  }
  if ( LastError )
  {
    v30 = LastError;
    goto LABEL_62;
  }
  if ( !(unsigned int)VerifySourceString(SourceString, v9) )
  {
    v30 = 13;
    goto LABEL_62;
  }
  v13 = SourceStringa;
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  v14 = v51;
  if ( v51 )
  {
    RtlInitUnicodeString(&v53, v51);
    v14 = v51;
  }
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_33;
  if ( v14 )
    MuiStringCacheID = GetMuiStringCacheID(&DestinationString, &v53);
  else
    MuiStringCacheID = (PWCH)v13;
  if ( !MuiStringCacheID )
    goto LABEL_79;
  Languages[0] = 0;
  if ( RtlGetThreadPreferredUILanguages(0x30u, &NumberOfLanguages, Languages, &ReturnLength) < 0 )
    goto LABEL_79;
  MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
  v56 = (PWSTR)(MergedPrefLanguages + 44);
  if ( MergedPrefLanguages == (char *)-44LL )
    goto LABEL_79;
  if ( (v9 & 0x10) == 0 )
  {
    v16 = 1;
    v17 = MuiStringCacheID[1];
    if ( v17 )
    {
      v18 = 1LL;
      do
      {
        if ( v17 == 44 )
          v12 = v16;
        ++v16;
        v17 = MuiStringCacheID[++v18];
      }
      while ( v17 );
    }
    for ( i = v12; MuiStringCacheID[i]; ++i )
    {
      if ( MuiStringCacheID[i] == 35 && !_wcsnicmp(&MuiStringCacheID[v12], L"#IMMUTABLE", 0xAuLL) )
      {
        v9 |= 0x10u;
        break;
      }
      ++v12;
    }
  }
  if ( (v9 & 0x10) != 0 || (v20 = LoadGlobalCacheGeneration(&v44), (LastError = v20) == 0) )
  {
    v21 = RtlStringCchPrintfW(Buffera);
    if ( v21 < 0 )
    {
      v22 = v21;
LABEL_108:
      LastError = RtlNtStatusToDosError(v22);
      goto LABEL_79;
    }
    if ( !(unsigned int)OpenMuiStringCache(&Handle, Languages, ReturnLength)
      && (v9 & 4) == 0
      && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v39) )
    {
      if ( Buffer && v39 > cchBuffer )
      {
        LastError = 122;
        v24 = v41;
        goto LABEL_46;
      }
      LastError = 0;
      goto LABEL_79;
    }
LABEL_33:
    v22 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
    if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741789 )
      goto LABEL_108;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, StringLanguage_4);
    v24 = Heap;
    if ( Heap )
    {
      Destination.Buffer = Heap;
      Destination.Length = 0;
      Destination.MaximumLength = StringLanguage_4;
      v24 = 0LL;
      appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
      if ( appended < 0 )
      {
LABEL_111:
        v36 = appended;
        goto LABEL_112;
      }
      LastError = ParseSourceString(Destination.Buffer, v9, &Source, &v55, &v45);
      if ( LastError )
        goto LABEL_46;
      if ( !v51 )
      {
        v52.Buffer = (PWCH)Source;
LABEL_39:
        if ( (v9 & 4) != 0 )
        {
          if ( GetFileAttributesW(v52.Buffer) == -1 )
          {
            LastError = 2;
            goto LABEL_46;
          }
          if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v39) )
          {
            if ( Buffer && v39 > cchBuffer )
              LastError = 122;
            else
              LastError = 0;
            goto LABEL_46;
          }
        }
        Library = LoadLibraryExW(v52.Buffer, 0LL, 0x22u);
        hLibModule = Library;
        if ( Library )
        {
          v27 = RtlLoadString(Library, v55, (PCWSTR)StringLanguage, 1u, &ReturnString, &ReturnStringLen, 0LL, 0LL);
          if ( ReturnStringLen )
          {
            v39 = ReturnStringLen + 1;
            if ( Buffer && cchBuffer >= (unsigned int)ReturnStringLen + 1 )
            {
              v28 = ReturnStringLen;
              memcpy_0(Buffer, ReturnString, v28 * 2);
              Buffer[v28] = 0;
            }
            else
            {
              v33 = 0;
              if ( Buffer )
                v33 = 122;
              LastError = v33;
            }
            if ( Handle )
            {
              if ( LastError || !Buffer )
              {
                v34 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v39);
                if ( v34 )
                {
                  v35 = 2LL * (v39 - 1);
                  memcpy_0(v34, ReturnString, v35);
                  *(_WORD *)&v34[v35] = 0;
                  AddMUIStringToCache((char *)Handle, (__int64)MuiStringCacheID);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
                }
              }
              else
              {
                AddMUIStringToCache((char *)Handle, (__int64)MuiStringCacheID);
              }
            }
          }
          else
          {
            LastError = RtlNtStatusToDosError(v27);
            if ( !LastError )
              LastError = 1168;
          }
          goto LABEL_46;
        }
        v37 = GetLastError();
LABEL_114:
        LastError = v37;
        goto LABEL_46;
      }
      v31 = v53.Length + 2 * (v45 + 1);
      v32 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v31);
      v24 = v32;
      if ( v32 )
      {
        v52.Buffer = v32;
        v52.Length = 0;
        v52.MaximumLength = v31;
        RtlCopyUnicodeString(&v52, &v53);
        appended = RtlAppendUnicodeToString(&v52, L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&v52, Source);
          if ( appended >= 0 )
            goto LABEL_39;
        }
        goto LABEL_111;
      }
    }
    v36 = -1073741801;
LABEL_112:
    v37 = RtlNtStatusToDosError(v36);
    goto LABEL_114;
  }
  RtlSetLastWin32Error(v20);
LABEL_79:
  v24 = v41;
LABEL_46:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v24 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
  if ( Destination.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
    Destination.Buffer = 0LL;
  }
  if ( MuiStringCacheID && MuiStringCacheID != SourceStringa )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, MuiStringCacheID);
  if ( Handle )
    NtClose(Handle);
  if ( !LastError || LastError == 122 )
  {
    if ( v58 )
      *v58 = v39;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
