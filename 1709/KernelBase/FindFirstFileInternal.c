/*
 * XREFs of FindFirstFileInternal @ 0x18003C170
 * Callers:
 *     FindFirstFileExW @ 0x18003C750 (FindFirstFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     BaseFindFirstDevice @ 0x1800E75D8 (BaseFindFirstDevice.c)
 */

__int64 __fastcall FindFirstFileInternal(PCWSTR DosName, int a2, __int64 a3, int a4, int a5, int a6)
{
  bool v9; // r12
  PWCH Buffer; // r13
  ULONG IsDosDeviceName_U; // eax
  unsigned __int64 v12; // rbx
  USHORT Length; // ax
  USHORT v14; // cx
  unsigned int v15; // edx
  bool v16; // di
  ULONG v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // ebx
  unsigned int v20; // edx
  PWCH v21; // rax
  NTSTATUS v22; // ebx
  char *p_Src; // rdx
  int v24; // edi
  unsigned int v25; // eax
  bool v26; // cc
  unsigned __int64 v27; // rbx
  unsigned int v28; // eax
  unsigned __int64 v29; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v30; // rdi
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v32; // rbx
  ULONG v34; // ecx
  ULONG v35; // ecx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING FileName; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING NtName; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+98h] [rbp-68h] BYREF
  _WORD v41[4]; // [rsp+B8h] [rbp-48h] BYREF
  char *v42; // [rsp+C0h] [rbp-40h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  char FileInformation[8]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v46; // [rsp+118h] [rbp+18h]
  __int64 v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+138h] [rbp+38h]
  int v50; // [rsp+13Ch] [rbp+3Ch]
  int v51; // [rsp+148h] [rbp+48h]
  unsigned int v52; // [rsp+14Ch] [rbp+4Ch]
  int v53; // [rsp+150h] [rbp+50h]
  char v54; // [rsp+154h] [rbp+54h] BYREF
  char v55[24]; // [rsp+156h] [rbp+56h] BYREF
  char Src; // [rsp+16Eh] [rbp+6Eh] BYREF

  if ( a2 >= 2 || a4 >= 2 || (a6 & 0xFFFFFFFC) != 0 )
  {
    v35 = 50;
    if ( a4 != 2 )
      v35 = 87;
    RtlSetLastWin32Error(v35);
    return -1LL;
  }
  RtlInitUnicodeString(&DestinationString, DosName);
  v9 = DestinationString.Length && DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 46;
  if ( !RtlDosPathNameToRelativeNtPathName_U(DosName, &NtName, (PCWSTR *)&FileName.Buffer, &RelativeName) )
  {
    RtlSetLastWin32Error(3u);
    return -1LL;
  }
  Buffer = NtName.Buffer;
  IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
  v12 = IsDosDeviceName_U;
  if ( IsDosDeviceName_U )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    v41[0] = v12;
    v42 = (char *)DestinationString.Buffer + (v12 >> 16);
    v41[1] = v12;
    return BaseFindFirstDevice(v41, a3);
  }
  Length = NtName.Length;
  if ( FileName.Buffer )
    v14 = NtName.Length + LOWORD(NtName.Buffer) - LOWORD(FileName.Buffer);
  else
    v14 = 0;
  FileName.Length = v14;
  FileName.MaximumLength = v14;
  if ( !RelativeName.RelativeName.Length || RelativeName.RelativeName.Buffer == FileName.Buffer )
  {
    RelativeName.ContainingDirectory = 0LL;
    if ( !FileName.Buffer )
      goto LABEL_15;
    Length = LOWORD(FileName.Buffer) - LOWORD(NtName.Buffer);
    goto LABEL_14;
  }
  if ( FileName.Buffer )
  {
    NtName.Buffer = RelativeName.RelativeName.Buffer;
    Length = LOWORD(FileName.Buffer) - LOWORD(RelativeName.RelativeName.Buffer);
LABEL_14:
    NtName.MaximumLength = Length;
    NtName.Length = Length;
  }
