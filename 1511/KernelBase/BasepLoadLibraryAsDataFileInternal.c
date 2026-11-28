/*
 * XREFs of BasepLoadLibraryAsDataFileInternal @ 0x180017F40
 * Callers:
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 * Callees:
 *     CreateFileMappingW @ 0x180019C50 (CreateFileMappingW.c)
 *     CreateFileInternal @ 0x18001A170 (CreateFileInternal.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     BasepTrackDataFileHandle @ 0x1800BFD64 (BasepTrackDataFileHandle.c)
 */

__int64 __fastcall BasepLoadLibraryAsDataFileInternal(
        PUNICODE_STRING FileNameString,
        PCWSTR SourceString,
        LARGE_INTEGER *LengthNeeded,
        char a4,
        PVOID *DllHandle)
{
  const WCHAR *v8; // rbx
  NTSTATUS v9; // eax
  NTSTATUS DllHandleByName; // esi
  PWCH v11; // rdx
  char v12; // r8
  __int64 Length; // r9
  char v14; // r14
  PWCH v15; // rax
  WCHAR v16; // cx
  unsigned int v17; // ebx
  PWCH v18; // rax
  _UNICODE_STRING *p_BaseDllName; // rcx
  USHORT v20; // cx
  const WCHAR *Buffer; // rcx
  void *FileInternal; // rax
  void *v23; // r14
  ULONG v24; // eax
  struct _TEB *v25; // rdi
  USHORT SameTebFlags; // bx
  NTSTATUS v27; // eax
  void *v28; // rbx
  HANDLE FileMappingW; // rax
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  PUNICODE_STRING FullDllName; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE SectionHandle; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING StaticString; // [rsp+90h] [rbp-70h] BYREF
  PVOID Context; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING BaseDllName; // [rsp+A8h] [rbp-58h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+B8h] [rbp-48h] BYREF
  PCWSTR v41; // [rsp+C0h] [rbp-40h]
  __int64 v42[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING PathString; // [rsp+F8h] [rbp-8h] BYREF
  char v46; // [rsp+110h] [rbp+10h] BYREF

  StaticString.Buffer = (PWCH)&v46;
  v41 = SourceString;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_DWORD *)&StaticString.Length = 0x1000000;
  v8 = SourceString;
  v9 = RtlDosApplyFileIsolationRedirection_Ustr(
         1u,
         FileNameString,
         (PUNICODE_STRING)&DefaultExtension,
         &StaticString,
         &UnicodeString,
         &FullDllName,
         0LL,
         0LL,
         0LL);
  DllHandleByName = v9;
  if ( v9 >= 0 )
  {
    DllHandleByName = LdrGetDllHandleByName(0LL, FullDllName, DllHandle);
    if ( DllHandleByName != -1073741515 )
      goto LABEL_60;
    LengthNeeded = 0LL;
LABEL_37:
    v42[0] = 32LL;
    Buffer = FullDllName->Buffer;
    v42[1] = 0LL;
    v43 = 0LL;
    FileInternal = (void *)CreateFileInternal(Buffer, (__int64)v42, (int)LengthNeeded);
    v23 = FileInternal;
    if ( FileInternal == (void *)-1LL )
    {
      DllHandleByName = NtCurrentTeb()->LastStatusValue;
      goto LABEL_60;
    }
    if ( (a4 & 0x20) != 0 )
    {
      if ( (NtCurrentPeb()->BitField & 2) != 0 )
      {
        v24 = 0x1000000;
        if ( (a4 & 0x42) != 0 )
          v24 = 285212672;
      }
      else
      {
        v24 = 285212672;
      }
      DllHandleByName = NtCreateSection(&SectionHandle, 5u, 0LL, 0LL, 2u, v24, v23);
      if ( DllHandleByName < 0 )
        goto LABEL_59;
      BaseAddress = LengthNeeded;
      ViewSize = (ULONG_PTR)LengthNeeded;
      v25 = NtCurrentTeb();
      SameTebFlags = v25->SameTebFlags;
      v25->SameTebFlags = SameTebFlags | 0x80;
      v27 = NtMapViewOfSection(
              SectionHandle,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &BaseAddress,
              0LL,
              (SIZE_T)LengthNeeded,
              LengthNeeded,
              &ViewSize,
              ViewShare,
              0x800000u,
              2u);
      v25->SameTebFlags = SameTebFlags;
      DllHandleByName = v27;
      if ( v27 < 0 )
        goto LABEL_58;
      DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
      if ( DllHandleByName >= 0 )
      {
        DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
        if ( DllHandleByName == -1073741515 )
        {
          NtClose(SectionHandle);
          NtClose(v23);
          v28 = (void *)((unsigned __int64)BaseAddress | 2);
LABEL_65:
          Context = LengthNeeded;
          RtlGetActiveActivationContext(&Context);
          LdrAddLoadAsDataTable(v28, FullDllName->Buffer, ViewSize, 0LL, (PACTIVATION_CONTEXT)Context);
          if ( UnicodeString.Buffer )
            RtlFreeUnicodeString(&UnicodeString);
          *DllHandle = v28;
          return (unsigned int)LengthNeeded;
        }
      }
      goto LABEL_57;
    }
    FileMappingW = CreateFileMappingW(FileInternal, 0LL, 2u, 0, (DWORD)LengthNeeded, (LPCWSTR)LengthNeeded);
    SectionHandle = FileMappingW;
    if ( !FileMappingW )
    {
      DllHandleByName = NtCurrentTeb()->LastStatusValue;
LABEL_59:
      NtClose(v23);
LABEL_60:
      if ( UnicodeString.Buffer )
        RtlFreeUnicodeString(&UnicodeString);
      return (unsigned int)DllHandleByName;
    }
    BaseAddress = LengthNeeded;
    ViewSize = (ULONG_PTR)LengthNeeded;
    DllHandleByName = NtMapViewOfSection(
                        FileMappingW,
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &BaseAddress,
                        0LL,
                        (SIZE_T)LengthNeeded,
                        LengthNeeded,
                        &ViewSize,
                        ViewShare,
                        (ULONG)LengthNeeded,
                        2u);
    if ( DllHandleByName < 0 )
    {
LABEL_58:
      NtClose(SectionHandle);
      goto LABEL_59;
    }
    DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
    if ( DllHandleByName >= 0 )
    {
      DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
      if ( DllHandleByName == -1073741515 )
      {
        v28 = (void *)((unsigned __int64)BaseAddress | 1);
        if ( (a4 & 0x40) != 0 )
        {
          DllHandleByName = BasepTrackDataFileHandle((unsigned __int64)BaseAddress | 1, v23);
          if ( DllHandleByName < 0 )
            goto LABEL_57;
        }
        else
        {
          NtClose(v23);
        }
        NtClose(SectionHandle);
        goto LABEL_65;
      }
    }
LABEL_57:
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    goto LABEL_58;
  }
  if ( v9 != -1072365560 )
    return (unsigned int)DllHandleByName;
  v11 = FileNameString->Buffer;
  v12 = 0;
  Length = FileNameString->Length;
  v14 = 0;
  v15 = (PWCH)((char *)v11 + Length - 2);
  if ( v15 >= v11 )
  {
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == 46 )
        break;
      if ( v16 == 47 || v16 == 92 )
        goto LABEL_18;
      if ( --v15 < v11 )
        goto LABEL_10;
    }
    v18 = v15 - 1;
    v12 = 1;
    if ( v18 < v11 )
      goto LABEL_10;
    while ( *v18 != 47 && *v18 != 92 )
    {
      if ( --v18 < v11 )
        goto LABEL_10;
    }
