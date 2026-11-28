/*
 * XREFs of CreateFileInternal @ 0x18002FD20
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002FB40 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     CreateFile2 @ 0x18006E5A0 (CreateFile2.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepRunningInAppContainer @ 0x18006B86C (BasepRunningInAppContainer.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  bool v6; // zf
  int v7; // eax
  int inited; // eax
  unsigned int v12; // r12d
  int v13; // ecx
  int v14; // ebx
  ULONG v15; // r15d
  HANDLE ContainingDirectory; // rax
  int v17; // r9d
  int v18; // eax
  int v19; // ebx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  void *EaBuffer; // rbx
  ULONG EaLength; // r13d
  char *v24; // rcx
  ULONG v25; // esi
  ULONG v26; // eax
  int v27; // r14d
  int v28; // esi
  PVOID Heap; // rax
  NTSTATUS v30; // edi
  char *pShimData; // rax
  char *v32; // rax
  void (__fastcall *v33)(ULONG *); // rax
  ULONG v34; // esi
  ACCESS_MASK v35; // r14d
  int v36; // edi
  ULONG v37; // ecx
  int v38; // ebx
  ULONG v39; // ecx
  int v40; // eax
  ULONG CreateOptions; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+64h] [rbp-9Ch]
  int v43; // [rsp+68h] [rbp-98h]
  int v44; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+78h] [rbp-88h]
  int v47; // [rsp+7Ch] [rbp-84h]
  ULONG ShareAccess; // [rsp+80h] [rbp-80h]
  int v49; // [rsp+84h] [rbp-7Ch]
  int v50; // [rsp+88h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  ULONG FileInformation; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  int FsInformation; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+D0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  int v59; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v60; // [rsp+124h] [rbp+24h]
  __int16 v61; // [rsp+128h] [rbp+28h]
  int v62; // [rsp+1A8h] [rbp+A8h]

  v6 = (a6 & 1) == 0;
  v62 = a6 & 1;
  v7 = 0;
  v44 = 0;
  v50 = a4;
  ShareAccess = a3;
  v46 = a2;
  v47 = 0;
  if ( !v6 )
  {
    inited = BasepRunningInAppContainer(&v44);
    if ( inited < 0 )
    {
LABEL_3:
      BaseSetLastNTError(inited);
      return -1LL;
    }
    v7 = v44;
    a4 = v50;
  }
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
    {
LABEL_7:
      BaseSetLastNTError(-1073741811);
      return -1LL;
    }
    v12 = *(_DWORD *)(a5 + 8);
    v13 = *(_DWORD *)(a5 + 4);
    v14 = *(_DWORD *)(a5 + 12);
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
  }
  v43 = v13;
  if ( v7 && ((v13 & 0x4000) != 0 || (v14 & 0x1F0000) != 0) )
  {
    RtlSetLastWin32Error(0x109Cu);
    return -1LL;
  }
  switch ( a4 )
  {
    case 1:
      v15 = 2;
      break;
    case 2:
      v15 = 5;
      break;
    case 3:
      v15 = 1;
      break;
    case 4:
      v15 = 3;
      break;
    case 5:
      v15 = 1;
      if ( (a2 & 0x40000000) == 0 )
        goto LABEL_7;
      break;
    default:
      goto LABEL_7;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
  if ( inited < 0 )
    goto LABEL_3;
  if ( DestinationString.Length <= 1u || (v49 = 1, DosFileName[(DestinationString.Length >> 1) - 1] != 92) )
    v49 = 0;
  CreateOptions = 0;
  inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
  if ( inited >= 0 )
  {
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
    v17 = v12 & 0x1000000;
    ObjectAttributes.Length = 48;
    v18 = 64;
    v42 = v12 & 0x1000000;
    if ( (v12 & 0x1000000) != 0 )
      v18 = 0;
    ObjectAttributes.SecurityDescriptor = 0LL;
    v19 = v14 & 0x1F0000;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = v18 | (v12 >> 6) & 0x800;
    if ( (v19 & 0x100000) != 0 )
    {
      v20 = v19 & 0xFFEFFFFF;
      if ( (v20 & 0x40000) != 0 )
      {
        LOBYTE(v61) = 1;
        v20 &= ~0x40000u;
      }
      else
      {
        LOBYTE(v61) = 0;
      }
      if ( (v20 & 0x80000) != 0 )
      {
        HIBYTE(v61) = 1;
        v60 = (v20 & 0xFFF7FFFF) >> 16;
      }
      else
      {
        v60 = HIWORD(v20);
        HIBYTE(v61) = 0;
      }
    }
    else
    {
      v61 = 257;
      v60 = 2;
    }
    v59 = 12;
    ObjectAttributes.SecurityQualityOfService = &v59;
    if ( a5 )
    {
      v21 = *(_QWORD *)(a5 + 16);
      if ( v21 )
      {
        ObjectAttributes.SecurityDescriptor = *(PVOID *)(v21 + 8);
        if ( *(_DWORD *)(v21 + 16) )
          ObjectAttributes.Attributes = v18 | (v12 >> 6) & 0x800 | 2;
      }
    }
    EaBuffer = 0LL;
    EaLength = 0;
    if ( a5 )
    {
      v24 = *(char **)(a5 + 24);
      if ( (unsigned __int64)(v24 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( NtQueryInformationFile(v24, &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0 )
        {
          v25 = FileInformation;
          if ( FileInformation )
          {
            while ( 1 )
            {
              v25 *= 2;
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v25);
              EaBuffer = Heap;
              if ( !Heap )
                break;
              v30 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, Heap, v25, 0, 0LL, 0, 0LL, 1u);
              if ( v30 < 0 )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
                EaBuffer = 0LL;
                IoStatusBlock.Information = 0LL;
              }
              if ( v30 != -2147483643 && v30 != -1073741789 )
              {
                EaLength = IoStatusBlock.Information;
                goto LABEL_55;
              }
            }
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            BaseSetLastNTError(-1073741801);
            return -1LL;
          }
        }
LABEL_55:
        v17 = v42;
      }
    }
    CreateOptions |= (v12 >> 2) & 0x10000 | (v12 >> 5) & 0x40000 | ((v12 & 0x2000000) != 0 ? 0x4000 : 0) | (v12 >> 17) & 0x800 | (v12 >> 25) & 4 | ~(v12 >> 25) & 0x20 | (v12 >> 30) & 2 | (v12 >> 26) & 8;
    v26 = CreateOptions;
    if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
    {
      v26 = CreateOptions | 0x40000;
      CreateOptions |= 0x40000u;
    }
    v27 = v46;
    if ( (v12 & 0x4000000) != 0 )
    {
      v26 |= 0x1000u;
      CreateOptions = v26;
      v27 = v46 | 0x10000;
    }
    if ( (v12 & 0x200000) != 0 )
    {
      v26 |= 0x200000u;
      CreateOptions = v26;
    }
    if ( (v12 & 0x100000) != 0 )
    {
      v26 |= 0x400000u;
      CreateOptions = v26;
    }
    v28 = v43;
    if ( (v12 & 0x2000000) != 0 )
    {
      if ( (v43 & 0x10) == 0 || !v17 || v15 != 2 )
      {
LABEL_78:
        if ( v62 )
        {
          CreateOptions = v26 | 0x20000;
          pShimData = (char *)NtCurrentPeb()->pShimData;
          if ( pShimData )
          {
            v32 = pShimData + 2016;
            if ( v32 )
            {
              if ( *((_DWORD *)v32 + 12) && *((_QWORD *)v32 + 3) == 0x6000200000000LL )
                v47 = 1;
            }
          }
        }
        else
        {
          v33 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 1LL);
          if ( v33 )
            v33(&CreateOptions);
        }
        v34 = v28 & 0x2FFA7;
        v35 = v27 | 0x100080;
        v36 = NtCreateFile(
                &FileHandle,
                v35,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                v34,
                ShareAccess,
                v15,
                CreateOptions,
                EaBuffer,
                EaLength);
        if ( v36 == -1073741790 && (v47 || !v62) && (CreateOptions & 0x20000) != 0 && (ShareAccess & 1) == 0 )
        {
          CreateOptions &= ~0x20000u;
          v36 = NtCreateFile(
                  &FileHandle,
                  v35,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  v34,
                  ShareAccess,
                  v15,
                  CreateOptions,
                  EaBuffer,
                  EaLength);
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        if ( v36 < 0 )
        {
          BaseSetLastNTError(v36);
          if ( v36 == -1073741771 )
          {
            RtlSetLastWin32Error(0x50u);
            return -1LL;
          }
          else
          {
            if ( v36 == -1073741638 )
            {
              v37 = 3;
              if ( !v49 )
                v37 = 5;
              RtlSetLastWin32Error(v37);
            }
            return -1LL;
          }
        }
        v38 = v50;
        if ( v50 == 2 )
        {
          if ( IoStatusBlock.Information != 3 )
          {
LABEL_102:
            v39 = 0;
            goto LABEL_103;
          }
        }
        else if ( v50 != 4 || IoStatusBlock.Information != 1 )
        {
          goto LABEL_102;
        }
        v39 = 183;
LABEL_103:
        RtlSetLastWin32Error(v39);
        if ( v44 )
        {
          if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
          {
            switch ( FsInformation )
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
                goto LABEL_110;
              default:
                break;
            }
          }
          NtClose(FileHandle);
          RtlSetLastWin32Error(0x109Cu);
          return -1LL;
        }
        else
        {
LABEL_110:
          if ( v38 == 5
            && (v56 = 0LL,
                v40 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v56, 8u, FileAllocationInformation),
                v40 < 0) )
          {
            BaseSetLastNTError(v40);
            NtClose(FileHandle);
            return -1LL;
          }
          else
          {
            return (__int64)FileHandle;
          }
        }
      }
      v26 |= 1u;
    }
    else
    {
      v26 |= 0x40u;
    }
    CreateOptions = v26;
    goto LABEL_78;
  }
  if ( inited == -1073741801 || inited == -1073741670 )
    goto LABEL_3;
  RtlSetLastWin32Error(3u);
  return -1LL;
}
