/*
 * XREFs of BasepLoadLibraryAsDataFileInternal @ 0x18003FE80
 * Callers:
 *     BaseDllFormatMessage @ 0x1800366F0 (BaseDllFormatMessage.c)
 *     LoadLibraryExW @ 0x18003D340 (LoadLibraryExW.c)
 * Callees:
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CreateFileMappingNumaW @ 0x18005C9F0 (CreateFileMappingNumaW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     BasepTrackDataFileHandle @ 0x1800D6768 (BasepTrackDataFileHandle.c)
 */

__int64 __fastcall BasepLoadLibraryAsDataFileInternal(
        UNICODE_STRING *Source,
        PCWSTR SourceString,
        LARGE_INTEGER *a3,
        int a4,
        PVOID *DllHandle)
{
  char v6; // bl
  NTSTATUS v9; // eax
  NTSTATUS DllHandleByName; // esi
  PWCH Buffer; // rdx
  char v12; // r8
  __int64 Length; // r9
  char v14; // r14
  PWCH v15; // rax
  WCHAR v16; // cx
  PWCH v17; // rax
  USHORT v18; // cx
  _UNICODE_STRING *p_BaseDllName; // rcx
  HANDLE FileW; // rax
  void *v22; // r14
  ULONG v23; // eax
  struct _TEB *v24; // rdi
  USHORT SameTebFlags; // bx
  NTSTATUS v26; // eax
  void *v27; // rbx
  HANDLE FileMappingNumaW; // rax
  unsigned int v29; // ebx
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  PUNICODE_STRING FullNameOut; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+68h] [rbp-98h]
  HANDLE SectionHandle; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING Destination; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  PVOID Context; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING StaticString; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING BaseDllName; // [rsp+B0h] [rbp-50h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING PathString; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  char v43; // [rsp+F0h] [rbp-10h] BYREF

  StaticString.Buffer = (PWCH)&v43;
  *(_DWORD *)&StaticString.Length = 0x1000000;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v6 = a4;
  UnicodeString.Buffer = 0LL;
  v33 = a4;
  v9 = RtlDosApplyFileIsolationRedirection_Ustr(
         1u,
         Source,
         (PUNICODE_STRING)&DefaultExtension,
         &StaticString,
         &UnicodeString,
         &FullNameOut,
         0LL,
         0LL,
         0LL);
  DllHandleByName = v9;
  if ( v9 >= 0 )
  {
    DllHandleByName = LdrGetDllHandleByName(0LL, FullNameOut, DllHandle);
    if ( DllHandleByName != -1073741515 )
      goto LABEL_45;
    a3 = 0LL;
LABEL_28:
    FileW = CreateFileW(FullNameOut->Buffer, 0x80000000, 5u, 0LL, 3u, (DWORD)a3, a3);
    v22 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      if ( (v6 & 0x20) != 0 )
      {
        if ( (NtCurrentPeb()->BitField & 2) == 0 || (v6 & 0x42) != 0 )
          v23 = 285212672;
        else
          v23 = 0x1000000;
        DllHandleByName = NtCreateSection(&SectionHandle, 5u, 0LL, 0LL, 2u, v23, v22);
        if ( DllHandleByName < 0 )
          goto LABEL_44;
        BaseAddress = a3;
        ViewSize = (ULONG_PTR)a3;
        v24 = NtCurrentTeb();
        SameTebFlags = v24->SameTebFlags;
        v24->SameTebFlags = SameTebFlags | 0x80;
        v26 = NtMapViewOfSection(
                SectionHandle,
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                &BaseAddress,
                0LL,
                (SIZE_T)a3,
                a3,
                &ViewSize,
                ViewShare,
                0x800000u,
                2u);
        v24->SameTebFlags = SameTebFlags;
        DllHandleByName = v26;
        if ( v26 < 0 )
          goto LABEL_43;
        DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
        if ( DllHandleByName >= 0 )
        {
          DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
          if ( DllHandleByName == -1073741515 )
          {
            NtClose(SectionHandle);
            NtClose(v22);
            v27 = (void *)((unsigned __int64)BaseAddress | 2);
LABEL_37:
            Context = a3;
            RtlGetActiveActivationContext(&Context);
            LdrAddLoadAsDataTable(v27, FullNameOut->Buffer, ViewSize, 0LL, (PACTIVATION_CONTEXT)Context);
            if ( UnicodeString.Buffer )
              RtlFreeUnicodeString(&UnicodeString);
            *DllHandle = v27;
            return (unsigned int)a3;
          }
        }
        goto LABEL_42;
      }
      FileMappingNumaW = CreateFileMappingNumaW(FileW, 0LL, 2u, 0, (DWORD)a3, (LPCWSTR)a3, 0xFFFFFFFF);
      SectionHandle = FileMappingNumaW;
      if ( !FileMappingNumaW )
      {
        DllHandleByName = NtCurrentTeb()->LastStatusValue;
        goto LABEL_44;
      }
      BaseAddress = a3;
      ViewSize = (ULONG_PTR)a3;
      DllHandleByName = NtMapViewOfSection(
                          FileMappingNumaW,
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          &BaseAddress,
                          0LL,
                          (SIZE_T)a3,
                          a3,
                          &ViewSize,
                          ViewShare,
                          (ULONG)a3,
                          2u);
      if ( DllHandleByName < 0 )
      {
LABEL_43:
        NtClose(SectionHandle);
LABEL_44:
        NtClose(v22);
        goto LABEL_45;
      }
      DllHandleByName = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
      if ( DllHandleByName >= 0 )
      {
        DllHandleByName = LdrGetDllHandleByMapping(BaseAddress, DllHandle);
        if ( DllHandleByName == -1073741515 )
        {
          v27 = (void *)((unsigned __int64)BaseAddress | 1);
          if ( (v33 & 0x40) == 0 )
          {
            NtClose(v22);
LABEL_53:
            NtClose(SectionHandle);
            goto LABEL_37;
          }
          DllHandleByName = BasepTrackDataFileHandle((unsigned __int64)BaseAddress | 1, v22);
          if ( DllHandleByName >= 0 )
            goto LABEL_53;
        }
      }
LABEL_42:
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
      goto LABEL_43;
    }
    DllHandleByName = NtCurrentTeb()->LastStatusValue;
