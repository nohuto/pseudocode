/*
 * XREFs of ReplaceFileExInternal @ 0x1800463E0
 * Callers:
 *     ReplaceFileW @ 0x1800463A0 (ReplaceFileW.c)
 * Callees:
 *     DuplicateHandle @ 0x180010D20 (DuplicateHandle.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     DeviceIoControl @ 0x18002EEF0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     DeleteFileW @ 0x1800461C0 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x1800476C0 (BasepNotifyTrackingService.c)
 *     BasepCopyAlternateDataStreams @ 0x18004798C (BasepCopyAlternateDataStreams.c)
 *     BasepCopySecurityInformation @ 0x180048DC4 (BasepCopySecurityInformation.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007ABC0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009B930 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x18009D36C (BasepTransferEncryption.c)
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
  wchar_t *v9; // r14
  int v12; // ebx
  ACCESS_MASK v13; // edi
  int v14; // eax
  NTSTATUS v15; // eax
  int v16; // esi
  __int64 v17; // rbx
  int v18; // r8d
  wchar_t *v19; // rdi
  int v20; // r15d
  char ComputerNameFromNtPathPresent; // al
  int v22; // ecx
  bool v23; // zf
  int v24; // eax
  int v25; // r15d
  int v26; // eax
  int v27; // ecx
  __int64 FileW; // rbx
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
  ULONG LastError; // ebx
  HANDLE v50; // rbx
  ULONG OpenOptions; // [rsp+28h] [rbp-4D0h]
  int v52; // [rsp+60h] [rbp-498h]
  HANDLE hDevice; // [rsp+68h] [rbp-490h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-488h] BYREF
  wchar_t *v55; // [rsp+78h] [rbp-480h]
  int v56; // [rsp+80h] [rbp-478h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-470h] BYREF
  unsigned int v58; // [rsp+98h] [rbp-460h]
  int v59; // [rsp+9Ch] [rbp-45Ch]
  unsigned int v60; // [rsp+A0h] [rbp-458h]
  DWORD BytesReturned; // [rsp+A4h] [rbp-454h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-450h] BYREF
  wchar_t *Destination; // [rsp+B0h] [rbp-448h]
  __int16 v64; // [rsp+B8h] [rbp-440h]
  unsigned int v65; // [rsp+BCh] [rbp-43Ch]
  ACCESS_MASK DesiredAccess; // [rsp+C0h] [rbp-438h]
  int v67; // [rsp+C4h] [rbp-434h]
  _UNICODE_STRING NtPathName; // [rsp+C8h] [rbp-430h] BYREF
  HANDLE TargetHandle; // [rsp+D8h] [rbp-420h] BYREF
  wchar_t *Source; // [rsp+E0h] [rbp-418h]
  PVOID v71; // [rsp+E8h] [rbp-410h]
  int v72[2]; // [rsp+F0h] [rbp-408h]
  _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-400h] BYREF
  PVOID v74; // [rsp+108h] [rbp-3F0h]
  PVOID v75; // [rsp+110h] [rbp-3E8h]
  int v76; // [rsp+118h] [rbp-3E0h]
  __int64 OutputBuffer; // [rsp+120h] [rbp-3D8h] BYREF
  PVOID P; // [rsp+128h] [rbp-3D0h]
  _OBJECT_ATTRIBUTES v79; // [rsp+130h] [rbp-3C8h] BYREF
  int v80; // [rsp+160h] [rbp-398h] BYREF
  __int64 v81; // [rsp+168h] [rbp-390h]
  __int64 v82; // [rsp+170h] [rbp-388h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+178h] [rbp-380h] BYREF
  int v84; // [rsp+1A8h] [rbp-350h]
  char v85[4]; // [rsp+1B0h] [rbp-348h] BYREF
  int v86; // [rsp+1B4h] [rbp-344h]
  wchar_t *v87; // [rsp+1B8h] [rbp-340h]
  _UNICODE_STRING v88; // [rsp+1C0h] [rbp-338h] BYREF
  int InputBuffer; // [rsp+1D0h] [rbp-328h] BYREF
  __int64 v90; // [rsp+1D8h] [rbp-320h]
  __int64 v91; // [rsp+1E0h] [rbp-318h]
  int v92; // [rsp+1E8h] [rbp-310h] BYREF
  __int64 v93; // [rsp+1F0h] [rbp-308h]
  __int64 v94; // [rsp+1F8h] [rbp-300h]
  int v95; // [rsp+200h] [rbp-2F8h] BYREF
  __int64 v96; // [rsp+208h] [rbp-2F0h]
  __int64 v97; // [rsp+210h] [rbp-2E8h]
  char FileInformation[8]; // [rsp+218h] [rbp-2E0h] BYREF
  __int128 v99; // [rsp+220h] [rbp-2D8h]
  __int64 v100; // [rsp+230h] [rbp-2C8h]
  int v101; // [rsp+238h] [rbp-2C0h]
  _BYTE v102[32]; // [rsp+240h] [rbp-2B8h] BYREF
  int v103; // [rsp+260h] [rbp-298h]
  int FsInformation[136]; // [rsp+270h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+490h] [rbp-68h] BYREF

  v9 = a3;
  v55 = a3;
  *(_QWORD *)v72 = a2;
  Source = DosPathName;
  v87 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  v60 = 0;
  P = 0LL;
  v74 = 0LL;
  memset_0(v102, 0, 0x28uLL);
  v12 = 0;
  v71 = 0LL;
  v75 = 0LL;
  v58 = 0;
  BytesReturned = 0;
  LODWORD(v62) = 0;
  Destination = 0LL;
  v67 = 0;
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
        goto LABEL_136;
      }
    }
  }
  LODWORD(TargetHandle) = (v13 & 2) != 0;
  if ( !RtlDosPathNameToNtPathName_U(a2, &v88, 0LL, 0LL) )
  {
LABEL_58:
    RtlSetLastWin32Error(3u);
    goto LABEL_136;
  }
  v74 = v88.Buffer;
  v79.Length = 48;
  v79.RootDirectory = 0LL;
  v79.Attributes = 64;
  v79.ObjectName = &v88;
  *(_OWORD *)&v79.SecurityDescriptor = 0LL;
  if ( (v13 & 0x1000000) != 0 )
  {
    v12 = -1055064064;
    v56 = -1055064064;
    v14 = NtOpenFile(&hDevice, 0xC11D0000, &v79, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1055588352;
      v56 = -1055588352;
      v14 = NtOpenFile(&hDevice, 0xC1150000, &v79, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v14 = -1073741790;
  }
  if ( v14 < 0 )
  {
    v12 = -1071841280;
    v56 = -1071841280;
    v14 = NtOpenFile(&hDevice, 0xC01D0000, &v79, &IoStatusBlock, 0, 0x60u);
    if ( v14 < 0 )
    {
      v12 = -1072365568;
      v56 = -1072365568;
      v14 = NtOpenFile(&hDevice, 0xC0150000, &v79, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v14 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v12 = -1072627712;
      v56 = -1072627712;
      v14 = NtOpenFile(&hDevice, 0xC0110000, &v79, &IoStatusBlock, 0, 0x60u);
    }
    if ( v14 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v12 = -2145583104;
        v56 = -2145583104;
        v14 = NtOpenFile(&hDevice, 0x801D0000, &v79, &IoStatusBlock, 0, 0x60u);
        if ( v14 < 0 )
        {
          v12 = -2146107392;
          v56 = -2146107392;
          v14 = NtOpenFile(&hDevice, 0x80150000, &v79, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v14 == -1073741790 && (a4 & 2) != 0 )
      {
        v12 = -2146369536;
        v56 = -2146369536;
        v14 = NtOpenFile(&hDevice, 0x80110000, &v79, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v14 < 0 )
    goto LABEL_75;
  if ( a6 )
  {
    v90 = 0LL;
    v91 = 0LL;
    InputBuffer = a6;
    v14 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v14 < 0 )
      goto LABEL_75;
  }
  while ( 1 )
  {
    v15 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v15 < 0 )
      break;
    if ( (_DWORD)v62 || (v101 & 0x400) == 0 )
    {
      if ( a5 )
      {
        v93 = 0LL;
        v94 = 0LL;
        v92 = a5;
        v15 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v92, 0x18u, 0LL, 0);
        if ( v15 < 0 )
          goto LABEL_78;
      }
      if ( (v101 & 1) != 0 )
      {
        v37 = -1073741790;
      }
      else
      {
        v15 = NtQueryInformationFile(hDevice, &IoStatusBlock, v102, 0x28u, FileBasicInformation);
        if ( v15 < 0 )
        {
          if ( (a4 & 2) == 0 )
            goto LABEL_78;
          BytesReturned = 1;
          v84 = 1;
        }
        v99 = 0LL;
        v100 = 0LL;
        v15 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( v15 >= 0 || (a4 & 2) != 0 )
        {
          v16 = v58;
          goto LABEL_26;
        }
LABEL_78:
        v37 = v15;
      }
      BaseSetLastNTError(v37);
      goto LABEL_135;
    }
    LODWORD(v62) = 1;
    v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v85, 8u, FileAttributeTagInformation);
    if ( v14 < 0 || (v86 & 0x20000000) != 0 )
    {
      if ( v14 < 0 )
        goto LABEL_75;
      v38 = 1464;
      goto LABEL_89;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v15 = NtOpenFile(&FileHandle, v13, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v15 < 0 )
      goto LABEL_78;
  }
  if ( (a4 & 2) == 0 )
    goto LABEL_78;
  v16 = 1;
LABEL_26:
  v15 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v15 < 0 )
  {
    if ( (a4 & 2) == 0 )
      goto LABEL_78;
    v17 = *(_QWORD *)v72;
    v19 = Source;
  }
  else
  {
    LODWORD(v62) = 0;
    OpenOptions = v12;
    v17 = *(_QWORD *)v72;
    v18 = v13;
    v19 = Source;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (int)Source,
                          (int)FileHandle,
                          v18,
                          v72[0],
                          hDevice,
                          OpenOptions,
                          0x3Cu,
                          0LL,
                          FsInformation[0],
                          (__int64)&v62,
                          1) )
      goto LABEL_135;
  }
  v20 = a4 & 2;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, hDevice) )
    goto LABEL_135;
  if ( v16 )
  {
    v25 = -1;
    goto LABEL_36;
  }
  ComputerNameFromNtPathPresent = IsBasepGetComputerNameFromNtPathPresent();
  v22 = 0;
  v23 = ComputerNameFromNtPathPresent == 0;
  v24 = v103;
  if ( v23 )
  {
    LOBYTE(v22) = v20 != 0;
    v25 = -1;
    if ( BytesReturned )
      v24 = -1;
    v26 = BasepTransferEncryption(&hDevice, &v79, v101, v24, v22);
  }
  else
  {
    LOBYTE(v22) = v20 != 0;
    v25 = -1;
    if ( BytesReturned )
      v24 = -1;
    v26 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v79, v19, v17, v101, v24, v22);
  }
  if ( !v26 )
    goto LABEL_135;
  if ( !a6
    || (v96 = 0LL,
        v97 = 0LL,
        v95 = a6,
        v14 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v95, 0x18u, 0LL, 0),
        v14 >= 0) )
  {
LABEL_36:
    DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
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
        v52 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes);
        v27 = v59;
        if ( v52 >= 0 )
          v27 = 1;
        v59 = v27;
        if ( TargetHandle != (HANDLE)-1LL )
          CloseHandle(TargetHandle);
      }
    }
    v9 = v55;
    if ( !v55 )
    {
      FileW = -1LL;
      v29 = 0;
      v65 = 0;
      v30 = -1LL;
      do
        ++v30;
      while ( v19[v30] );
      v31 = 0;
      v76 = 0;
      v58 = 2 * v30 + 32;
      v32 = v58;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v58);
      Destination = Heap;
      if ( Heap )
      {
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
            v76 = v31;
          }
          v65 = ++v29;
        }
        if ( v31 )
        {
          v38 = 1175;
LABEL_89:
          RtlSetLastWin32Error(v38);
          goto LABEL_135;
        }
        v39 = -1LL;
        do
          ++v39;
        while ( Source[v39] );
        *(_QWORD *)v72 = 0LL;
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
          *(_QWORD *)v72 = v42;
          v43 = v58 - 2 * (i + 1);
          v44 = 0;
          v65 = 0;
          while ( FileW == -1 && v44 < 0x10 )
          {
            swprintf_s(
              Buffer,
              0x10uLL,
              L"%x",
              v25 & (v44 + (unsigned int)(((unsigned __int64)MEMORY[0x7FFE0004] * MEMORY[0x7FFE0320]) >> 24)));
            Heap = Destination;
            wcscpy_s(Destination, (unsigned __int64)v58 >> 1, Source);
            wcscpy_s(v42, (unsigned __int64)v43 >> 1, Buffer);
            FileW = (__int64)CreateFileW(Heap, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
            v65 = ++v44;
          }
          if ( FileW != -1 )
          {
LABEL_47:
            CloseHandle((HANDLE)FileW);
            v9 = v55;
            goto LABEL_48;
          }
        }
        RtlSetLastWin32Error(0x497u);
        v9 = v55;
        goto LABEL_136;
      }
      RtlSetLastWin32Error(0x497u);
      goto LABEL_135;
    }
    Heap = v55;
    Destination = v55;
LABEL_48:
    if ( RtlDosPathNameToNtPathName_U(Heap, &DestinationString, 0LL, 0LL) )
    {
      v71 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
      if ( !v71 )
      {
LABEL_128:
        v45 = 1175;
        goto LABEL_127;
      }
      v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
      v75 = v34;
      if ( v34 )
      {
        v35 = v71;
        *(_BYTE *)v71 = 1;
        v35[1] = 0LL;
        *((_DWORD *)v35 + 4) = DestinationString.Length;
        memcpy_0((char *)v35 + 20, DestinationString.Buffer, DestinationString.Length);
        if ( NtSetInformationFile(FileHandle, &IoStatusBlock, v35, DestinationString.Length + 24, FileRenameInformation) >= 0 )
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
            v67 = 1;
          }
          else
          {
            v60 = 1;
          }
          goto LABEL_136;
        }
        goto LABEL_128;
      }
      v45 = 1176;
    }
    else
    {
      v45 = 3;
    }
LABEL_127:
    RtlSetLastWin32Error(v45);
    goto LABEL_136;
  }
LABEL_75:
  BaseSetLastNTError(v14);
LABEL_135:
  v9 = v55;
LABEL_136:
  if ( !v60 && v59 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastError = GetLastError();
    BasepNotifyTrackingService(&hDevice, &v79);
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
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v74);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v71);
  if ( Destination && Destination != v9 )
  {
    if ( !v67 )
    {
      if ( a5 )
      {
        v50 = CreateFileW(Destination, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v50 != (HANDLE)-1LL )
        {
          v81 = 0LL;
          v82 = 0LL;
          v80 = a5;
          NtFsControlFile(v50, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v80, 0x18u, 0LL, 0);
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
