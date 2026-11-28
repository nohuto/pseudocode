/*
 * XREFs of ReplaceFileExInternal @ 0x18000B310
 * Callers:
 *     ReplaceFileW @ 0x18000A490 (ReplaceFileW.c)
 * Callees:
 *     BasepCopySecurityInformation @ 0x18000A4E8 (BasepCopySecurityInformation.c)
 *     BasepCopyAlternateDataStreams @ 0x18000AA54 (BasepCopyAlternateDataStreams.c)
 *     DuplicateHandle @ 0x18000AFD0 (DuplicateHandle.c)
 *     BasepNotifyTrackingService @ 0x18000B040 (BasepNotifyTrackingService.c)
 *     ReplaceFileRenameHelper @ 0x18000C564 (ReplaceFileRenameHelper.c)
 *     DeleteFileW @ 0x18000E190 (DeleteFileW.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18008488C (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AEB60 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x1800B0788 (BasepTransferEncryption.c)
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
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  int v17; // r14d
  PCWSTR v18; // rbx
  int v19; // r8d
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
  PVOID v33; // rdi
  NTSTATUS v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int16 i; // dx
  unsigned __int16 v38; // cx
  wchar_t *v39; // r12
  signed int v40; // esi
  unsigned int v41; // r14d
  ULONG v42; // ecx
  int v43; // ebx
  ULONG v44; // ecx
  ULONG LastError; // ebx
  HANDLE v47; // rbx
  int ShareAccess; // [rsp+20h] [rbp-4D8h]
  int ShareAccessa; // [rsp+20h] [rbp-4D8h]
  int ShareAccessb; // [rsp+20h] [rbp-4D8h]
  int ShareAccessc; // [rsp+20h] [rbp-4D8h]
  int OpenOptions; // [rsp+28h] [rbp-4D0h]
  int v53; // [rsp+60h] [rbp-498h]
  HANDLE hDevice; // [rsp+68h] [rbp-490h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-488h] BYREF
  wchar_t *v56; // [rsp+78h] [rbp-480h]
  int v57; // [rsp+80h] [rbp-478h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-470h] BYREF
  unsigned int v59; // [rsp+98h] [rbp-460h]
  unsigned int v60; // [rsp+9Ch] [rbp-45Ch]
  int v61; // [rsp+A0h] [rbp-458h]
  int v62; // [rsp+A4h] [rbp-454h]
  int v63; // [rsp+A8h] [rbp-450h] BYREF
  DWORD BytesReturned; // [rsp+ACh] [rbp-44Ch] BYREF
  wchar_t *Destination; // [rsp+B0h] [rbp-448h]
  unsigned int v66; // [rsp+B8h] [rbp-440h]
  ACCESS_MASK DesiredAccess; // [rsp+BCh] [rbp-43Ch]
  int v68; // [rsp+C0h] [rbp-438h]
  __int16 v69; // [rsp+C4h] [rbp-434h]
  HANDLE TargetHandle; // [rsp+C8h] [rbp-430h] BYREF
  wchar_t *Source; // [rsp+D0h] [rbp-428h]
  PVOID v72; // [rsp+D8h] [rbp-420h]
  PCWSTR v73; // [rsp+E0h] [rbp-418h]
  _UNICODE_STRING NtPathName; // [rsp+E8h] [rbp-410h] BYREF
  PVOID P; // [rsp+F8h] [rbp-400h]
  PVOID v76; // [rsp+100h] [rbp-3F8h]
  PVOID v77; // [rsp+108h] [rbp-3F0h]
  int v78; // [rsp+110h] [rbp-3E8h]
  __int64 OutputBuffer; // [rsp+118h] [rbp-3E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-3D8h] BYREF
  _OBJECT_ATTRIBUTES v81; // [rsp+130h] [rbp-3C8h] BYREF
  int v82; // [rsp+160h] [rbp-398h] BYREF
  __int64 v83; // [rsp+168h] [rbp-390h]
  __int64 v84; // [rsp+170h] [rbp-388h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+178h] [rbp-380h] BYREF
  wchar_t *v86; // [rsp+1A8h] [rbp-350h]
  int v87; // [rsp+1B0h] [rbp-348h]
  char v88[4]; // [rsp+1B8h] [rbp-340h] BYREF
  int v89; // [rsp+1BCh] [rbp-33Ch]
  _UNICODE_STRING v90; // [rsp+1C0h] [rbp-338h] BYREF
  int InputBuffer; // [rsp+1D0h] [rbp-328h] BYREF
  __int64 v92; // [rsp+1D8h] [rbp-320h]
  __int64 v93; // [rsp+1E0h] [rbp-318h]
  int v94; // [rsp+1E8h] [rbp-310h] BYREF
  __int64 v95; // [rsp+1F0h] [rbp-308h]
  __int64 v96; // [rsp+1F8h] [rbp-300h]
  int v97; // [rsp+200h] [rbp-2F8h] BYREF
  __int64 v98; // [rsp+208h] [rbp-2F0h]
  __int64 v99; // [rsp+210h] [rbp-2E8h]
  char FileInformation[8]; // [rsp+218h] [rbp-2E0h] BYREF
  __int128 v101; // [rsp+220h] [rbp-2D8h]
  __int64 v102; // [rsp+230h] [rbp-2C8h]
  int v103; // [rsp+238h] [rbp-2C0h]
  _BYTE v104[32]; // [rsp+240h] [rbp-2B8h] BYREF
  int v105; // [rsp+260h] [rbp-298h]
  int FsInformation[136]; // [rsp+270h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+490h] [rbp-68h] BYREF

  v9 = a3;
  v56 = a3;
  v73 = a2;
  Source = DosPathName;
  v86 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v60 = 0;
  P = 0LL;
  v76 = 0LL;
  memset_0(v104, 0, 0x28uLL);
  v12 = 0;
  v72 = 0LL;
  v77 = 0LL;
  v59 = 0;
  BytesReturned = 0;
  v63 = 0;
  v61 = 1;
  Destination = 0LL;
  v68 = 0;
  v62 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DosPathName || !a2 || a7 || a8 || (a4 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return v60;
  }
  RtlInitUnicodeString(&NtPathName, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
    goto LABEL_57;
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
      v34 = NtOpenFile(&FileHandle, 0x80110000, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v34 < 0 )
      {
        BaseSetLastNTError((unsigned int)v34);
        goto LABEL_134;
      }
    }
  }
  LODWORD(TargetHandle) = v13 & 2;
  if ( !RtlDosPathNameToNtPathName_U(a2, &v90, 0LL, 0LL) )
  {
LABEL_57:
    RtlSetLastWin32Error(3u);
    goto LABEL_134;
  }
  v76 = v90.Buffer;
  v81.Length = 48;
  v81.RootDirectory = 0LL;
  v81.Attributes = 64;
  v81.ObjectName = &v90;
  *(_OWORD *)&v81.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v57 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v81, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v57 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v81, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v14 < 0 )
  {
    v12 = -1071841280;
    v57 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v81, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v57 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v81, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v57 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v81, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v57 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v81, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v57 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v81, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v57 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v81, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
  {
    BaseSetLastNTError((unsigned int)v14);
    goto LABEL_134;
  }
  if ( a6 )
  {
    v92 = 0LL;
    v93 = 0LL;
    InputBuffer = a6;
    v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v15 < 0 )
      goto LABEL_74;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( v63 || (v103 & 0x400) == 0 )
    {
      if ( a5 )
      {
        v95 = 0LL;
        v96 = 0LL;
        v94 = a5;
        v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v94, 0x18u, 0LL, 0);
        if ( v16 < 0 )
          goto LABEL_84;
      }
      if ( (v103 & 1) != 0 )
      {
        v35 = 3221225506LL;
      }
      else
      {
        v16 = NtQueryInformationFile(hDevice, &IoStatusBlock, v104, 0x28u, FileBasicInformation);
        if ( v16 < 0 )
        {
          if ( (a4 & 2) == 0 )
            goto LABEL_84;
          BytesReturned = 1;
          v87 = 1;
        }
        v101 = 0LL;
        v102 = 0LL;
        v16 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( v16 >= 0 || (a4 & 2) != 0 )
        {
          v17 = v59;
          goto LABEL_26;
        }
LABEL_84:
        v35 = (unsigned int)v16;
      }
      BaseSetLastNTError(v35);
      goto LABEL_133;
    }
    v63 = 1;
    v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v88, 8u, FileAttributeTagInformation);
    if ( v16 < 0 || (v89 & 0x20000000) != 0 )
    {
      if ( v16 >= 0 )
      {
        RtlSetLastWin32Error(0x5B8u);
        goto LABEL_133;
      }
      goto LABEL_84;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_74;
  }
  if ( (a4 & 2) == 0 )
    goto LABEL_74;
  v17 = 1;
LABEL_26:
  v16 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v16 < 0 )
  {
    if ( (a4 & 2) == 0 )
      goto LABEL_84;
    v18 = v73;
    v20 = Source;
  }
  else
  {
    v63 = 0;
    OpenOptions = v12;
    v18 = v73;
    v19 = v13;
    v20 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (__int64)Source,
                          FileHandle,
                          v19,
                          (__int64)v73,
                          hDevice,
                          OpenOptions,
                          0x3Cu,
                          0LL,
                          FsInformation[0],
                          &v63,
                          1) )
      goto LABEL_133;
  }
  v21 = (a4 >> 1) & 1;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, (__int64)hDevice, v21) )
    goto LABEL_133;
  if ( v17 )
  {
    v22 = -1;
    goto LABEL_36;
  }
  v22 = -1;
  v23 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
  v24 = v105;
  if ( v23 )
  {
    if ( BytesReturned )
      v24 = -1;
    v25 = BasepTransferEncryption(&hDevice, &v81, v103, v24, v21);
  }
  else
  {
    if ( BytesReturned )
      v24 = -1;
    v25 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v81, v20, v18, v103, v24, v21);
  }
  if ( !v25 )
    goto LABEL_133;
  if ( !a6
    || (v98 = 0LL,
        v99 = 0LL,
        v97 = a6,
        v15 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v97, 0x18u, 0LL, 0),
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
        v53 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes, (__int64)hDevice, (__int64)&v90);
        v27 = v62;
        if ( v53 >= 0 )
          v27 = 1;
        v62 = v27;
        if ( TargetHandle != (HANDLE)-1LL )
          CloseHandle(TargetHandle);
      }
    }
    v9 = v56;
    if ( !v56 )
    {
      v28 = 0;
      v66 = 0;
      v29 = -1LL;
      do
        ++v29;
      while ( v20[v29] );
      v30 = 0;
      v78 = 0;
      v59 = 2 * v29 + 32;
      v31 = v59;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v59);
      Destination = Heap;
      if ( Heap )
      {
        while ( 1 )
        {
          if ( FileW != -1 )
            goto LABEL_50;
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
            v78 = v30;
          }
          v66 = ++v28;
        }
        if ( !v30 )
        {
          v36 = -1LL;
          do
            ++v36;
          while ( Source[v36] );
          v73 = 0LL;
          for ( i = v36 - 1; ; --i )
          {
            v69 = i;
            if ( i < 0 || Source[i] == 92 )
              break;
          }
          v38 = v36 - i - 1;
          if ( v38 )
          {
            if ( v38 < 8u )
              v22 = (1 << (4 * v38)) - 1;
            v39 = &Heap[i + 1];
            v73 = v39;
            v40 = v59 - 2 * (i + 1);
            v41 = 0;
            v66 = 0;
            while ( FileW == -1 && v41 < 0x10 )
            {
              swprintf_s(
                Buffer,
                0x10uLL,
                L"%x",
                v22 & (v41 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
              Heap = Destination;
              wcscpy_s(Destination, (unsigned __int64)v59 >> 1, Source);
              wcscpy_s(v39, (unsigned __int64)v40 >> 1, Buffer);
              FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
              v66 = ++v41;
            }
            if ( FileW != -1 )
            {
LABEL_50:
              CloseHandle((HANDLE)FileW);
              v9 = v56;
              goto LABEL_51;
            }
          }
          RtlSetLastWin32Error(0x497u);
          v9 = v56;
          goto LABEL_134;
        }
      }
      RtlSetLastWin32Error(0x497u);
      goto LABEL_133;
    }
    Heap = v56;
    Destination = v56;
LABEL_51:
    if ( RtlDosPathNameToNtPathName_U(Heap, &DestinationString, 0LL, 0LL) )
    {
      v72 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
      if ( !v72 )
      {
LABEL_126:
        v42 = 1175;
        goto LABEL_125;
      }
      v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
      v77 = v33;
      if ( v33 )
      {
        if ( (int)ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccess, v72, (__int64)&DestinationString) >= 0 )
        {
          if ( (int)ReplaceFileRenameHelper(hDevice, &IoStatusBlock, ShareAccessa, v33, (__int64)&NtPathName) < 0 )
          {
            v43 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessb, v33, (__int64)&NtPathName);
            if ( v43 == -1073741611 )
            {
              NtClose(FileHandle);
              FileHandle = (HANDLE)-1LL;
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = 64;
              ObjectAttributes.ObjectName = &DestinationString;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) >= 0 )
                v43 = ReplaceFileRenameHelper(FileHandle, &IoStatusBlock, ShareAccessc, v33, (__int64)&NtPathName);
            }
            v44 = 1177;
            if ( v43 >= 0 )
              v44 = 1176;
            RtlSetLastWin32Error(v44);
            v68 = 1;
          }
          else
          {
            v60 = 1;
          }
          goto LABEL_134;
        }
        goto LABEL_126;
      }
      v42 = 1176;
    }
    else
    {
      v42 = 3;
    }
LABEL_125:
    RtlSetLastWin32Error(v42);
    goto LABEL_134;
  }
LABEL_74:
  BaseSetLastNTError((unsigned int)v15);
LABEL_133:
  v9 = v56;
LABEL_134:
  if ( !v60 && v62 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v81, (__int64)FileHandle, (__int64)&NtPathName);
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
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v76);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
  if ( Destination && Destination != v9 )
  {
    if ( !v68 )
    {
      if ( a5 )
      {
        v47 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v47 != (HANDLE)-1LL )
        {
          v83 = 0LL;
          v84 = 0LL;
          v82 = a5;
          NtFsControlFile(v47, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v82, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v47);
          CloseHandle(v47);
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