LABEL_45:
    if ( UnicodeString.Buffer )
      RtlFreeUnicodeString(&UnicodeString);
    return (unsigned int)DllHandleByName;
  }
  if ( v9 != -1072365560 )
    return (unsigned int)DllHandleByName;
  Buffer = Source->Buffer;
  v12 = 0;
  Length = Source->Length;
  v14 = 0;
  v15 = (PWCH)((char *)Buffer + Length - 2);
  if ( v15 >= Buffer )
  {
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == 46 )
        break;
      if ( v16 == 92 || v16 == 47 )
        goto LABEL_21;
      if ( --v15 < Buffer )
        goto LABEL_13;
    }
    v17 = v15 - 1;
    v12 = 1;
    if ( v17 < Buffer )
      goto LABEL_13;
    while ( *v17 != 92 && *v17 != 47 )
    {
      if ( --v17 < Buffer )
        goto LABEL_13;
    }
LABEL_21:
    v14 = 1;
LABEL_22:
    if ( !a3 )
      goto LABEL_23;
    DllHandleByName = RtlInitUnicodeStringEx(&PathString, (PCWSTR)a3);
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    a3 = 0LL;
    DllHandleByName = RtlDosSearchPath_Ustr(
                        6u,
                        &PathString,
                        Source,
                        (PUNICODE_STRING)&DefaultExtension,
                        &StaticString,
                        &UnicodeString,
                        &FullNameOut,
                        0LL,
                        0LL);
    if ( DllHandleByName == -1073741809 )
    {
LABEL_23:
      DllHandleByName = RtlInitUnicodeStringEx(&DestinationString, SourceString);
      if ( DllHandleByName < 0 )
        return (unsigned int)DllHandleByName;
      DllHandleByName = RtlDosSearchPath_Ustr(
                          6u,
                          &DestinationString,
                          Source,
                          (PUNICODE_STRING)&DefaultExtension,
                          &StaticString,
                          &UnicodeString,
                          &FullNameOut,
                          (PSIZE_T)&a3->QuadPart,
                          (PSIZE_T)&a3->QuadPart);
    }
    if ( DllHandleByName < 0 )
      return (unsigned int)DllHandleByName;
    if ( v14 )
    {
      DllHandleByName = LdrGetDllHandleByName(0LL, FullNameOut, DllHandle);
      if ( DllHandleByName != -1073741515 )
        goto LABEL_45;
    }
    goto LABEL_28;
  }
LABEL_13:
  Destination.Buffer = 0LL;
  if ( v12 )
  {
    v18 = _mm_cvtsi128_si32(*(__m128i *)Source);
    BaseDllName = *Source;
    for ( BaseDllName.Length = v18; v18 >= 2u; BaseDllName.Length = v18 )
    {
      if ( BaseDllName.Buffer[((unsigned __int64)v18 >> 1) - 1] != 46 )
        break;
      v18 -= 2;
    }
    p_BaseDllName = &BaseDllName;
  }
  else
  {
    v29 = Length + 10;
    if ( (unsigned int)(Length + 10) > 0xFFFE )
      return (unsigned int)-1073741562;
    Destination.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
    if ( !Destination.Buffer )
      return (unsigned int)-1073741801;
    Destination.Length = 0;
    Destination.MaximumLength = v29;
    RtlAppendUnicodeStringToString(&Destination, Source);
    RtlAppendUnicodeStringToString(&Destination, &DefaultExtension);
    v6 = v33;
    p_BaseDllName = &Destination;
  }
  FullNameOut = p_BaseDllName;
  DllHandleByName = LdrGetDllHandleByName(p_BaseDllName, 0LL, DllHandle);
  if ( Destination.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( DllHandleByName == -1073741515 )
    goto LABEL_22;
  return (unsigned int)DllHandleByName;
}
