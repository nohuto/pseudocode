/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x180049720
 * Callers:
 *     MoveFileExW @ 0x1800496C0 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x1800496F0 (MoveFileWithProgressW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     DeleteFileW @ 0x18004A230 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x18004B6E0 (BasepNotifyTrackingService.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x18006B870 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     BasepMoveFileDelayed @ 0x1800AF6B4 (BasepMoveFileDelayed.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        LPCWSTR lpFileName,
        LPCWSTR a2,
        __int64 a3,
        __int64 a4,
        int a5,
        HANDLE a6)
{
  NTSTATUS v8; // eax
  int v9; // ebx
  NTSTATUS v10; // ecx
  char *v11; // rax
  _QWORD *v12; // rbx
  HANDLE CurrentTransaction; // rbx
  unsigned __int8 v14; // di
  HANDLE v15; // rbx
  NTSTATUS v16; // r12d
  int v17; // edx
  WCHAR *Heap; // r14
  unsigned __int8 v20; // [rsp+60h] [rbp-148h]
  HANDLE FileHandle; // [rsp+68h] [rbp-140h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-138h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp-128h] BYREF
  HANDLE v24; // [rsp+88h] [rbp-120h] BYREF
  NTSTATUS v25; // [rsp+90h] [rbp-118h]
  int FileInformation; // [rsp+98h] [rbp-110h] BYREF
  int v27; // [rsp+9Ch] [rbp-10Ch]
  _UNICODE_STRING NtPathName; // [rsp+A0h] [rbp-108h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-F8h] BYREF
  PVOID P; // [rsp+C0h] [rbp-E8h]
  __int64 v31; // [rsp+C8h] [rbp-E0h]
  __int64 v32; // [rsp+D0h] [rbp-D8h]
  HANDLE v33; // [rsp+D8h] [rbp-D0h]
  _QWORD v34[2]; // [rsp+E0h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-B8h] BYREF
  int v36; // [rsp+120h] [rbp-88h] BYREF
  __int64 v37; // [rsp+128h] [rbp-80h]
  __int64 v38; // [rsp+130h] [rbp-78h]
  _BYTE v39[40]; // [rsp+138h] [rbp-70h] BYREF

  v32 = a4;
  v31 = a3;
  FileHandle = (HANDLE)-1LL;
  v20 = 0;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v10 = -1073741771;
    goto LABEL_10;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
    goto LABEL_40;
  if ( (a5 & 0x14) == 0x14 )
  {
    v10 = -1073741811;
    goto LABEL_10;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, ((a5 & 8 | 0x10080u) >> 2) | 0x200000);
  if ( v8 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v8 + 1073741772) <= 0xF )
    {
      v17 = 32833;
      if ( _bittest(&v17, v8 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v9 = -1073741811;
        goto LABEL_15;
      }
    }
    v9 = -1073741811;
    if ( v8 != -1073741811 )
    {
LABEL_8:
      if ( v8 < 0 )
      {
LABEL_9:
        v10 = v8;
        goto LABEL_10;
      }
      goto LABEL_15;
    }
LABEL_45:
    v8 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8 | 0x10080u) >> 2);
    goto LABEL_8;
  }
  v8 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
  if ( v8 >= 0 || v8 == -1073741822 )
  {
    v9 = -1073741811;
  }
  else
  {
    v9 = -1073741811;
    if ( v8 != -1073741811 )
      goto LABEL_9;
  }
  if ( v8 >= 0 && (FileInformation & 0x400) != 0 && v27 != -1610612733 && v27 != -1610612724 )
  {
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    goto LABEL_45;
  }
LABEL_15:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
      goto LABEL_17;
LABEL_40:
    v10 = -1073741766;
    goto LABEL_10;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
LABEL_17:
  if ( (a5 & 4) != 0 )
  {
    if ( (a5 & 1) != 0 && DestinationString.Length )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 2LL);
      if ( !Heap )
        goto LABEL_58;
      *Heap = 33;
      memcpy_0(Heap + 1, DestinationString.Buffer, DestinationString.Length);
      DestinationString.Length += 2;
      DestinationString.MaximumLength += 2;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      DestinationString.Buffer = Heap;
    }
    if ( RtlDetermineDosPathNameType_U(lpFileName) != RtlPathTypeUncAbsolute && (a5 & 2) == 0 )
    {
      v9 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, a6);
      if ( v9 == -1073741772 )
      {
        v9 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, a6);
        if ( v9 == -1073741670 )
          v9 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, a6);
      }
      if ( v9 >= 0 )
      {
        v20 = 1;
        goto LABEL_69;
      }
    }
    v10 = v9;
LABEL_10:
    BaseSetLastNTError(v10);
    goto LABEL_69;
  }
  v11 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
  v12 = v11;
  P = v11;
  if ( !v11 )
  {
LABEL_58:
    v10 = -1073741801;
    goto LABEL_10;
  }
  memcpy_0(v11 + 20, DestinationString.Buffer, DestinationString.Length);
  *(_BYTE *)v12 = a5 & 1;
  v12[1] = 0LL;
  *((_DWORD *)v12 + 4) = DestinationString.Length;
  v25 = NtSetInformationFile(
          FileHandle,
          &IoStatusBlock,
          v12,
          DestinationString.Length + 24,
          (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v10 = v25;
  if ( v25 >= 0 )
  {
    v20 = 1;
    goto LABEL_69;
  }
  if ( v25 != -1073741612 && v25 != -1072103368 || (a5 & 2) == 0 )
    goto LABEL_10;
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v39, 0x28u, FileBasicInformation) >= 0
    && (v39[32] & 0x10) != 0 )
  {
    v10 = -1073741638;
    goto LABEL_10;
  }
  NtClose(FileHandle);
  FileHandle = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  v24 = (HANDLE)-1LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  v33 = CurrentTransaction;
  v34[0] = BasepMoveFileCopyProgress;
  v34[1] = 0LL;
  v36 = a5;
  v37 = v31;
  v38 = v32;
  RtlSetCurrentTransaction(0LL);
  v14 = BasepCopyFileExW(
          (_DWORD)lpFileName,
          (_DWORD)a2,
          (unsigned int)v34,
          (unsigned int)&v36,
          0LL,
          0LL,
          0LL,
          !(a5 & 1) | 0x804u,
          0,
          (__int64)&hObject,
          (__int64)&v24,
          (__int64)CurrentTransaction);
  v20 = v14;
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( v14 )
  {
    if ( hObject != (HANDLE)-1LL )
    {
      v15 = v24;
      if ( v24 != (HANDLE)-1LL )
      {
        v16 = BasepNotifyTrackingService(&hObject, &ObjectAttributes);
        if ( v16 < 0 && (a5 & 0x20) != 0 )
        {
          CloseHandle(v15);
          v24 = (HANDLE)-1LL;
          DeleteFileW(a2);
          v14 = 0;
          v20 = 0;
          BaseSetLastNTError(v16);
        }
      }
    }
  }
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  if ( v24 != (HANDLE)-1LL )
  {
    CloseHandle(v24);
    v24 = (HANDLE)-1LL;
  }
  if ( v14 && !DeleteFileW(lpFileName) )
  {
    SetFileAttributesW(lpFileName, 0x80u);
    DeleteFileW(lpFileName);
  }
LABEL_69:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v20;
}