LABEL_18:
    v14 = 1;
    goto LABEL_29;
  }
LABEL_10:
  Destination.Buffer = 0LL;
  if ( v12 )
  {
    v20 = _mm_cvtsi128_si32(*(__m128i *)FileNameString);
    BaseDllName = *FileNameString;
    for ( BaseDllName.Length = v20; v20 >= 2u; BaseDllName.Length = v20 )
    {
      if ( BaseDllName.Buffer[((unsigned __int64)v20 >> 1) - 1] != 46 )
        break;
      v20 -= 2;
    }
    p_BaseDllName = &BaseDllName;
  }
  else
  {
    v17 = Length + 10;
    if ( (unsigned int)(Length + 10) > 0xFFFE )
      return (unsigned int)-1073741562;
    Destination.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
    if ( !Destination.Buffer )
      return (unsigned int)-1073741801;
    Destination.Length = 0;
    Destination.MaximumLength = v17;
    RtlAppendUnicodeStringToString(&Destination, FileNameString);
    RtlAppendUnicodeStringToString(&Destination, &DefaultExtension);
    v8 = v41;
    p_BaseDllName = &Destination;
  }
  FullDllName = p_BaseDllName;
  DllHandleByName = LdrGetDllHandleByName(p_BaseDllName, 0LL, DllHandle);
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( DllHandleByName == -1073741515 )
  {
LABEL_29:
    if ( !LengthNeeded )
      goto LABEL_32;
    DllHandleByName = RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)LengthNeeded);
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    LengthNeeded = 0LL;
    DllHandleByName = RtlDosSearchPath_Ustr(
                        6u,
                        &DestinationString,
                        FileNameString,
                        (PUNICODE_STRING)&DefaultExtension,
                        &StaticString,
                        &UnicodeString,
                        &FullDllName,
                        0LL,
                        0LL);
    if ( DllHandleByName == -1073741809 )
    {
LABEL_32:
      DllHandleByName = RtlInitUnicodeStringEx(&PathString, v8);
      if ( DllHandleByName < 0 )
        return (unsigned int)DllHandleByName;
      DllHandleByName = RtlDosSearchPath_Ustr(
                          6u,
                          &PathString,
                          FileNameString,
                          (PUNICODE_STRING)&DefaultExtension,
                          &StaticString,
                          &UnicodeString,
                          &FullDllName,
                          (PSIZE_T)&LengthNeeded->QuadPart,
                          (PSIZE_T)&LengthNeeded->QuadPart);
    }
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    if ( v14 )
    {
      DllHandleByName = LdrGetDllHandleByName(0LL, FullDllName, DllHandle);
      if ( DllHandleByName != -1073741515 )
        goto LABEL_60;
    }
    goto LABEL_37;
  }
  return (unsigned int)DllHandleByName;
}
