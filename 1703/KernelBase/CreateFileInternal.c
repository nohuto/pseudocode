/*
 * XREFs of CreateFileInternal @ 0x18003EAE0
 * Callers:
 *     GetVolumeNameForRoot @ 0x18003D6E8 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18003E920 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CreateFile2 @ 0x180062D70 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CreateFileDowngrade_Win7 @ 0x18003F2D0 (CreateFileDowngrade_Win7.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, unsigned __int8 a6)
{
  int v8; // ecx
  int v9; // edi
  int v10; // r13d
  int v11; // r15d
  int inited; // eax
  HANDLE ContainingDirectory; // rax
  ULONG v14; // ecx
  int v15; // r15d
  __int64 v16; // rdx
  PVOID EaBuffer; // r14
  ULONG EaLength; // r15d
  char *v19; // rcx
  ULONG v20; // edx
  ULONG CreateDisposition; // ebx
  void (__fastcall *v22)(ULONG *); // rax
  ULONG FileAttributes; // r13d
  ACCESS_MASK v24; // edi
  int v25; // ebx
  ULONG v26; // ecx
  unsigned int v28; // r15d
  char *pShimData; // rax
  char *v30; // rax
  ULONG v31; // edx
  ULONG v32; // ecx
  int v33; // eax
  ULONG v34; // eax
  NTSTATUS v35; // r15d
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v37; // [rsp+64h] [rbp-9Ch]
  ULONG Length; // [rsp+68h] [rbp-98h]
  int v39; // [rsp+6Ch] [rbp-94h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h]
  ULONG ShareAccess; // [rsp+7Ch] [rbp-84h]
  BOOL v43; // [rsp+80h] [rbp-80h]
  int v44; // [rsp+84h] [rbp-7Ch]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  ULONG v46; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int64 FsInformation; // [rsp+B8h] [rbp-48h] BYREF
  __int64 FileInformation; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  int v53; // [rsp+118h] [rbp+18h] BYREF
  int v54; // [rsp+11Ch] [rbp+1Ch]
  __int16 v55; // [rsp+120h] [rbp+20h]

  ShareAccess = a3;
  v39 = a2;
  v41 = 0;
  v8 = 0;
  v44 = 0;
  if ( (a6 & 1) != 0 )
  {
    v8 = (a6 >> 1) & 1;
    v44 = v8;
  }
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
      goto LABEL_101;
    v9 = *(_DWORD *)(a5 + 8);
    v10 = *(_DWORD *)(a5 + 4);
    v11 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
  }
  if ( v8 && ((v11 & 0x1F0000) != 0 || (v10 & 0x4000) != 0) )
    goto LABEL_78;
  switch ( a4 )
  {
    case 3:
      v37 = 1;
      break;
    case 1:
      v37 = 2;
      break;
    case 2:
      v37 = 5;
      break;
    case 4:
      v37 = 3;
      break;
    default:
      if ( a4 != 5 || (v37 = 1, (a2 & 0x40000000) == 0) )
      {
LABEL_101:
        BaseSetLastNTError(-1073741811);
        return -1LL;
      }
      break;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
  {
LABEL_100:
    BaseSetLastNTError(inited);
    return -1LL;
  }
  v43 = DestinationString.Length > 1u && DosFileName[(DestinationString.Length >> 1) - 1] == 92;
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited != -1073741801 && inited != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return -1LL;
    }
    goto LABEL_100;
  }
  P = DestinationString.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    DestinationString = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  v14 = 64;
  ObjectAttributes.Length = 48;
  if ( (v9 & 0x1000000) != 0 )
    v14 = 0;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v15 = v11 & 0x1F0000;
  ObjectAttributes.Attributes = v14;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v15 & 0x100000) != 0 )
  {
    v28 = v15 & 0xFFEFFFFF;
    if ( (v28 & 0x40000) != 0 )
    {
      LOBYTE(v55) = 1;
      v28 &= ~0x40000u;
    }
    else
    {
      LOBYTE(v55) = 0;
    }
    if ( (v28 & 0x80000) != 0 )
    {
      HIBYTE(v55) = 1;
      v28 &= ~0x80000u;
    }
    else
    {
      HIBYTE(v55) = 0;
    }
    v54 = HIWORD(v28);
  }
  else
  {
    v55 = 257;
    v54 = 2;
  }
  v53 = 12;
  ObjectAttributes.SecurityQualityOfService = &v53;
  if ( a5 )
  {
    v16 = *(_QWORD *)(a5 + 16);
    if ( v16 )
    {
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(v16 + 8);
      if ( *(_DWORD *)(v16 + 16) )
        ObjectAttributes.Attributes = v14 | 2;
    }
  }
  EaBuffer = 0LL;
  EaLength = 0;
  if ( a5 )
  {
    v19 = *(char **)(a5 + 24);
    if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
      && NtQueryInformationFile(v19, &IoStatusBlock, &v46, 4u, FileEaInformation) >= 0 )
    {
      v34 = v46;
      if ( v46 )
      {
        while ( 1 )
        {
          Length = 2 * v34;
          EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v34);
          if ( !EaBuffer )
            break;
          v35 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, EaBuffer, Length, 0, 0LL, 0, 0LL, 1u);
          if ( v35 < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
            EaBuffer = 0LL;
            IoStatusBlock.Information = 0LL;
          }
          v34 = Length;
          if ( v35 != -2147483643 && v35 != -1073741789 )
          {
            EaLength = IoStatusBlock.Information;
            goto LABEL_24;
          }
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        BaseSetLastNTError(-1073741801);
        return -1LL;
      }
    }
  }
LABEL_24:
  CreateOptions |= ((v9 & 0x2000000) != 0 ? 0x4000 : 0) | (v9 >> 31) & 2 | ~((unsigned int)v9 >> 25) & 0x20 | ((v9 & 0x40000 | ((v9 & 0x800000 | ((v9 & 0x10000000 | ((v9 & 0x8000000 | ((unsigned int)v9 >> 1) & 0x10000000) >> 8)) >> 12)) >> 3)) >> 2);
  v20 = CreateOptions;
  if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
  {
    v20 = CreateOptions | 0x40000;
    CreateOptions |= 0x40000u;
  }
  if ( (v9 & 0x4000000) != 0 )
  {
    v20 |= 0x1000u;
    v39 |= 0x10000u;
    CreateOptions = v20;
  }
  if ( (v9 & 0x200000) != 0 )
  {
    v20 |= 0x200000u;
    CreateOptions = v20;
  }
  if ( (v9 & 0x100000) != 0 )
  {
    v20 |= 0x400000u;
    CreateOptions = v20;
  }
  if ( (v9 & 0x2000000) == 0 )
  {
    v20 |= 0x40u;
    CreateOptions = v20;
LABEL_34:
    CreateDisposition = v37;
    goto LABEL_35;
  }
  if ( (v9 & 0x1000000) == 0 || (v10 & 0x10) == 0 )
    goto LABEL_34;
  CreateDisposition = v37;
  if ( v37 == 2 )
  {
    v20 |= 1u;
    CreateOptions = v20;
  }
LABEL_35:
  if ( (a6 & 1) != 0 )
  {
    CreateOptions = v20 | 0x20000;
    pShimData = (char *)NtCurrentPeb()->pShimData;
    if ( pShimData )
    {
      v30 = pShimData + 1496;
      if ( v30 )
      {
        if ( *((_DWORD *)v30 + 12) && *((_QWORD *)v30 + 3) == 0x6000200000000LL )
          v41 = 1;
      }
    }
  }
  else
  {
    v22 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 1LL);
    if ( v22 )
    {
      if ( (char *)v22 == (char *)CreateFileDowngrade_Win7 )
        CreateFileDowngrade_Win7(&CreateOptions);
      else
        v22(&CreateOptions);
    }
  }
  FileAttributes = v10 & 0x5AFFA7;
  v24 = v39 | 0x100080;
  v25 = NtCreateFile(
          &FileHandle,
          v39 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          FileAttributes,
          ShareAccess,
          CreateDisposition,
          CreateOptions,
          EaBuffer,
          EaLength);
  if ( v25 == -1073741790 && (v41 || (a6 & 1) == 0) )
  {
    v31 = CreateOptions;
    if ( (ShareAccess & 1) == 0 && (CreateOptions & 0x20000) != 0 )
    {
      CreateOptions &= ~0x20000u;
      v25 = NtCreateFile(
              &FileHandle,
              v24,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              FileAttributes,
              ShareAccess,
              v37,
              v31 & 0xFFFDFFFF,
              EaBuffer,
              EaLength);
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v25 < 0 )
  {
    BaseSetLastNTError(v25);
    if ( v25 == -1073741771 )
    {
      v32 = 80;
    }
    else
    {
      if ( v25 != -1073741638 )
        return -1LL;
      if ( v43 )
        v32 = 3;
      else
        v32 = 5;
    }
    RtlSetLastWin32Error(v32);
    return -1LL;
  }
  if ( a4 == 2 )
  {
    if ( IoStatusBlock.Information == 3 )
    {
      v26 = 183;
      goto LABEL_44;
    }
  }
  else if ( a4 == 4 && IoStatusBlock.Information == 1 )
  {
    v26 = 183;
    goto LABEL_44;
  }
  v26 = 0;
LABEL_44:
  RtlSetLastWin32Error(v26);
  if ( v44 )
  {
    if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
    {
LABEL_117:
      NtClose(FileHandle);
LABEL_78:
      RtlSetLastWin32Error(0x109Cu);
      return -1LL;
    }
    if ( (_DWORD)FsInformation != 7 )
    {
      switch ( (int)FsInformation )
      {
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
        case 9:
        case 18:
        case 20:
        case 31:
        case 32:
        case 53:
        case 54:
          break;
        default:
          goto LABEL_117;
      }
    }
  }
  if ( a4 != 5 )
    return (__int64)FileHandle;
  FileInformation = 0LL;
  v33 = NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAllocationInformation);
  if ( v33 >= 0 )
    return (__int64)FileHandle;
  BaseSetLastNTError(v33);
  NtClose(FileHandle);
  return -1LL;
}
