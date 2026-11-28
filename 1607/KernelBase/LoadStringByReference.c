/*
 * XREFs of LoadStringByReference @ 0x1800182B0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180018100 (SHLoadIndirectStringInternal.c)
 *     RegLoadMUIStringW @ 0x180019BA0 (RegLoadMUIStringW.c)
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     _VerifySourceString @ 0x180018B70 (_VerifySourceString.c)
 *     _ParseSourceString @ 0x180018C14 (_ParseSourceString.c)
 *     _LoadGlobalCacheGeneration @ 0x180019170 (_LoadGlobalCacheGeneration.c)
 *     _OpenMuiStringCache @ 0x180019510 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x180019670 (RtlStringCchPrintfW.c)
 *     _GetMUIStringFromCache @ 0x1800197E0 (_GetMUIStringFromCache.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     GetFileAttributesW @ 0x18002C330 (GetFileAttributesW.c)
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     _GetMuiStringCacheID @ 0x180071CB0 (_GetMuiStringCacheID.c)
 *     _AddMUIStringToCache @ 0x1800721D0 (_AddMUIStringToCache.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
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
  WCHAR *MuiStringCacheID; // r15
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
  ULONG v35; // edi
  size_t v36; // rbx
  NTSTATUS v37; // ecx
  DWORD v38; // eax
  ULONG LastError; // [rsp+40h] [rbp-358h]
  ULONG v40; // [rsp+44h] [rbp-354h] BYREF
  USHORT ReturnStringLen; // [rsp+48h] [rbp-350h] BYREF
  WCHAR *v42; // [rsp+50h] [rbp-348h]
  DWORD StringLanguage; // [rsp+58h] [rbp-340h] BYREF
  ULONG StringLanguage_4; // [rsp+5Ch] [rbp-33Ch] BYREF
  int v45; // [rsp+60h] [rbp-338h] BYREF
  DWORD v46; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  _UNICODE_STRING Destination; // [rsp+78h] [rbp-320h] BYREF
  ULONG ReturnLength; // [rsp+88h] [rbp-310h] BYREF
  PCWSTR v50; // [rsp+90h] [rbp-308h]
  PCWSTR SourceStringa; // [rsp+98h] [rbp-300h]
  PCWSTR Source; // [rsp+A0h] [rbp-2F8h] BYREF
  _UNICODE_STRING v53; // [rsp+A8h] [rbp-2F0h] BYREF
  unsigned __int16 v54; // [rsp+B8h] [rbp-2E0h] BYREF
  PCWSTR ReturnString; // [rsp+C0h] [rbp-2D8h] BYREF
  HMODULE hLibModule; // [rsp+C8h] [rbp-2D0h]
  PWSTR v57; // [rsp+D0h] [rbp-2C8h]
  _UNICODE_STRING v58; // [rsp+D8h] [rbp-2C0h] BYREF
  PULONG v59; // [rsp+E8h] [rbp-2B0h]
  ULONG NumberOfLanguages[4]; // [rsp+F0h] [rbp-2A8h] BYREF
  PCWSTR v61; // [rsp+100h] [rbp-298h]
  PCWSTR v62; // [rsp+108h] [rbp-290h]
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp-288h] BYREF
  wchar_t Buffera[16]; // [rsp+120h] [rbp-278h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v46 = Flags;
  v61 = Language;
  v62 = SourceString;
  v57 = Buffer;
  v50 = Directory;
  v59 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v40 = 0;
  Destination.Length = 0;
  *(_QWORD *)&Destination.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Destination.Buffer + 2) = 0;
  HIWORD(Destination.Buffer) = 0;
  v58.Length = 0;
  *(_QWORD *)&v58.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v58.Buffer + 2) = 0;
  HIWORD(v58.Buffer) = 0;
  ReturnStringLen = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  v42 = 0LL;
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
  v14 = v50;
  if ( v50 )
  {
    RtlInitUnicodeString(&v58, v50);
    v14 = v50;
  }
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_33;
  if ( v14 )
    MuiStringCacheID = (WCHAR *)GetMuiStringCacheID(&DestinationString, &v58);
  else
    MuiStringCacheID = (WCHAR *)v13;
  if ( !MuiStringCacheID )
    goto LABEL_79;
  Languages[0] = 0;
  if ( RtlGetThreadPreferredUILanguages(0x30u, NumberOfLanguages, Languages, &ReturnLength) < 0 )
    goto LABEL_79;
  MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
  v57 = (PWSTR)(MergedPrefLanguages + 44);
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
  if ( (v9 & 0x10) != 0 || (v20 = LoadGlobalCacheGeneration(&v46), (LastError = v20) == 0) )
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
      && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v40) )
    {
      if ( Buffer && v40 > cchBuffer )
      {
        LastError = 122;
        v24 = v42;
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
        v37 = appended;
        goto LABEL_112;
      }
      LastError = ParseSourceString(Destination.Buffer, v9, &Source, &v54, &v45);
      if ( LastError )
        goto LABEL_46;
      if ( !v50 )
      {
        v53.Buffer = (PWCH)Source;
LABEL_39:
        if ( (v9 & 4) != 0 )
        {
          if ( GetFileAttributesW(v53.Buffer) == -1 )
          {
            LastError = 2;
            goto LABEL_46;
          }
          if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v40) )
          {
            if ( Buffer && v40 > cchBuffer )
              LastError = 122;
            else
              LastError = 0;
            goto LABEL_46;
          }
        }
        Library = LoadLibraryExW(v53.Buffer, 0LL, 0x22u);
        hLibModule = Library;
        if ( Library )
        {
          v27 = RtlLoadString(Library, v54, (PCWSTR)StringLanguage, 1u, &ReturnString, &ReturnStringLen, 0LL, 0LL);
          if ( ReturnStringLen )
          {
            v40 = ReturnStringLen + 1;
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
                v34 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v40);
                if ( v34 )
                {
                  v35 = v40;
                  v36 = 2LL * (v40 - 1);
                  memcpy_0(v34, ReturnString, v36);
                  *(_WORD *)&v34[v36] = 0;
                  AddMUIStringToCache(Handle, MuiStringCacheID, v34, v35);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
                }
              }
              else
              {
                AddMUIStringToCache(Handle, MuiStringCacheID, Buffer, v40);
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
        v38 = GetLastError();
LABEL_114:
        LastError = v38;
        goto LABEL_46;
      }
      v31 = v58.Length + 2 * (v45 + 1);
      v32 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v31);
      v24 = v32;
      if ( v32 )
      {
        v53.Buffer = v32;
        v53.Length = 0;
        v53.MaximumLength = v31;
        RtlCopyUnicodeString(&v53, &v58);
        appended = RtlAppendUnicodeToString(&v53, L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&v53, Source);
          if ( appended >= 0 )
            goto LABEL_39;
        }
        goto LABEL_111;
      }
    }
    v37 = -1073741801;
LABEL_112:
    v38 = RtlNtStatusToDosError(v37);
    goto LABEL_114;
  }
  RtlSetLastWin32Error(v20);
LABEL_79:
  v24 = v42;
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
    if ( v59 )
      *v59 = v40;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
