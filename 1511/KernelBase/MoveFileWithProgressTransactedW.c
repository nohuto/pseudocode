/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x180043CD0
 * Callers:
 *     MoveFileExW @ 0x180043C70 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x180043CA0 (MoveFileWithProgressW.c)
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x180044B30 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x180045FA0 (BasepNotifyTrackingService.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x180067EB0 (SetFileAttributesW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     BasepMoveFileDelayed @ 0x18009EEE0 (BasepMoveFileDelayed.c)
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
  char *Heap; // rax
  _QWORD *v11; // rbx
  NTSTATUS v12; // ecx
  HANDLE CurrentTransaction; // rbx
  unsigned __int8 v14; // si
  HANDLE v15; // rbx
  NTSTATUS v16; // r12d
  int v17; // edx
  WCHAR *v18; // rsi
  unsigned __int8 v20; // [rsp+60h] [rbp-148h]
  char v21; // [rsp+61h] [rbp-147h]
  HANDLE FileHandle; // [rsp+68h] [rbp-140h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-138h] BYREF
  HANDLE hObject; // [rsp+80h] [rbp-128h] BYREF
  HANDLE v25; // [rsp+88h] [rbp-120h] BYREF
  NTSTATUS v26; // [rsp+90h] [rbp-118h]
  _UNICODE_STRING NtPathName; // [rsp+98h] [rbp-110h] BYREF
  int FileInformation; // [rsp+A8h] [rbp-100h] BYREF
  int v29; // [rsp+ACh] [rbp-FCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-E8h]
  __int64 v32; // [rsp+C8h] [rbp-E0h]
  PVOID P; // [rsp+D0h] [rbp-D8h]
  HANDLE v34; // [rsp+D8h] [rbp-D0h]
  _QWORD v35[2]; // [rsp+E0h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-B8h] BYREF
  int v37; // [rsp+120h] [rbp-88h] BYREF
  __int64 v38; // [rsp+128h] [rbp-80h]
  __int64 v39; // [rsp+130h] [rbp-78h]
  _BYTE v40[40]; // [rsp+138h] [rbp-70h] BYREF

  v32 = a4;
  v31 = a3;
  FileHandle = (HANDLE)-1LL;
  v20 = 0;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v12 = -1073741771;
    goto LABEL_20;
  }
  v21 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
    goto LABEL_40;
  if ( (a5 & 0x14) == 0x14 )
  {
    v12 = -1073741811;
    goto LABEL_20;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtOpenFile(
         &FileHandle,
         0x110080u,
         &ObjectAttributes,
         &IoStatusBlock,
         7u,
         ((unsigned __int8)a5 >> 2) & 2 | 0x204020);
  if ( v8 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v8 + 1073741772) <= 0xF )
    {
      v17 = 32833;
      if ( _bittest(&v17, v8 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v9 = -1073741811;
        goto LABEL_10;
      }
    }
    v9 = -1073741811;
    if ( v8 != -1073741811 )
      goto LABEL_18;
    goto LABEL_45;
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
      goto LABEL_19;
  }
  if ( v8 >= 0 && (FileInformation & 0x400) != 0 && v29 != -1610612733 && v29 != -1610612724 )
  {
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
LABEL_45:
    v8 = NtOpenFile(
           &FileHandle,
           0x110000u,
           &ObjectAttributes,
           &IoStatusBlock,
           3u,
           ((unsigned __int8)a5 >> 2) & 2 | 0x4020);
LABEL_18:
    if ( v8 < 0 )
    {
LABEL_19:
      v12 = v8;
LABEL_20:
      BaseSetLastNTError(v12);
      goto LABEL_69;
    }
  }
LABEL_10:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
      goto LABEL_12;
LABEL_40:
    v12 = -1073741766;
    goto LABEL_20;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
LABEL_12:
  if ( (a5 & 4) == 0 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v11 = Heap;
    P = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 20, DestinationString.Buffer, DestinationString.Length);
      *(_BYTE *)v11 = v21;
      v11[1] = 0LL;
      *((_DWORD *)v11 + 4) = DestinationString.Length;
      v26 = NtSetInformationFile(
              FileHandle,
              &IoStatusBlock,
              v11,
              DestinationString.Length + 24,
              (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v12 = v26;
      if ( v26 >= 0 )
      {
        v20 = 1;
        goto LABEL_69;
      }
      if ( v26 != -1073741612 && v26 != -1072103368 || (a5 & 2) == 0 )
        goto LABEL_20;
      if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v40, 0x28u, FileBasicInformation) >= 0
        && (v40[32] & 0x10) != 0 )
      {
        v12 = -1073741638;
        goto LABEL_20;
      }
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      hObject = (HANDLE)-1LL;
      v25 = (HANDLE)-1LL;
      CurrentTransaction = RtlGetCurrentTransaction();
      v34 = CurrentTransaction;
      v35[0] = BasepMoveFileCopyProgress;
      v35[1] = 0LL;
      v37 = a5;
      v38 = v31;
      v39 = v32;
      RtlSetCurrentTransaction(0LL);
      v14 = BasepCopyFileExW(
              (_DWORD)lpFileName,
              (_DWORD)a2,
              (unsigned int)v35,
              (unsigned int)&v37,
              0LL,
              0LL,
              0LL,
              (v21 == 0) | 0x804u,
              0,
              (__int64)&hObject,
              (__int64)&v25,
              (__int64)CurrentTransaction);
      v20 = v14;
      RtlSetCurrentTransaction(CurrentTransaction);
      if ( v14 )
      {
        if ( hObject != (HANDLE)-1LL )
        {
          v15 = v25;
          if ( v25 != (HANDLE)-1LL )
          {
            v16 = BasepNotifyTrackingService(&hObject, &ObjectAttributes);
            if ( v16 < 0 && (a5 & 0x20) != 0 )
            {
              CloseHandle(v15);
              v25 = (HANDLE)-1LL;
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
      if ( v25 != (HANDLE)-1LL )
      {
        CloseHandle(v25);
        v25 = (HANDLE)-1LL;
      }
      if ( v14 && !DeleteFileW(lpFileName) )
      {
        SetFileAttributesW(lpFileName, 0x80u);
        DeleteFileW(lpFileName);
      }
      goto LABEL_69;
    }
LABEL_58:
    v12 = -1073741801;
    goto LABEL_20;
  }
  if ( (a5 & 1) != 0 && DestinationString.Length )
  {
    v18 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 2LL);
    if ( !v18 )
      goto LABEL_58;
    *v18 = 33;
    memcpy_0(v18 + 1, DestinationString.Buffer, DestinationString.Length);
    DestinationString.Length += 2;
    DestinationString.MaximumLength += 2;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
    DestinationString.Buffer = v18;
  }
  if ( RtlDetermineDosPathNameType_U(lpFileName) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
    goto LABEL_66;
  v9 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, a6);
  if ( v9 == -1073741772 )
  {
    v9 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, a6);
    if ( v9 == -1073741670 )
      v9 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, a6);
  }
  if ( v9 < 0 )
  {
LABEL_66:
    v12 = v9;
    goto LABEL_20;
  }
  v20 = 1;
LABEL_69:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v20;
}
