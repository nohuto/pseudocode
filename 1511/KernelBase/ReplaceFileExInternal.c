/*
 * XREFs of ReplaceFileExInternal @ 0x180044D70
 * Callers:
 *     ReplaceFileW @ 0x180044D30 (ReplaceFileW.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     DeviceIoControl @ 0x18001C7C0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     DuplicateHandle @ 0x18002D5A0 (DuplicateHandle.c)
 *     DeleteFileW @ 0x180044B30 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x180045FA0 (BasepNotifyTrackingService.c)
 *     BasepCopyAlternateDataStreams @ 0x18004626C (BasepCopyAlternateDataStreams.c)
 *     BasepCopySecurityInformation @ 0x1800473F4 (BasepCopySecurityInformation.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007A904 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009CC60 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x18009E0B0 (BasepTransferEncryption.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        PCWSTR a2,
        wchar_t *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  wchar_t *v9; // rsi
  int v12; // ebx
  ACCESS_MASK v13; // edi
  int v14; // eax
  NTSTATUS v15; // eax
  int v16; // esi
  __int64 v17; // r14
  int v18; // r8d
  wchar_t *v19; // rdi
  int v20; // r15d
  char ComputerNameFromNtPathPresent; // al
  int v22; // ecx
  bool v23; // zf
  int v24; // eax
  int v25; // r15d
  int v26; // eax
  __int64 FileW; // rbx
  int v28; // ecx
  unsigned int v29; // r14d
  __int64 v30; // rax
  int v31; // esi
  unsigned __int64 v32; // r12
  wchar_t *Heap; // rdi
  _BYTE *v34; // rdi
  _QWORD *v35; // rbx
  int v36; // eax
  NTSTATUS v37; // ecx
  ULONG v38; // ecx
  __int64 v39; // rcx
  __int16 i; // dx
  unsigned __int16 v41; // cx
  wchar_t *v42; // r12
  signed int v43; // esi
  unsigned int v44; // r14d
  ULONG v45; // ecx
  NTSTATUS v46; // ebx
  ULONG v47; // ecx
  DWORD LastError; // ebx
  HANDLE v50; // rbx
  int v51; // [rsp+60h] [rbp-488h]
  HANDLE hDevice; // [rsp+68h] [rbp-480h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-478h] BYREF
  wchar_t *v54; // [rsp+78h] [rbp-470h]
  int v55; // [rsp+80h] [rbp-468h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-460h] BYREF
  unsigned int v57; // [rsp+98h] [rbp-450h]
  __int64 lpBytesReturned; // [rsp+9Ch] [rbp-44Ch] BYREF
  int v59; // [rsp+A4h] [rbp-444h]
  unsigned int v60; // [rsp+A8h] [rbp-440h]
  wchar_t *Destination; // [rsp+B0h] [rbp-438h]
  int v62; // [rsp+B8h] [rbp-430h]
  unsigned int v63; // [rsp+BCh] [rbp-42Ch]
  __int16 v64; // [rsp+C0h] [rbp-428h]
  ACCESS_MASK DesiredAccess; // [rsp+C4h] [rbp-424h]
  _UNICODE_STRING NtPathName; // [rsp+C8h] [rbp-420h] BYREF
  HANDLE TargetHandle; // [rsp+D8h] [rbp-410h] BYREF
  wchar_t *Source; // [rsp+E0h] [rbp-408h]
  PVOID v69; // [rsp+E8h] [rbp-400h]
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-3F8h] BYREF
  int v71[2]; // [rsp+100h] [rbp-3E8h]
  int v72; // [rsp+108h] [rbp-3E0h]
  PVOID v73; // [rsp+110h] [rbp-3D8h]
  PVOID P; // [rsp+118h] [rbp-3D0h]
  PVOID v75; // [rsp+120h] [rbp-3C8h]
  _OBJECT_ATTRIBUTES v76; // [rsp+128h] [rbp-3C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+158h] [rbp-390h] BYREF
  int v78; // [rsp+188h] [rbp-360h] BYREF
  __int64 v79; // [rsp+190h] [rbp-358h]
  __int64 v80; // [rsp+198h] [rbp-350h]
  _UNICODE_STRING v81; // [rsp+1A0h] [rbp-348h] BYREF
  int v82; // [rsp+1B0h] [rbp-338h]
  wchar_t *v83; // [rsp+1B8h] [rbp-330h]
  char v84[4]; // [rsp+1C0h] [rbp-328h] BYREF
  int v85; // [rsp+1C4h] [rbp-324h]
  int InputBuffer; // [rsp+1C8h] [rbp-320h] BYREF
  __int64 v87; // [rsp+1D0h] [rbp-318h]
  __int64 v88; // [rsp+1D8h] [rbp-310h]
  int v89; // [rsp+1E0h] [rbp-308h] BYREF
  __int64 v90; // [rsp+1E8h] [rbp-300h]
  __int64 v91; // [rsp+1F0h] [rbp-2F8h]
  int v92; // [rsp+1F8h] [rbp-2F0h] BYREF
  __int64 v93; // [rsp+200h] [rbp-2E8h]
  __int64 v94; // [rsp+208h] [rbp-2E0h]
  char FileInformation[8]; // [rsp+210h] [rbp-2D8h] BYREF
  __int128 v96; // [rsp+218h] [rbp-2D0h]
  __int64 v97; // [rsp+228h] [rbp-2C0h]
  int v98; // [rsp+230h] [rbp-2B8h]
  int v99; // [rsp+238h] [rbp-2B0h] BYREF
  _DWORD v100[9]; // [rsp+23Ch] [rbp-2ACh] BYREF
  int FsInformation[136]; // [rsp+260h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+480h] [rbp-68h] BYREF

  v9 = a3;
  v54 = a3;
  *(_QWORD *)v71 = a2;
  Source = DosPathName;
  v83 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v60 = 0;
  P = 0LL;
  v75 = 0LL;
  v99 = 0;
  memset_0(v100, 0, sizeof(v100));
  v12 = 0;
  v69 = 0LL;
  v73 = 0LL;
  v57 = 0;
  lpBytesReturned = 0LL;
  Destination = 0LL;
  v62 = 0;
  v59 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v60;
  }
  RtlInitUnicodeString(&NtPathName, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
    goto LABEL_58;
  P = NtPathName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = -2129592318;
  DesiredAccess = -2129592318;
  if ( NtOpenFile(&FileHandle, 0x81110002, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
  {
    v13 = -2146369534;
    DesiredAccess = -2146369534;
    if ( NtOpenFile(&FileHandle, 0x80110002, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
    {
      v13 = -2146369536;
      DesiredAccess = -2146369536;
      v36 = NtOpenFile(&FileHandle, 0x80110000, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v36 < 0 )
      {
        BaseSetLastNTError(v36);
        goto LABEL_132;
      }
    }
  }
  LODWORD(TargetHandle) = (v13 & 2) != 0;
  if ( !RtlDosPathNameToNtPathName_U(a2, &v81, 0LL, 0LL) )
  {
LABEL_58:
    RtlSetLastWin32Error(3u);
    goto LABEL_132;
  }
  v75 = v81.Buffer;
  v76.Length = 48;
  v76.RootDirectory = 0LL;
  v76.Attributes = 64;
  v76.ObjectName = &v81;
  *(_OWORD *)&v76.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v55 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v76, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v55 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v76, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v14 < 0 )
  {
    v12 = -1071841280;
    v55 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v76, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v55 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v76, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v55 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v76, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v55 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v76, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v55 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v76, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v55 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v76, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
  {
LABEL_73:
    BaseSetLastNTError(v14);
    goto LABEL_131;
  }
  if ( a6 )
  {
    v87 = 0LL;
    v88 = 0LL;
    InputBuffer = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
    {
      if ( (a4 & 2) == 0 )
        goto LABEL_75;
      v16 = 1;
LABEL_26:
      v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
      if ( v15 < 0 )
      {
        if ( (a4 & 2) == 0 )
          goto LABEL_75;
        v17 = *(_QWORD *)v71;
        v19 = Source;
      }
      else
      {
        LODWORD(lpBytesReturned) = 0;
        v17 = *(_QWORD *)v71;
        v18 = v13;
        v19 = Source;
        if ( !(unsigned int)BasepCopySecurityInformation(
                              (int)Source,
                              (int)FileHandle,
                              v18,
                              v71[0],
                              hDevice,
                              v12,
                              0x3Cu,
                              0LL,
                              FsInformation[0],
                              (__int64)&lpBytesReturned,
                              1) )
          goto LABEL_131;
      }
      v20 = a4 & 2;
      if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice) )
        goto LABEL_131;
      if ( v16 )
      {
        v25 = -1;
      }
      else
      {
        ComputerNameFromNtPathPresent = IsBasepGetComputerNameFromNtPathPresent();
        v22 = 0;
        v23 = ComputerNameFromNtPathPresent == 0;
        v24 = v100[7];
        if ( v23 )
        {
          LOBYTE(v22) = v20 != 0;
          v25 = -1;
          if ( HIDWORD(lpBytesReturned) )
            v24 = -1;
          v26 = BasepTransferEncryption(&hDevice, &v76, v98, v24, v22);
        }
        else
        {
          LOBYTE(v22) = v20 != 0;
          v25 = -1;
          if ( HIDWORD(lpBytesReturned) )
            v24 = -1;
          v26 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v76, v19, v17, v98, v24, v22);
        }
        if ( !v26 )
          goto LABEL_131;
        if ( a6 )
        {
          v90 = 0LL;
          v91 = 0LL;
          v89 = a6;
          v14 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v89, 0x18u, 0LL, 0);
          if ( v14 < 0 )
            goto LABEL_73;
        }
      }
      DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, (LPDWORD)&lpBytesReturned + 1, 0LL);
      FileW = -1LL;
      if ( (_DWORD)TargetHandle )
      {
        TargetHandle = (HANDLE)-1LL;
        if ( DuplicateHandle(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               FileHandle,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &TargetHandle,
               0,
               0,
               2u) )
        {
          v51 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
          v28 = v59;
          if ( v51 >= 0 )
            v28 = 1;
          v59 = v28;
          if ( TargetHandle != (HANDLE)-1LL )
            CloseHandle(TargetHandle);
        }
      }
      v9 = v54;
      if ( !v54 )
      {
        v29 = 0;
        v63 = 0;
        v30 = -1LL;
        do
          ++v30;
        while ( v19[v30] );
        v31 = 0;
        v72 = 0;
        v57 = 2 * v30 + 32;
        v32 = v57;
        Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v57);
        Destination = Heap;
        if ( !Heap )
        {
LABEL_102:
          RtlSetLastWin32Error(0x497u);
          goto LABEL_131;
        }
        while ( 1 )
        {
          if ( FileW != -1 )
            goto LABEL_47;
          if ( v29 >= 0x10 )
            break;
          swprintf_s(
            Buffer,
            0x10uLL,
            L"~RF%4x.TMP",
            v29 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24));
          Heap = Destination;
          wcscpy_s(Destination, v32 >> 1, Source);
          wcscat_s(Heap, v32 >> 1, Buffer);
          FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
          if ( FileW == -1 )
          {
            if ( GetLastError() == 80 )
              v31 = 1;
            v72 = v31;
          }
          v63 = ++v29;
        }
        if ( !v31 )
        {
          v39 = -1LL;
          do
            ++v39;
          while ( Source[v39] );
          *(_QWORD *)v71 = 0LL;
          for ( i = v39 - 1; ; --i )
          {
            v64 = i;
            if ( i < 0 || Source[i] == 92 )
              break;
          }
          v41 = v39 - i - 1;
          if ( v41 )
          {
            if ( v41 < 8u )
              v25 = (1 << (4 * v41)) - 1;
            v42 = &Heap[i + 1];
            *(_QWORD *)v71 = v42;
            v43 = v57 - 2 * (i + 1);
            v44 = 0;
            v63 = 0;
            while ( FileW == -1 )
            {
              if ( v44 >= 0x10 )
                goto LABEL_102;
              swprintf_s(
                Buffer,
                0x10uLL,
                L"%x",
                v25 & (v44 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
              Heap = Destination;
              wcscpy_s(Destination, (unsigned __int64)v57 >> 1, Source);
              wcscpy_s(v42, (unsigned __int64)v43 >> 1, Buffer);
              FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
              v63 = ++v44;
            }
LABEL_47:
            CloseHandle((HANDLE)FileW);
            v9 = v54;
            goto LABEL_48;
          }
        }
        v38 = 1175;
LABEL_87:
        RtlSetLastWin32Error(v38);
        goto LABEL_131;
      }
      Heap = v54;
      Destination = v54;
LABEL_48:
      if ( RtlDosPathNameToNtPathName_U(Heap, &DestinationString, 0LL, 0LL) )
      {
        v69 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
        if ( !v69 )
        {
LABEL_124:
          v45 = 1175;
          goto LABEL_123;
        }
        v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
        v73 = v34;
        if ( v34 )
        {
          v35 = v69;
          *(_BYTE *)v69 = 1;
          v35[1] = 0LL;
          *((_DWORD *)v35 + 4) = DestinationString.Length;
          memcpy_0((char *)v35 + 20, DestinationString.Buffer, DestinationString.Length);
          if ( NtSetInformationFile(
                 FileHandle,
                 &IoStatusBlock,
                 v35,
                 DestinationString.Length + 24,
                 FileRenameInformation) >= 0 )
          {
            *v34 = 1;
            *((_QWORD *)v34 + 1) = 0LL;
            *((_DWORD *)v34 + 4) = NtPathName.Length;
            memcpy_0(v34 + 20, NtPathName.Buffer, NtPathName.Length);
            if ( NtSetInformationFile(hDevice, &IoStatusBlock, v34, NtPathName.Length + 24, FileRenameInformation) < 0 )
            {
              v46 = NtSetInformationFile(FileHandle, &IoStatusBlock, v34, NtPathName.Length + 24, FileRenameInformation);
              if ( v46 == -1073741611 )
              {
                NtClose(FileHandle);
                FileHandle = (HANDLE)-1LL;
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.Attributes = 64;
                ObjectAttributes.ObjectName = &DestinationString;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
                  v46 = NtSetInformationFile(
                          FileHandle,
                          &IoStatusBlock,
                          v34,
                          NtPathName.Length + 24,
                          FileRenameInformation);
              }
              v47 = 1177;
              if ( v46 >= 0 )
                v47 = 1176;
              RtlSetLastWin32Error(v47);
              v62 = 1;
            }
            else
            {
              v60 = 1;
            }
            goto LABEL_132;
          }
          goto LABEL_124;
        }
        v45 = 1176;
      }
      else
      {
        v45 = 3;
      }
LABEL_123:
      RtlSetLastWin32Error(v45);
      goto LABEL_132;
    }
    if ( (_DWORD)lpBytesReturned || (v98 & 0x400) == 0 )
      break;
    LODWORD(lpBytesReturned) = 1;
    v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v84, 8u, FileAttributeTagInformation);
    if ( v14 < 0 || (v85 & 0x20000000) != 0 )
    {
      if ( v14 < 0 )
        goto LABEL_73;
      v38 = 1464;
      goto LABEL_87;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  if ( a5 )
  {
    v93 = 0LL;
    v94 = 0LL;
    v92 = a5;
    v15 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v92, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  if ( (v98 & 1) != 0 )
  {
    v37 = -1073741790;
    goto LABEL_77;
  }
  v15 = NtQueryInformationFile(hDevice, &IoStatusBlock, &v99, 0x28u, FileBasicInformation);
  if ( v15 < 0 )
  {
    if ( (a4 & 2) != 0 )
    {
      HIDWORD(lpBytesReturned) = 1;
      v82 = 1;
      goto LABEL_24;
    }
  }
  else
  {
LABEL_24:
    v96 = 0LL;
    v97 = 0LL;
    v15 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 >= 0 || (a4 & 2) != 0 )
    {
      v16 = v57;
      goto LABEL_26;
    }
  }
LABEL_75:
  v37 = v15;
LABEL_77:
  BaseSetLastNTError(v37);
LABEL_131:
  v9 = v54;
LABEL_132:
  if ( !v60 && v59 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v76);
    RtlSetLastWin32Error(LastError);
  }
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( hDevice != (HANDLE)-1LL )
    NtClose(hDevice);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v73);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v69);
  if ( Destination && Destination != v9 )
  {
    if ( !v62 )
    {
      if ( a5 )
      {
        v50 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v50 != (HANDLE)-1LL )
        {
          v79 = 0LL;
          v80 = 0LL;
          v78 = a5;
          NtFsControlFile(v50, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v78, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v50);
          CloseHandle(v50);
        }
      }
      else
      {
        DeleteFileW(Destination);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination);
  }
  return v60;
}
