/*
 * XREFs of CreateFileInternal @ 0x18001A170
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180017F40 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180019C7C (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     CreateFile2 @ 0x18006F0A0 (CreateFile2.c)
 * Callees:
 *     CreateFileDowngrade_Win7 @ 0x18001A8E0 (CreateFileDowngrade_Win7.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepRunningInAppContainer @ 0x18006C324 (BasepRunningInAppContainer.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, __int64 a2, ULONG a3, int a4, __int64 a5, char a6)
{
  bool v6; // zf
  int v7; // eax
  int v9; // r8d
  int v11; // edi
  int v12; // edx
  int v13; // r14d
  int v14; // r12d
  NTSTATUS inited; // eax
  HANDLE ContainingDirectory; // rax
  ULONG v17; // edx
  int v18; // r14d
  __int64 v19; // rcx
  PVOID EaBuffer; // r13
  ULONG EaLength; // r14d
  char *v22; // rcx
  int v23; // eax
  ULONG v24; // edx
  int v25; // eax
  int v26; // edx
  int v27; // eax
  int v28; // edx
  int v29; // eax
  int v30; // edx
  int v31; // eax
  int v32; // edx
  int v33; // eax
  ULONG v34; // edx
  int v35; // esi
  void (__fastcall *v36)(ULONG *); // rbx
  ULONG v37; // esi
  ACCESS_MASK v38; // r12d
  NTSTATUS v39; // ebx
  ULONG v40; // ecx
  unsigned int v42; // r14d
  ULONG v43; // edx
  ULONG v44; // ecx
  char *pShimData; // rax
  char *v46; // rax
  NTSTATUS v47; // eax
  ULONG v48; // esi
  NTSTATUS v49; // r14d
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-E0h]
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-D8h]
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  ULONG CreateDisposition; // [rsp+64h] [rbp-9Ch]
  int v54; // [rsp+68h] [rbp-98h]
  int v55; // [rsp+6Ch] [rbp-94h] BYREF
  int v56; // [rsp+70h] [rbp-90h]
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  ULONG ShareAccess; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+84h] [rbp-7Ch]
  BOOL v60; // [rsp+88h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  ULONG v62; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  __int64 FsInformation; // [rsp+C0h] [rbp-40h] BYREF
  __int64 FileInformation; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+D0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  int v69; // [rsp+120h] [rbp+20h] BYREF
  int v70; // [rsp+124h] [rbp+24h]
  __int16 v71; // [rsp+128h] [rbp+28h]
  int v72; // [rsp+1A8h] [rbp+A8h]

  v6 = (a6 & 1) == 0;
  v72 = a6 & 1;
  v7 = 0;
  ShareAccess = a3;
  v55 = 0;
  v9 = a2;
  v54 = a2;
  v59 = 0;
  if ( !v6 )
  {
    inited = BasepRunningInAppContainer(&v55, a2, (unsigned int)a2);
    if ( inited < 0 )
      goto LABEL_121;
    v7 = v55;
    v9 = v54;
  }
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
      goto LABEL_122;
    v11 = *(_DWORD *)(a5 + 8);
    v12 = *(_DWORD *)(a5 + 4);
    v13 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
  }
  v56 = v12;
  if ( v7 && ((v13 & 0x1F0000) != 0 || (v12 & 0x4000) != 0) )
  {
    RtlSetLastWin32Error(0x109Cu);
    return -1LL;
  }
  v14 = 2;
  switch ( a4 )
  {
    case 3:
      CreateDisposition = 1;
      break;
    case 1:
      CreateDisposition = 2;
      break;
    case 2:
      CreateDisposition = 5;
      break;
    case 4:
      CreateDisposition = 3;
      break;
    default:
      if ( a4 != 5 || (CreateDisposition = 1, (v9 & 0x40000000) == 0) )
      {
LABEL_122:
        BaseSetLastNTError(3221225485LL);
        return -1LL;
      }
      break;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
    goto LABEL_121;
  v60 = DestinationString.Length > 1u && DosFileName[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92;
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited < 0 )
  {
    if ( inited != -1073741801 && inited != -1073741670 )
      goto LABEL_119;
LABEL_121:
    BaseSetLastNTError((unsigned int)inited);
    return -1LL;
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
  v17 = 64;
  ObjectAttributes.Length = 48;
  if ( (v11 & 0x1000000) != 0 )
    v17 = 0;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = v13 & 0x1F0000;
  ObjectAttributes.Attributes = v17;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v18 & 0x100000) != 0 )
  {
    v42 = v18 & 0xFFEFFFFF;
    if ( (v42 & 0x40000) != 0 )
    {
      LOBYTE(v71) = 1;
      v42 &= ~0x40000u;
    }
    else
    {
      LOBYTE(v71) = 0;
    }
    if ( (v42 & 0x80000) != 0 )
    {
      HIBYTE(v71) = 1;
      v42 &= ~0x80000u;
    }
    else
    {
      HIBYTE(v71) = 0;
    }
    v70 = HIWORD(v42);
  }
  else
  {
    v71 = 257;
    v70 = 2;
  }
  v69 = 12;
  ObjectAttributes.SecurityQualityOfService = &v69;
  if ( a5 )
  {
    v19 = *(_QWORD *)(a5 + 16);
    if ( v19 )
    {
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(v19 + 8);
      if ( *(_DWORD *)(v19 + 16) )
        ObjectAttributes.Attributes = v17 | 2;
    }
  }
  EaBuffer = 0LL;
  EaLength = 0;
  if ( a5 )
  {
    v22 = *(char **)(a5 + 24);
    if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
      && NtQueryInformationFile(v22, &IoStatusBlock, &v62, 4u, FileEaInformation) >= 0 )
    {
      v48 = v62;
      if ( v62 )
      {
        while ( 1 )
        {
          v48 *= 2;
          EaBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v48);
          if ( !EaBuffer )
            break;
          v49 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, EaBuffer, v48, 0, 0LL, 0, 0LL, 1u);
          if ( v49 < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
            EaBuffer = 0LL;
            IoStatusBlock.Information = 0LL;
          }
          if ( v49 != -2147483643 && v49 != -1073741789 )
          {
            EaLength = IoStatusBlock.Information;
            goto LABEL_23;
          }
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        BaseSetLastNTError(3221225495LL);
        return -1LL;
      }
    }
  }
LABEL_23:
  if ( (v11 & 0x20000000) != 0 )
    v23 = 8;
  else
    v23 = 0;
  if ( v11 >= 0 )
    v14 = 0;
  v24 = v14 | v23 | CreateOptions;
  if ( (v11 & 0x40000000) != 0 )
    v25 = 0;
  else
    v25 = 32;
  v26 = v25 | v24;
  if ( (v11 & 0x8000000) != 0 )
    v27 = 4;
  else
    v27 = 0;
  v28 = v27 | v26;
  if ( (v11 & 0x10000000) != 0 )
    v29 = 2048;
  else
    v29 = 0;
  v30 = ((v11 & 0x2000000) != 0 ? 0x4000 : 0) | v29 | v28;
  if ( (v11 & 0x800000) != 0 )
    v31 = 0x40000;
  else
    v31 = 0;
  v32 = v31 | v30;
  if ( (v11 & 0x40000) != 0 )
    v33 = 0x10000;
  else
    v33 = 0;
  CreateOptions = v33 | v32;
  v34 = v33 | v32;
  if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
  {
    v34 |= 0x40000u;
    CreateOptions = v34;
  }
  if ( (v11 & 0x4000000) != 0 )
  {
    v34 |= 0x1000u;
    v54 |= 0x10000u;
    CreateOptions = v34;
  }
  if ( (v11 & 0x200000) != 0 )
  {
    v34 |= 0x200000u;
    CreateOptions = v34;
  }
  if ( (v11 & 0x100000) != 0 )
  {
    v34 |= 0x400000u;
    CreateOptions = v34;
  }
  v35 = v56;
  if ( (v11 & 0x2000000) == 0 )
  {
    v34 |= 0x40u;
LABEL_47:
    CreateOptions = v34;
    goto LABEL_48;
  }
  if ( (v11 & 0x1000000) != 0 && (v56 & 0x10) != 0 && CreateDisposition == 2 )
  {
    v34 |= 1u;
    goto LABEL_47;
  }
LABEL_48:
  if ( v72 )
  {
    CreateOptions = v34 | 0x20000;
    pShimData = (char *)NtCurrentPeb()->pShimData;
    if ( pShimData )
    {
      v46 = pShimData + 2016;
      if ( v46 )
      {
        if ( *((_DWORD *)v46 + 12) && *((_QWORD *)v46 + 3) == 0x6000200000000LL )
          v59 = 1;
      }
    }
  }
  else
  {
    v36 = (void (__fastcall *)(ULONG *))SbSelectProcedure(
                                          2880154539LL,
                                          1LL,
                                          "kLsE",
                                          1LL,
                                          AllocationSize,
                                          *(_QWORD *)FileAttributes);
    if ( v36 )
    {
      if ( (char *)v36 == (char *)CreateFileDowngrade_Win7 )
        CreateFileDowngrade_Win7(&CreateOptions);
      else
        v36(&CreateOptions);
    }
  }
  v37 = v35 & 0x2FFA7;
  v38 = v54 | 0x100080;
  v39 = NtCreateFile(
          &FileHandle,
          v54 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          v37,
          ShareAccess,
          CreateDisposition,
          CreateOptions,
          EaBuffer,
          EaLength);
  if ( v39 == -1073741790 && (v59 || !v72) )
  {
    v43 = CreateOptions;
    if ( (ShareAccess & 1) == 0 && (CreateOptions & 0x20000) != 0 )
    {
      CreateOptions &= ~0x20000u;
      v39 = NtCreateFile(
              &FileHandle,
              v38,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              v37,
              ShareAccess,
              CreateDisposition,
              v43 & 0xFFFDFFFF,
              EaBuffer,
              EaLength);
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v39 < 0 )
  {
    BaseSetLastNTError((unsigned int)v39);
    if ( v39 == -1073741771 )
    {
      v44 = 80;
LABEL_93:
      RtlSetLastWin32Error(v44);
      return -1LL;
    }
    if ( v39 != -1073741638 )
      return -1LL;
    if ( !v60 )
    {
      v44 = 5;
      goto LABEL_93;
    }
LABEL_119:
    RtlSetLastWin32Error(3u);
    return -1LL;
  }
  if ( a4 == 2 )
  {
    if ( IoStatusBlock.Information == 3 )
    {
      v40 = 183;
      goto LABEL_57;
    }
  }
  else if ( a4 == 4 && IoStatusBlock.Information == 1 )
  {
    v40 = 183;
    goto LABEL_57;
  }
  v40 = 0;
LABEL_57:
  RtlSetLastWin32Error(v40);
  if ( v55 )
  {
    if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
    {
LABEL_139:
      NtClose(FileHandle);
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
          goto LABEL_139;
      }
    }
  }
  if ( a4 != 5 )
    return (__int64)FileHandle;
  FileInformation = 0LL;
  v47 = NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAllocationInformation);
  if ( v47 >= 0 )
    return (__int64)FileHandle;
  BaseSetLastNTError((unsigned int)v47);
  NtClose(FileHandle);
  return -1LL;
}
