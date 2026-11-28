/*
 * XREFs of CreateFileInternal @ 0x1800419C0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004160C (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x180041860 (CreateFileA.c)
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     GetVolumeNameForRoot @ 0x180042178 (GetVolumeNameForRoot.c)
 *     CreateFile2 @ 0x180066FC0 (CreateFile2.c)
 * Callees:
 *     CreateFileDowngrade_Win7 @ 0x180042170 (CreateFileDowngrade_Win7.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, unsigned __int8 a6)
{
  int v8; // ecx
  int v9; // edi
  int v10; // r13d
  int v11; // r15d
  NTSTATUS inited; // eax
  HANDLE ContainingDirectory; // rax
  ULONG v14; // ecx
  int v15; // r15d
  __int64 v16; // rdx
  PVOID EaBuffer; // r14
  char *v18; // rcx
  ULONG EaLength; // ebx
  ULONG v20; // edx
  int v21; // r15d
  ULONG v22; // edi
  void (__fastcall *v23)(ULONG *); // rax
  ULONG FileAttributes; // r13d
  ULONG v25; // edi
  ACCESS_MASK v26; // r15d
  NTSTATUS v27; // ebx
  ULONG v28; // ecx
  unsigned int v30; // r15d
  char *pShimData; // rax
  char *v32; // rax
  ULONG v33; // edx
  ULONG v34; // ecx
  ULONG v35; // r15d
  int v36; // eax
  NTSTATUS v37; // eax
  ULONG CreateDisposition; // [rsp+38h] [rbp-C8h]
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v40; // [rsp+64h] [rbp-9Ch]
  ULONG Information; // [rsp+68h] [rbp-98h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+7Ch] [rbp-84h]
  BOOL v45; // [rsp+80h] [rbp-80h]
  int v46; // [rsp+84h] [rbp-7Ch]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  ULONG FileInformation; // [rsp+98h] [rbp-68h] BYREF
  ULONG ShareAccess; // [rsp+9Ch] [rbp-64h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int64 FsInformation; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  int v56; // [rsp+118h] [rbp+18h] BYREF
  int v57; // [rsp+11Ch] [rbp+1Ch]
  __int16 v58; // [rsp+120h] [rbp+20h]

  ShareAccess = a3;
  v43 = a2;
  v44 = 0;
  v8 = 0;
  v46 = 0;
  if ( (a6 & 1) != 0 )
  {
    v8 = (a6 >> 1) & 1;
    v46 = v8;
  }
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
      goto LABEL_100;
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
    goto LABEL_79;
  switch ( a4 )
  {
    case 3:
      v40 = 1;
      break;
    case 1:
      v40 = 2;
      break;
    case 2:
      v40 = 5;
      break;
    case 4:
      v40 = 3;
      break;
    default:
      if ( a4 != 5 || (v40 = 1, (a2 & 0x40000000) == 0) )
      {
LABEL_100:
        BaseSetLastNTError(3221225485LL);
        return -1LL;
      }
      break;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
  {
LABEL_96:
    BaseSetLastNTError((unsigned int)inited);
    return -1LL;
  }
  v45 = DestinationString.Length > 1u && DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92;
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited != -1073741801 && inited != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return -1LL;
    }
    goto LABEL_96;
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
    v30 = v15 & 0xFFEFFFFF;
    if ( (v30 & 0x40000) != 0 )
    {
      LOBYTE(v58) = 1;
      v30 &= ~0x40000u;
    }
    else
    {
      LOBYTE(v58) = 0;
    }
    if ( (v30 & 0x80000) != 0 )
    {
      HIBYTE(v58) = 1;
      v30 &= ~0x80000u;
    }
    else
    {
      HIBYTE(v58) = 0;
    }
    v57 = HIWORD(v30);
  }
  else
  {
    v58 = 257;
    v57 = 2;
  }
  v56 = 12;
  ObjectAttributes.SecurityQualityOfService = &v56;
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
  Information = 0;
  EaBuffer = 0LL;
  if ( a5 && (v18 = *(char **)(a5 + 24), (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL) )
  {
    if ( NtQueryInformationFile(v18, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0 )
    {
      v35 = FileInformation;
      if ( FileInformation )
      {
        while ( 1 )
        {
          v35 *= 2;
          EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v35);
          if ( !EaBuffer )
            break;
          v36 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, EaBuffer, v35, 0, 0LL, 0, 0LL, 1u);
          Information = v36;
          if ( v36 < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
            EaBuffer = 0LL;
            IoStatusBlock.Information = 0LL;
            v36 = Information;
          }
          if ( v36 != -2147483643 && v36 != -1073741789 )
          {
            EaLength = IoStatusBlock.Information;
            Information = IoStatusBlock.Information;
            goto LABEL_25;
          }
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        BaseSetLastNTError(3221225495LL);
        return -1LL;
      }
    }
    EaLength = 0;
  }
  else
  {
    EaLength = 0;
  }
LABEL_25:
  CreateOptions |= ((v9 & 0x2000000) != 0 ? 0x4000 : 0) | (v9 >> 31) & 2 | ~((unsigned int)v9 >> 25) & 0x20 | ((v9 & 0x40000 | ((v9 & 0x800000 | ((v9 & 0x10000000 | ((v9 & 0x8000000 | ((unsigned int)v9 >> 1) & 0x10000000) >> 8)) >> 12)) >> 3)) >> 2);
  v20 = CreateOptions;
  if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
  {
    v20 = CreateOptions | 0x40000;
    CreateOptions |= 0x40000u;
  }
  v21 = v43;
  if ( (v9 & 0x4000000) != 0 )
  {
    v20 |= 0x1000u;
    CreateOptions = v20;
    v21 = v43 | 0x10000;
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
LABEL_35:
    v22 = v40;
    goto LABEL_36;
  }
  if ( (v9 & 0x1000000) == 0 || (v10 & 0x10) == 0 )
    goto LABEL_35;
  v22 = v40;
  if ( v40 == 2 )
  {
    v20 |= 1u;
    CreateOptions = v20;
  }
LABEL_36:
  if ( (a6 & 1) != 0 )
  {
    CreateOptions = v20 | 0x20000;
    pShimData = (char *)NtCurrentPeb()->pShimData;
    if ( pShimData )
    {
      v32 = pShimData + 1496;
      if ( v32 )
      {
        if ( *((_DWORD *)v32 + 12) && *((_QWORD *)v32 + 3) == 0x6000200000000LL )
          v44 = 1;
      }
    }
  }
  else
  {
    v23 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 1LL);
    if ( v23 )
    {
      if ( (char *)v23 == (char *)CreateFileDowngrade_Win7 )
        CreateFileDowngrade_Win7(&CreateOptions);
      else
        v23(&CreateOptions);
    }
  }
  FileAttributes = v10 & 0x5AFFA7;
  CreateDisposition = v22;
  v25 = ShareAccess;
  v26 = v21 | 0x100080;
  v27 = NtCreateFile(
          &FileHandle,
          v26,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          FileAttributes,
          ShareAccess,
          CreateDisposition,
          CreateOptions,
          EaBuffer,
          EaLength);
  if ( v27 == -1073741790 && (v44 || (a6 & 1) == 0) )
  {
    v33 = CreateOptions;
    if ( (v25 & 1) == 0 && (CreateOptions & 0x20000) != 0 )
    {
      CreateOptions &= ~0x20000u;
      v27 = NtCreateFile(
              &FileHandle,
              v26,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              FileAttributes,
              v25,
              v40,
              v33 & 0xFFFDFFFF,
              EaBuffer,
              Information);
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v27 < 0 )
  {
    BaseSetLastNTError((unsigned int)v27);
    if ( v27 == -1073741771 )
    {
      RtlSetLastWin32Error(0x50u);
      return -1LL;
    }
    if ( v27 == -1073741638 )
    {
      if ( v45 )
        v34 = 3;
      else
        v34 = 5;
      RtlSetLastWin32Error(v34);
      return -1LL;
    }
    return -1LL;
  }
  if ( a4 == 2 )
  {
    if ( IoStatusBlock.Information == 3 )
    {
      v28 = 183;
      goto LABEL_45;
    }
  }
  else if ( a4 == 4 && IoStatusBlock.Information == 1 )
  {
    v28 = 183;
    goto LABEL_45;
  }
  v28 = 0;
LABEL_45:
  RtlSetLastWin32Error(v28);
  if ( v46 )
  {
    if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
    {
LABEL_116:
      NtClose(FileHandle);
LABEL_79:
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
          goto LABEL_116;
      }
    }
  }
  if ( a4 != 5 )
    return (__int64)FileHandle;
  v53 = 0LL;
  v37 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v53, 8u, FileAllocationInformation);
  if ( v37 >= 0 )
    return (__int64)FileHandle;
  BaseSetLastNTError((unsigned int)v37);
  NtClose(FileHandle);
  return -1LL;
}
