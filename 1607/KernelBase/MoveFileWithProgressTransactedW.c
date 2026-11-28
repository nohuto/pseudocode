/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x1800450B0
 * Callers:
 *     MoveFileExW @ 0x180045050 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x180045080 (MoveFileWithProgressW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     DeleteFileW @ 0x1800461C0 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x1800476C0 (BasepNotifyTrackingService.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x180067F40 (SetFileAttributesW.c)
 *     BasepMoveFileDelayed @ 0x180077A6C (BasepMoveFileDelayed.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     AssembleRegistryString @ 0x18009E1A4 (AssembleRegistryString.c)
 *     RetrieveFinalPathName @ 0x18009E878 (RetrieveFinalPathName.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        LPCWSTR lpFileName,
        LPCWSTR a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *a6)
{
  NTSTATUS v10; // ecx
  NTSTATUS v11; // eax
  int v12; // edx
  int v13; // ebx
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  WCHAR *Heap; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 v23; // r13
  unsigned __int64 v24; // r15
  _WORD *v25; // rax
  _WORD *v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rdx
  HANDLE v29; // rdi
  char *v30; // rax
  _QWORD *v31; // rbx
  HANDLE CurrentTransaction; // rbx
  HANDLE v33; // rbx
  NTSTATUS v34; // esi
  unsigned __int8 v36; // [rsp+60h] [rbp-198h]
  unsigned __int8 v37; // [rsp+61h] [rbp-197h]
  HANDLE FileHandle; // [rsp+68h] [rbp-190h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-188h] BYREF
  unsigned int i; // [rsp+80h] [rbp-178h]
  _UNICODE_STRING v41; // [rsp+88h] [rbp-170h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+A0h] [rbp-158h] BYREF
  int v43; // [rsp+B0h] [rbp-148h]
  HANDLE Handle; // [rsp+B8h] [rbp-140h] BYREF
  int FinalPathName; // [rsp+C0h] [rbp-138h]
  HANDLE v46; // [rsp+C8h] [rbp-130h] BYREF
  HANDLE hObject[2]; // [rsp+D0h] [rbp-128h] BYREF
  PVOID v48[2]; // [rsp+E0h] [rbp-118h] BYREF
  PVOID v49[2]; // [rsp+F0h] [rbp-108h] BYREF
  unsigned int v50; // [rsp+100h] [rbp-F8h]
  NTSTATUS v51; // [rsp+104h] [rbp-F4h]
  int FileInformation; // [rsp+108h] [rbp-F0h] BYREF
  int v53; // [rsp+10Ch] [rbp-ECh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-E8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+120h] [rbp-D8h] BYREF
  HANDLE TransactionHandle; // [rsp+150h] [rbp-A8h]
  PVOID v57; // [rsp+158h] [rbp-A0h]
  HANDLE v58; // [rsp+160h] [rbp-98h]
  _QWORD v59[2]; // [rsp+168h] [rbp-90h] BYREF
  int v60; // [rsp+178h] [rbp-80h] BYREF
  __int64 v61; // [rsp+180h] [rbp-78h]
  __int64 v62; // [rsp+188h] [rbp-70h]
  _BYTE v63[40]; // [rsp+190h] [rbp-68h] BYREF

  TransactionHandle = a6;
  FileHandle = (HANDLE)-1LL;
  v36 = 0;
  Handle = (HANDLE)-1LL;
  FinalPathName = 0;
  v43 = 0;
  *(_QWORD *)&v41.Length = 0LL;
  v41.Buffer = 0LL;
  v49[0] = 0LL;
  v49[1] = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v10 = -1073741771;
LABEL_4:
    BaseSetLastNTError(v10);
    goto LABEL_115;
  }
  v37 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
  {
    v10 = -1073741766;
    goto LABEL_4;
  }
  if ( (a5 & 0x14) == 0x14 )
  {
    v10 = -1073741811;
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(
          &FileHandle,
          0x110080u,
          &ObjectAttributes,
          &IoStatusBlock,
          7u,
          ((unsigned __int8)a5 >> 2) & 2 | 0x204020);
  if ( v11 >= 0 )
  {
    v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    if ( v14 >= 0 || v14 == -1073741822 )
    {
      v13 = -1073741811;
    }
    else
    {
      v13 = -1073741811;
      if ( v14 != -1073741811 )
      {
        v10 = v14;
        goto LABEL_4;
      }
    }
    if ( v14 < 0 || (FileInformation & 0x400) == 0 || v53 == -1610612733 || v53 == -1610612724 )
      goto LABEL_28;
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
  }
  else
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v11 + 1073741772) <= 0xF )
    {
      v12 = 32833;
      if ( _bittest(&v12, v11 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v13 = -1073741811;
        goto LABEL_28;
      }
    }
    v13 = -1073741811;
    if ( v11 != -1073741811 )
      goto LABEL_16;
  }
  v11 = NtOpenFile(
          &FileHandle,
          0x110000u,
          &ObjectAttributes,
          &IoStatusBlock,
          3u,
          ((unsigned __int8)a5 >> 2) & 2 | 0x4020);
LABEL_16:
  if ( v11 < 0 )
  {
    v10 = v11;
    goto LABEL_4;
  }
LABEL_28:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( !RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
    {
      v10 = -1073741766;
      goto LABEL_4;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( (a5 & 4) != 0 )
  {
    if ( (NtCurrentPeb()->AppCompatFlags.QuadPart & 0x800000000LL) != 0 )
    {
      *(_UNICODE_STRING *)v49 = NtPathName;
      NtPathName.Buffer = 0LL;
      AssembleRegistryString(v49, 48LL, 0LL, &NtPathName);
      if ( DestinationString.Length )
      {
        v28 = 48LL;
        goto LABEL_75;
      }
LABEL_77:
      if ( v49[1] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49[1]);
      if ( v48[1] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48[1]);
      if ( NtPathName.Buffer && (!a2 || DestinationString.Buffer) )
      {
        if ( RtlDetermineDosPathNameType_U(lpFileName) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
          goto LABEL_91;
        v29 = TransactionHandle;
        v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, TransactionHandle);
        if ( v13 == -1073741772 )
        {
          v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, v29);
          if ( v13 == -1073741670 )
            v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, v29);
        }
      }
      else
      {
        v13 = -1073741670;
      }
      if ( v13 < 0 )
      {
LABEL_91:
        v10 = v13;
        goto LABEL_4;
      }
      goto LABEL_92;
    }
    if ( FileHandle == (HANDLE)-1LL )
    {
      v15 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
      v16 = (__int64)FileHandle;
      if ( v15 < 0 )
        v16 = -1LL;
      FileHandle = (HANDLE)v16;
    }
    if ( a2 )
    {
      *(_QWORD *)&v41.Length = 0LL;
      v41.Buffer = 0LL;
      Heap = (WCHAR *)RtlAllocateHeap(
                        NtCurrentPeb()->ProcessHeap,
                        KernelBaseGlobalData,
                        DestinationString.MaximumLength + 2LL);
      v41.Buffer = Heap;
      if ( Heap )
      {
        memcpy_0(Heap, DestinationString.Buffer, DestinationString.Length);
        v18 = (unsigned __int64)DestinationString.Length >> 1;
        for ( i = v18; (_DWORD)v18; i = v19 )
        {
          v19 = (unsigned int)(v18 - 1);
          if ( v41.Buffer[v19] == 92 )
            break;
          LODWORD(v18) = v18 - 1;
        }
        v41.Buffer[(unsigned int)v18] = 0;
        v41.Length = 2 * v18;
        v41.MaximumLength = 2 * v18 + 2;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = &v41;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v20 = NtOpenFile(&Handle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
        v21 = (__int64)Handle;
        if ( v20 < 0 )
          v21 = -1LL;
        Handle = (HANDLE)v21;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41.Buffer);
        *(_QWORD *)&v41.Length = 0LL;
        v41.Buffer = 0LL;
      }
    }
    if ( FileHandle != (HANDLE)-1LL )
      FinalPathName = RetrieveFinalPathName(FileHandle, (PUNICODE_STRING)v49);
    if ( Handle != (HANDLE)-1LL )
    {
      v43 = RetrieveFinalPathName(Handle, &v41);
      if ( v43 )
      {
        v22 = ((unsigned __int64)DestinationString.Length >> 1) - 1;
        i = v22;
        while ( DestinationString.Buffer[v22] != 92 )
          i = --v22;
        if ( v22 <= 6 )
          i = ++v22;
        v23 = v22;
        v50 = ((unsigned __int64)DestinationString.Length >> 1) - v22;
        LOWORD(v48[0]) = v41.Length + 2 * ((DestinationString.Length >> 1) - v22);
        v24 = LOWORD(v48[0]);
        WORD1(v48[0]) = LOWORD(v48[0]) + 2;
        v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(LOWORD(v48[0]) + 2));
        v26 = v25;
        v48[1] = v25;
        if ( v25 )
        {
          memcpy_0(v25, v41.Buffer, v41.Length);
          memcpy_0(&v26[(unsigned __int64)v41.Length >> 1], &DestinationString.Buffer[v23], 2LL * v50);
          v26[v24 >> 1] = 0;
        }
        else
        {
          v43 = 0;
        }
      }
      if ( v41.Buffer )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41.Buffer);
    }
    if ( FileHandle == (HANDLE)-1LL || !FinalPathName )
    {
      if ( !NtPathName.Length )
      {
LABEL_68:
        if ( Handle != (HANDLE)-1LL && v43 )
        {
          v28 = 49LL;
LABEL_76:
          AssembleRegistryString(v48, v28, v37, &DestinationString);
          goto LABEL_77;
        }
        if ( DestinationString.Length )
        {
          v28 = 50LL;
LABEL_75:
          *(_UNICODE_STRING *)v48 = DestinationString;
          DestinationString.Buffer = 0LL;
          goto LABEL_76;
        }
        goto LABEL_77;
      }
      *(_UNICODE_STRING *)v49 = NtPathName;
      NtPathName.Buffer = 0LL;
      v27 = 50LL;
    }
    else
    {
      v27 = 49LL;
    }
    AssembleRegistryString(v49, v27, 0LL, &NtPathName);
    goto LABEL_68;
  }
  v30 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
  v31 = v30;
  v57 = v30;
  if ( !v30 )
  {
    v10 = -1073741801;
    goto LABEL_4;
  }
  memcpy_0(v30 + 20, DestinationString.Buffer, DestinationString.Length);
  *(_BYTE *)v31 = v37;
  v31[1] = 0LL;
  *((_DWORD *)v31 + 4) = DestinationString.Length;
  v51 = NtSetInformationFile(
          FileHandle,
          &IoStatusBlock,
          v31,
          DestinationString.Length + 24,
          (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
  v10 = v51;
  if ( v51 >= 0 )
  {
LABEL_92:
    v36 = 1;
    goto LABEL_115;
  }
  if ( v51 != -1073741612 && v51 != -1072103368 || (a5 & 2) == 0 )
    goto LABEL_4;
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v63, 0x28u, FileBasicInformation) >= 0
    && (v63[32] & 0x10) != 0 )
  {
    v10 = -1073741638;
    goto LABEL_4;
  }
  NtClose(FileHandle);
  FileHandle = (HANDLE)-1LL;
  v46 = (HANDLE)-1LL;
  hObject[0] = (HANDLE)-1LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  v58 = CurrentTransaction;
  v59[0] = BasepMoveFileCopyProgress;
  v59[1] = 0LL;
  v60 = a5;
  v61 = a3;
  v62 = a4;
  RtlSetCurrentTransaction(0LL);
  v36 = BasepCopyFileExW(
          (_DWORD)lpFileName,
          (_DWORD)a2,
          (unsigned int)v59,
          (unsigned int)&v60,
          0LL,
          0LL,
          0LL,
          (v37 == 0) | 0x804u,
          0,
          (__int64)&v46,
          (__int64)hObject,
          (__int64)CurrentTransaction);
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( v36 )
  {
    if ( v46 != (HANDLE)-1LL )
    {
      v33 = hObject[0];
      if ( hObject[0] != (HANDLE)-1LL )
      {
        v34 = BasepNotifyTrackingService(&v46, &ObjectAttributes);
        if ( v34 < 0 && (a5 & 0x20) != 0 )
        {
          CloseHandle(v33);
          hObject[0] = (HANDLE)-1LL;
          DeleteFileW(a2);
          v36 = 0;
          BaseSetLastNTError(v34);
        }
      }
    }
  }
  if ( v46 != (HANDLE)-1LL )
  {
    CloseHandle(v46);
    v46 = (HANDLE)-1LL;
  }
  if ( hObject[0] != (HANDLE)-1LL )
  {
    CloseHandle(hObject[0]);
    hObject[0] = (HANDLE)-1LL;
  }
  if ( v36 && !DeleteFileW(lpFileName) )
  {
    SetFileAttributesW(lpFileName, 0x80u);
    DeleteFileW(lpFileName);
  }
LABEL_115:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v36;
}