LABEL_15:
  v15 = Length >> 1;
  v16 = v15 >= 2 && NtName.Buffer[v15 - 2] != 58 && NtName.Buffer[v15 - 1] == 92;
  ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
  v17 = 64;
  ObjectAttributes.Length = 48;
  if ( (a6 & 1) != 0 )
    v17 = 0;
  ObjectAttributes.Attributes = v17;
  ObjectAttributes.ObjectName = &NtName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  v19 = v18;
  if ( v16 && (v18 == -1073741565 || v18 == -1073741811) )
  {
    NtName.Length -= 2;
    v19 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  }
  if ( v19 >= 0 )
  {
    if ( !FileName.Length )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      v34 = 2;
      goto LABEL_73;
    }
    if ( FileName.Length == 6 && RtlCompareMemory(FileName.Buffer, L"*.*", 6uLL) == 6 )
    {
      FileName.Length = 2;
LABEL_34:
      v22 = NtQueryDirectoryFile(
              FileHandle,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              FileInformation,
              0x268u,
              (FILE_INFORMATION_CLASS)(3 - (a2 != 0)),
              1u,
              &FileName,
              0);
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      if ( v22 < 0 )
      {
        NtClose(FileHandle);
        BaseSetLastNTError((unsigned int)v22);
        return -1LL;
      }
      p_Src = &v54;
      v24 = v51;
      *(_QWORD *)(a3 + 4) = v46;
      *(_QWORD *)(a3 + 12) = v47;
      *(_QWORD *)(a3 + 20) = v48;
      *(_DWORD *)(a3 + 28) = v50;
      *(_DWORD *)(a3 + 32) = v49;
      v25 = v52;
      v26 = v52 <= 0x206;
      *(_DWORD *)a3 = v24;
      if ( !v26 )
        v25 = 518;
      v27 = v25;
      if ( !a2 )
        p_Src = &Src;
      memcpy_0((void *)(a3 + 44), p_Src, v25);
      *(_WORD *)(a3 + 2 * (v27 >> 1) + 44) = 0;
      if ( a2 )
      {
        *(_WORD *)(a3 + 564) = 0;
      }
      else
      {
        v28 = v54;
        if ( (unsigned int)v54 >= 0x18 || (unsigned __int64)v54 > 0x1A )
          v28 = 24;
        v29 = v28;
        memcpy_0((void *)(a3 + 564), v55, v28);
        *(_WORD *)(a3 + 2 * (v29 >> 1) + 564) = 0;
      }
      if ( (v24 & 0x400) != 0 )
        *(_DWORD *)(a3 + 36) = v53;
      v30 = (_RTL_CRITICAL_SECTION_DEBUG *)FileHandle;
      Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(
                                        NtCurrentPeb()->ProcessHeap,
                                        KernelBaseGlobalData + 786432,
                                        0x50uLL);
      v32 = Heap;
      if ( Heap )
      {
        Heap->DebugInfo = v30;
        *(_QWORD *)&Heap->LockCount = 0LL;
        Heap->OwningThread = 0LL;
        Heap->LockSemaphore = 0LL;
        LODWORD(Heap->SpinCount) = a2;
        HIDWORD(Heap->SpinCount) = a6;
        if ( RtlInitializeCriticalSection(Heap + 1) >= 0 )
          return (__int64)v32;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
      }
      NtClose(FileHandle);
      v34 = 8;
LABEL_73:
      RtlSetLastWin32Error(v34);
      return -1LL;
    }
    v20 = 0;
    v21 = FileName.Buffer;
    if ( (FileName.Length & 0xFFFE) == 0 )
    {
LABEL_33:
      if ( v9 && *(v21 - 1) == 42 )
        *(v21 - 1) = 60;
      goto LABEL_34;
    }
    while ( 1 )
    {
      if ( v20 && *v21 == 46 && *(v21 - 1) == 42 )
        *(v21 - 1) = 60;
      if ( *v21 == 63 )
        break;
      if ( *v21 == 42 )
        goto LABEL_49;
LABEL_32:
      ++v20;
      ++v21;
      if ( v20 >= FileName.Length >> 1 )
        goto LABEL_33;
    }
    *v21 = 62;
LABEL_49:
    if ( v20 && *(v21 - 1) == 46 )
      *(v21 - 1) = 34;
    goto LABEL_32;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v19 == -1073741772 || v19 == -1073741788 )
    v19 = -1073741766;
  BaseSetLastNTError((unsigned int)v19);
  return -1LL;
}
