/*
 * XREFs of ReplaceFileExInternal @ 0x18004A430
 * Callers:
 *     ReplaceFileW @ 0x18004A3F0 (ReplaceFileW.c)
 * Callees:
 *     DuplicateHandle @ 0x180017320 (DuplicateHandle.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     DeviceIoControl @ 0x18003D170 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     DeleteFileW @ 0x18004A230 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x18004B6E0 (BasepNotifyTrackingService.c)
 *     BasepCopyAlternateDataStreams @ 0x18004B9A4 (BasepCopyAlternateDataStreams.c)
 *     BasepCopySecurityInformation @ 0x18004CFA4 (BasepCopySecurityInformation.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180087028 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AD0A0 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x1800AE994 (BasepTransferEncryption.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        PCWSTR a2,
        wchar_t *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  wchar_t *v9; // r12
  int v12; // ebx
  ACCESS_MASK v13; // esi
  int v14; // eax
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // r14d
  PCWSTR v18; // rbx
  __int64 v19; // r8
  wchar_t *v20; // rsi
  int v21; // edi
  int v22; // r15d
  bool v23; // zf
  int v24; // eax
  int v25; // eax
  __int64 FileW; // rbx
  int v27; // ecx
  unsigned int v28; // r14d
  __int64 v29; // rax
  int v30; // esi
  unsigned __int64 v31; // r12
  wchar_t *Heap; // rdi
  _BYTE *v33; // rdi
  _QWORD *v34; // rbx
  int v35; // eax
  NTSTATUS v36; // ecx
  __int64 v37; // rcx
  __int16 i; // dx
  unsigned __int16 v39; // cx
  wchar_t *v40; // r12
  signed int v41; // esi
  unsigned int v42; // r14d
  ULONG v43; // ecx
  NTSTATUS v44; // ebx
  ULONG v45; // ecx
  ULONG LastError; // ebx
  HANDLE v48; // rbx
  ULONG OpenOptions; // [rsp+28h] [rbp-4D0h]
  int v50; // [rsp+60h] [rbp-498h]
  HANDLE hDevice; // [rsp+68h] [rbp-490h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-488h] BYREF
  wchar_t *v53; // [rsp+78h] [rbp-480h]
  int v54; // [rsp+80h] [rbp-478h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-470h] BYREF
  unsigned int v56; // [rsp+98h] [rbp-460h]
  int v57; // [rsp+9Ch] [rbp-45Ch]
  unsigned int v58; // [rsp+A0h] [rbp-458h]
  DWORD BytesReturned; // [rsp+A4h] [rbp-454h] BYREF
  int v60; // [rsp+A8h] [rbp-450h] BYREF
  wchar_t *Destination; // [rsp+B0h] [rbp-448h]
  __int16 v62; // [rsp+B8h] [rbp-440h]
  unsigned int v63; // [rsp+BCh] [rbp-43Ch]
  ACCESS_MASK DesiredAccess; // [rsp+C0h] [rbp-438h]
  int v65; // [rsp+C4h] [rbp-434h]
  _UNICODE_STRING NtPathName; // [rsp+C8h] [rbp-430h] BYREF
  HANDLE TargetHandle; // [rsp+D8h] [rbp-420h] BYREF
  wchar_t *Source; // [rsp+E0h] [rbp-418h]
  PVOID v69; // [rsp+E8h] [rbp-410h]
  PCWSTR v70; // [rsp+F0h] [rbp-408h]
  _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-400h] BYREF
  PVOID v72; // [rsp+108h] [rbp-3F0h]
  PVOID v73; // [rsp+110h] [rbp-3E8h]
  int v74; // [rsp+118h] [rbp-3E0h]
  __int64 OutputBuffer; // [rsp+120h] [rbp-3D8h] BYREF
  PVOID P; // [rsp+128h] [rbp-3D0h]
  _OBJECT_ATTRIBUTES v77; // [rsp+130h] [rbp-3C8h] BYREF
  int v78; // [rsp+160h] [rbp-398h] BYREF
  __int64 v79; // [rsp+168h] [rbp-390h]
  __int64 v80; // [rsp+170h] [rbp-388h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+178h] [rbp-380h] BYREF
  int v82; // [rsp+1A8h] [rbp-350h]
  char v83[4]; // [rsp+1B0h] [rbp-348h] BYREF
  int v84; // [rsp+1B4h] [rbp-344h]
  wchar_t *v85; // [rsp+1B8h] [rbp-340h]
  _UNICODE_STRING v86; // [rsp+1C0h] [rbp-338h] BYREF
  int InputBuffer; // [rsp+1D0h] [rbp-328h] BYREF
  __int64 v88; // [rsp+1D8h] [rbp-320h]
  __int64 v89; // [rsp+1E0h] [rbp-318h]
  int v90; // [rsp+1E8h] [rbp-310h] BYREF
  __int64 v91; // [rsp+1F0h] [rbp-308h]
  __int64 v92; // [rsp+1F8h] [rbp-300h]
  int v93; // [rsp+200h] [rbp-2F8h] BYREF
  __int64 v94; // [rsp+208h] [rbp-2F0h]
  __int64 v95; // [rsp+210h] [rbp-2E8h]
  char FileInformation[8]; // [rsp+218h] [rbp-2E0h] BYREF
  __int128 v97; // [rsp+220h] [rbp-2D8h]
  __int64 v98; // [rsp+230h] [rbp-2C8h]
  int v99; // [rsp+238h] [rbp-2C0h]
  _BYTE v100[32]; // [rsp+240h] [rbp-2B8h] BYREF
  int v101; // [rsp+260h] [rbp-298h]
  int FsInformation[136]; // [rsp+270h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+490h] [rbp-68h] BYREF

  v9 = a3;
  v53 = a3;
  v70 = a2;
  Source = DosPathName;
  v85 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v58 = 0;
  P = 0LL;
  v72 = 0LL;
  memset_0(v100, 0, 0x28uLL);
  v12 = 0;
  v69 = 0LL;
  v73 = 0LL;
  v56 = 0;
  BytesReturned = 0;
  v60 = 0;
  Destination = 0LL;
  v65 = 0;
  v57 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v58;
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
      v35 = NtOpenFile(&FileHandle, 0x80110000, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v35 < 0 )
      {
        BaseSetLastNTError(v35);
        goto LABEL_134;
      }
    }
  }
  LODWORD(TargetHandle) = (v13 & 2) != 0;
  if ( !RtlDosPathNameToNtPathName_U(a2, &v86, 0LL, 0LL) )
  {
LABEL_58:
    RtlSetLastWin32Error(3u);
    goto LABEL_134;
  }
  v72 = v86.Buffer;
  v77.Length = 48;
  v77.RootDirectory = 0LL;
  v77.Attributes = 64;
  v77.ObjectName = &v86;
  *(_OWORD *)&v77.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v54 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v77, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v54 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v77, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v14 < 0 )
  {
    v12 = -1071841280;
    v54 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v77, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v54 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v77, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v54 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v77, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v54 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v77, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v54 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v77, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v54 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v77, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    goto LABEL_134;
  }
  if ( a6 )
  {
    v88 = 0LL;
    v89 = 0LL;
    InputBuffer = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v60 || (v99 & 0x400) == 0 )
    {
      if ( a5 )
      {
        v91 = 0LL;
        v92 = 0LL;
        v90 = a5;
        v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v90, 0x18u, 0LL, 0);
        if ( v16 < 0 )
          goto LABEL_85;
      }
      if ( (v99 & 1) != 0 )
      {
        v36 = -1073741790;
      }
      else
      {
        v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v100, 0x28u, FileBasicInformation);
        if ( v16 < 0 )
        {
          if ( (a4 & 2) == 0 )
            goto LABEL_85;
          BytesReturned = 1;
          v82 = 1;
        }
        v97 = 0LL;
        v98 = 0LL;
        v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( v16 >= 0 || (a4 & 2) != 0 )
        {
          v17 = v56;
          goto LABEL_26;
        }
LABEL_85:
        v36 = v16;
      }
      BaseSetLastNTError(v36);
      goto LABEL_133;
    }
    v60 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v83, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v84 & 0x20000000) != 0 )
    {
      if ( v16 >= 0 )
      {
        RtlSetLastWin32Error(0x5B8u);
        goto LABEL_133;
      }
      goto LABEL_85;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_75;
  }
  if ( (a4 & 2) == 0 )
    goto LABEL_75;
  v17 = 1;
LABEL_26:
  v16 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v16 < 0 )
  {
    if ( (a4 & 2) == 0 )
      goto LABEL_85;
    v18 = v70;
    v20 = Source;
  }
  else
  {
    v60 = 0;
    OpenOptions = v12;
    v18 = v70;
    v19 = v13;
    v20 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          Source,
                          FileHandle,
                          v19,
                          v70,
                          hDevice,
                          OpenOptions,
                          60,
                          0LL,
                          FsInformation[0],
                          &v60,
                          1) )
      goto LABEL_133;
  }
  v21 = (a4 >> 1) & 1;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice) )
    goto LABEL_133;
  if ( v17 )
  {
    v22 = -1;
    goto LABEL_36;
  }
  v22 = -1;
  v23 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
  v24 = v101;
  if ( v23 )
  {
    if ( BytesReturned )
      v24 = -1;
    v25 = BasepTransferEncryption(&hDevice, &v77, v99, v24, v21);
  }
  else
  {
    if ( BytesReturned )
      v24 = -1;
    v25 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v77, v20, v18, v99, v24, v21);
  }
  if ( !v25 )
    goto LABEL_133;
  if ( !a6
    || (v94 = 0LL,
        v95 = 0LL,
        v93 = a6,
        v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v93, 0x18u, 0LL, 0),
        v15 >= 0) )
  {
LABEL_36:
    DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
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
        v50 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
        v27 = v57;
        if ( v50 >= 0 )
          v27 = 1;
        v57 = v27;
        if ( TargetHandle != (HANDLE)-1LL )
          CloseHandle(TargetHandle);
      }
    }
    v9 = v53;
    if ( !v53 )
    {
      v28 = 0;
      v63 = 0;
      v29 = -1LL;
      do
        ++v29;
      while ( v20[v29] );
      v30 = 0;
      v74 = 0;
      v56 = 2 * v29 + 32;
      v31 = v56;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v56);
      Destination = Heap;
      if ( Heap )
      {
        while ( 1 )
        {
          if ( FileW != -1 )
            goto LABEL_47;
          if ( v28 >= 0x10 )
            break;
          swprintf_s(
            Buffer,
            0x10uLL,
            L"~RF%4x.TMP",
            v28 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24));
          Heap = Destination;
          wcscpy_s(Destination, v31 >> 1, Source);
          wcscat_s(Heap, v31 >> 1, Buffer);
          FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
          if ( FileW == -1 )
          {
            if ( GetLastError() == 80 )
              v30 = 1;
            v74 = v30;
          }
          v63 = ++v28;
        }
        if ( !v30 )
        {
          v37 = -1LL;
          do
            ++v37;
          while ( Source[v37] );
          v70 = 0LL;
          for ( i = v37 - 1; ; --i )
          {
            v62 = i;
            if ( i < 0 || Source[i] == 92 )
              break;
          }
          v39 = v37 - i - 1;
          if ( v39 )
          {
            if ( v39 < 8u )
              v22 = (1 << (4 * v39)) - 1;
            v40 = &Heap[i + 1];
            v70 = v40;
            v41 = v56 - 2 * (i + 1);
            v42 = 0;
            v63 = 0;
            while ( FileW == -1 && v42 < 0x10 )
            {
              swprintf_s(
                Buffer,
                0x10uLL,
                L"%x",
                v22 & (v42 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
              Heap = Destination;
              wcscpy_s(Destination, (unsigned __int64)v56 >> 1, Source);
              wcscpy_s(v40, (unsigned __int64)v41 >> 1, Buffer);
              FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
              v63 = ++v42;
            }
            if ( FileW != -1 )
            {
LABEL_47:
              CloseHandle((HANDLE)FileW);
              v9 = v53;
              goto LABEL_48;
            }
          }
          RtlSetLastWin32Error(0x497u);
          v9 = v53;
          goto LABEL_134;
        }
      }
      RtlSetLastWin32Error(0x497u);
      goto LABEL_133;
    }
    Heap = v53;
    Destination = v53;
LABEL_48:
    if ( RtlDosPathNameToNtPathName_U(Heap, &DestinationString, 0LL, 0LL) )
    {
      v69 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
      if ( !v69 )
      {
LABEL_126:
        v43 = 1175;
        goto LABEL_125;
      }
      v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
      v73 = v33;
      if ( v33 )
      {
        v34 = v69;
        *(_BYTE *)v69 = 1;
        v34[1] = 0LL;
        *((_DWORD *)v34 + 4) = DestinationString.Length;
        memcpy_0((char *)v34 + 20, DestinationString.Buffer, DestinationString.Length);
        if ( NtSetInformationFile(FileHandle, &IoStatusBlock, v34, DestinationString.Length + 24, FileRenameInformation) >= 0 )
        {
          *v33 = 1;
          *((_QWORD *)v33 + 1) = 0LL;
          *((_DWORD *)v33 + 4) = NtPathName.Length;
          memcpy_0(v33 + 20, NtPathName.Buffer, NtPathName.Length);
          if ( NtSetInformationFile(hDevice, &IoStatusBlock, v33, NtPathName.Length + 24, FileRenameInformation) < 0 )
          {
            v44 = NtSetInformationFile(FileHandle, &IoStatusBlock, v33, NtPathName.Length + 24, FileRenameInformation);
            if ( v44 == -1073741611 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = 64;
              ObjectAttributes.ObjectName = &DestinationString;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
                v44 = NtSetInformationFile(
                        FileHandle,
                        &IoStatusBlock,
                        v33,
                        NtPathName.Length + 24,
                        FileRenameInformation);
            }
            v45 = 1177;
            if ( v44 >= 0 )
              v45 = 1176;
            RtlSetLastWin32Error(v45);
            v65 = 1;
          }
          else
          {
            v58 = 1;
          }
          goto LABEL_134;
        }
        goto LABEL_126;
      }
      v43 = 1176;
    }
    else
    {
      v43 = 3;
    }
LABEL_125:
    RtlSetLastWin32Error(v43);
    goto LABEL_134;
  }
LABEL_75:
  BaseSetLastNTError(v15);
LABEL_133:
  v9 = v53;
LABEL_134:
  if ( !v58 && v57 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v77);
    RtlSetLastWin32Error(LastError);
  }
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( hDevice != (HANDLE)-1LL )
  {
    OutputBuffer = 0LL;
    NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900EFu, 0LL, 0, &OutputBuffer, 8u);
    NtClose(hDevice);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v73);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v69);
  if ( Destination && Destination != v9 )
  {
    if ( !v65 )
    {
      if ( a5 )
      {
        v48 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v48 != (HANDLE)-1LL )
        {
          v79 = 0LL;
          v80 = 0LL;
          v78 = a5;
          NtFsControlFile(v48, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v78, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v48);
          CloseHandle(v48);
        }
      }
      else
      {
        DeleteFileW(Destination);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination);
  }
  return v58;
}
