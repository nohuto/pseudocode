/*
 * XREFs of BasepCopyFileExW @ 0x1800499F0
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800450B0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180045C50 (CopyFile2.c)
 *     CopyFileExW @ 0x1800489D0 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180074B90 (PrivCopyFileExW.c)
 * Callees:
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     ReadFile @ 0x18002E700 (ReadFile.c)
 *     DeviceIoControl @ 0x18002EEF0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     GetOverlappedResult @ 0x180030750 (GetOverlappedResult.c)
 *     DeleteFileW @ 0x1800461C0 (DeleteFileW.c)
 *     SetFilePointer @ 0x180048090 (SetFilePointer.c)
 *     GetFileInformationByHandleEx @ 0x180048C00 (GetFileInformationByHandleEx.c)
 *     BasepProcessNameGrafting @ 0x18004991C (BasepProcessNameGrafting.c)
 *     BasepCopyCheckNoBuffering @ 0x18004B41C (BasepCopyCheckNoBuffering.c)
 *     WriteFile @ 0x18004B4C0 (WriteFile.c)
 *     CreateEventA @ 0x18004B690 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x18004B8F0 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     CreateEventW @ 0x180057E80 (CreateEventW.c)
 *     ResetEvent @ 0x180059350 (ResetEvent.c)
 *     SetFileAttributesW @ 0x180067F40 (SetFileAttributesW.c)
 *     BasepDisableLocalFileBuffering @ 0x1800774CC (BasepDisableLocalFileBuffering.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009B930 (BaseMarkFileForDelete.c)
 *     BasepRemotePrefetchSource @ 0x18009D230 (BasepRemotePrefetchSource.c)
 *     CopyNameGraftNow @ 0x18009D804 (CopyNameGraftNow.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 *a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10,
        __int64 *a11,
        void *a12)
{
  __int64 v13; // rsi
  unsigned int v14; // edi
  unsigned int v15; // ebx
  int *v16; // rax
  int v17; // r14d
  unsigned int v18; // r12d
  DWORD v19; // r14d
  int v20; // eax
  int v21; // r15d
  DWORD v22; // r13d
  SECURITY_INFORMATION v23; // r12d
  NTSTATUS v24; // r12d
  NTSTATUS v25; // eax
  int v26; // eax
  unsigned int v27; // r12d
  unsigned int v28; // ebx
  unsigned int *Heap; // rax
  unsigned int *v30; // r14
  NTSTATUS v31; // eax
  int v32; // ecx
  __int64 v33; // rdx
  unsigned int *v34; // r8
  int v35; // ebx
  const WCHAR *v36; // r13
  unsigned int v37; // eax
  char v38; // dl
  char v39; // r13
  unsigned int *v40; // r15
  int LastStatusValue; // r14d
  ULONG LastError; // r14d
  NTSTATUS v43; // ecx
  HANDLE EventW; // rax
  void *v45; // r14
  int v46; // ebx
  int v47; // eax
  __int64 v48; // rbx
  struct _TEB *v49; // rax
  ULONG CreateOptions; // ebx
  unsigned __int64 v51; // rcx
  __int16 v52; // bx
  HANDLE v53; // rbx
  DWORD v54; // r14d
  DWORD v55; // r15d
  DWORD v56; // ebx
  DWORD v57; // r12d
  BOOL v58; // eax
  BOOL OverlappedResult; // edi
  DWORD v60; // r8d
  _WORD *v61; // rdx
  int v62; // ecx
  HANDLE FileW; // rax
  NTSTATUS v64; // eax
  NTSTATUS v65; // ebx
  __int64 v67; // rbx
  int dwCreationDisposition; // [rsp+20h] [rbp-658h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-650h]
  int hTemplateFile; // [rsp+30h] [rbp-648h]
  int v71; // [rsp+70h] [rbp-608h]
  NTSTATUS v72; // [rsp+90h] [rbp-5E8h]
  int v73; // [rsp+90h] [rbp-5E8h]
  unsigned int v74; // [rsp+94h] [rbp-5E4h]
  HANDLE FileHandle; // [rsp+98h] [rbp-5E0h] BYREF
  char v76; // [rsp+A0h] [rbp-5D8h]
  PVOID P; // [rsp+A8h] [rbp-5D0h]
  DWORD v78; // [rsp+B0h] [rbp-5C8h]
  DWORD BytesReturned; // [rsp+B4h] [rbp-5C4h] BYREF
  char v80; // [rsp+B8h] [rbp-5C0h]
  int v81; // [rsp+BCh] [rbp-5BCh]
  HANDLE hFile; // [rsp+C0h] [rbp-5B8h] BYREF
  int v83; // [rsp+C8h] [rbp-5B0h] BYREF
  DWORD v84; // [rsp+CCh] [rbp-5ACh]
  __int64 v85; // [rsp+D0h] [rbp-5A8h] BYREF
  int v86; // [rsp+D8h] [rbp-5A0h]
  int v87; // [rsp+DCh] [rbp-59Ch]
  int v88; // [rsp+E0h] [rbp-598h] BYREF
  int v89; // [rsp+E4h] [rbp-594h]
  DWORD NumberOfBytesTransferred; // [rsp+E8h] [rbp-590h] BYREF
  LPCWSTR v91; // [rsp+F0h] [rbp-588h]
  void *lpBuffer; // [rsp+F8h] [rbp-580h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-578h] BYREF
  int v94; // [rsp+110h] [rbp-568h] BYREF
  int v95; // [rsp+114h] [rbp-564h] BYREF
  int v96; // [rsp+118h] [rbp-560h]
  SECURITY_INFORMATION SecurityInfo[2]; // [rsp+11Ch] [rbp-55Ch] BYREF
  int v98; // [rsp+124h] [rbp-554h] BYREF
  DWORD v99; // [rsp+128h] [rbp-550h]
  DWORD v100; // [rsp+12Ch] [rbp-54Ch]
  int v101; // [rsp+130h] [rbp-548h] BYREF
  int v102; // [rsp+134h] [rbp-544h]
  DWORD v103; // [rsp+138h] [rbp-540h] BYREF
  DWORD v104; // [rsp+13Ch] [rbp-53Ch]
  unsigned int *i; // [rsp+140h] [rbp-538h]
  int v106; // [rsp+148h] [rbp-530h]
  LPCWSTR lpFileName; // [rsp+150h] [rbp-528h]
  HANDLE TransactionHandle; // [rsp+158h] [rbp-520h] BYREF
  _WORD v109[4]; // [rsp+160h] [rbp-518h] BYREF
  int v110[2]; // [rsp+168h] [rbp-510h]
  int v111; // [rsp+170h] [rbp-508h] BYREF
  __int64 v112; // [rsp+174h] [rbp-504h] BYREF
  HANDLE Handle; // [rsp+180h] [rbp-4F8h] BYREF
  unsigned int v114; // [rsp+188h] [rbp-4F0h]
  int v115[2]; // [rsp+190h] [rbp-4E8h] BYREF
  char FsInformation[4]; // [rsp+198h] [rbp-4E0h] BYREF
  int v117; // [rsp+19Ch] [rbp-4DCh]
  __int64 *v118; // [rsp+1A0h] [rbp-4D8h]
  struct _OVERLAPPED Overlapped; // [rsp+1A8h] [rbp-4D0h] BYREF
  struct _OVERLAPPED hEvent; // [rsp+1C8h] [rbp-4B0h] BYREF
  __int64 v121; // [rsp+1E8h] [rbp-490h]
  __int64 v122; // [rsp+1F0h] [rbp-488h] BYREF
  HANDLE *v123; // [rsp+1F8h] [rbp-480h]
  __int64 *v124; // [rsp+200h] [rbp-478h]
  __int64 v125; // [rsp+208h] [rbp-470h]
  __int64 v126; // [rsp+210h] [rbp-468h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+218h] [rbp-460h] BYREF
  _QWORD v128[2]; // [rsp+250h] [rbp-428h] BYREF
  int v129; // [rsp+260h] [rbp-418h]
  int v130; // [rsp+280h] [rbp-3F8h]
  int *v131; // [rsp+2C0h] [rbp-3B8h]
  __int64 v132; // [rsp+2C8h] [rbp-3B0h]
  __int64 v133; // [rsp+2D0h] [rbp-3A8h]
  __int64 v134; // [rsp+2D8h] [rbp-3A0h]
  __int64 v135; // [rsp+2E0h] [rbp-398h]
  __int64 v136; // [rsp+2E8h] [rbp-390h]
  _WORD Buffer[2]; // [rsp+2F0h] [rbp-388h] BYREF
  int v138; // [rsp+2F4h] [rbp-384h]
  __int64 v139; // [rsp+2F8h] [rbp-380h]
  __int64 v140; // [rsp+300h] [rbp-378h]
  __int64 v141; // [rsp+308h] [rbp-370h]
  __int64 v142; // [rsp+310h] [rbp-368h]
  __int64 v143; // [rsp+318h] [rbp-360h]
  unsigned int v144; // [rsp+320h] [rbp-358h]
  _QWORD InBuffer[2]; // [rsp+328h] [rbp-350h] BYREF
  char FileInformation[8]; // [rsp+338h] [rbp-340h] BYREF
  DWORD nNumberOfBytesToRead[2]; // [rsp+340h] [rbp-338h] BYREF
  __int128 v148; // [rsp+350h] [rbp-328h] BYREF
  __int64 v149; // [rsp+360h] [rbp-318h]
  DWORD v150; // [rsp+370h] [rbp-308h]
  _BYTE v151[20]; // [rsp+378h] [rbp-300h] BYREF
  DWORD Size; // [rsp+38Ch] [rbp-2ECh]
  _DWORD Size_4[32]; // [rsp+390h] [rbp-2E8h] BYREF
  _DWORD v154[136]; // [rsp+410h] [rbp-268h] BYREF

  v118 = a3;
  v91 = a2;
  lpFileName = a1;
  v123 = a10;
  v126 = (__int64)a10;
  v124 = a11;
  v125 = (__int64)a11;
  TransactionHandle = a12;
  FileHandle = (HANDLE)-1LL;
  v13 = -1LL;
  hFile = (HANDLE)-1LL;
  v88 = 0;
  v14 = 0;
  v74 = 0;
  v94 = 0;
  v95 = 0;
  v83 = 0;
  P = 0LL;
  v111 = 0;
  memset_0(v128, 0, 0xA0uLL);
  v85 = 0LL;
  memset_0(Buffer, 0, 0x38uLL);
  SecurityInfo[0] = 0;
  v101 = -1;
  *(_QWORD *)v115 = 0LL;
  lpBuffer = 0LL;
  if ( (a8 & 0xFF3B87F0) != 0 || (a9 & 0xFFC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v15 = a9 | a8;
  LODWORD(a8) = a9 | a8;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  if ( v118 || a5 || a6 )
  {
    v128[1] = 0LL;
    v129 = 0;
    v16 = &v111;
    if ( a5 )
      v16 = a5;
    v131 = v16;
    v132 = a4;
    v133 = a6;
    v134 = a7;
    if ( v118 )
    {
      v135 = *v118;
      v136 = v118[1];
    }
    v85 = (__int64)v128;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  v130 = 1;
  if ( (v15 & 0x1000) == 0 && (unsigned int)BasepCopyCheckNoBuffering() )
  {
    v15 |= 0x1000u;
    LODWORD(a8) = v15;
  }
  if ( (v15 & 2) != 0 )
  {
    v15 &= 0xFFFEEFFF;
    LODWORD(a8) = v15;
    dword_1801F1030 = 0;
  }
  v17 = 0;
  if ( (v15 & 0x180) != 0 )
    v17 = 0x2000000;
  v102 = v17;
  v18 = ((v15 & 0x2020) != 0 ? 0x1000000 : 0) | ((v15 & 4) << 28) | 0x80000000;
  v114 = v18;
  v19 = ((v15 & 0x1000) << 17) | dword_1801F1030 | v17 | 0x8200000;
  v78 = v19;
  v106 = 0;
  v20 = 5;
  v96 = 5;
  if ( (v15 & 0x20000) != 0 )
    v20 = 7;
  v96 = v20;
  while ( 2 )
  {
    v84 = v20;
    BytesReturned = v18;
    v21 = v18;
    v81 = v18;
    v22 = v20;
    v104 = v20;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          FileHandle = CreateFileW(lpFileName, v21, v22, 0LL, 3u, v19, 0LL);
          if ( FileHandle != (HANDLE)-1LL )
            break;
          if ( (GetLastError() == 1314 || GetLastError() == 5) && (v21 & 0x1000000) != 0 )
          {
            v21 &= ~0x1000000u;
            goto LABEL_93;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v21 & 0x40000000) != 0 )
          {
            v21 &= ~0x40000000u;
            v81 = v21;
            if ( (v18 & 0x1000000) != 0 )
            {
              v21 |= 0x1000000u;
LABEL_93:
              v81 = v21;
            }
          }
          else
          {
            if ( (v22 & 2) != 0 )
            {
              if ( (v19 & 0x200000) == 0 )
                goto LABEL_69;
              v19 &= ~0x200000u;
              v78 = v19;
              v81 = v18;
              v22 = v84;
              v104 = v84;
            }
            else
            {
              v22 |= 2u;
              v104 = v22;
              v81 = v18;
              v19 &= ~0x20000000u;
              v78 = v19;
              v15 &= ~0x1000u;
              LODWORD(a8) = v15;
            }
            v21 = v18;
          }
        }
        v23 = 0;
        if ( !v106 )
        {
          v130 = 6;
          v106 = 1;
          v24 = BasepProcessNameGrafting(FileHandle, (__int64)&v94, &v95, &v83, v115, (__int64)&v101, v15);
          if ( v24 < 0 )
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v43 = v24;
LABEL_96:
            BaseSetLastNTError(v43);
            v30 = (unsigned int *)P;
            goto LABEL_225;
          }
          v23 = 0;
          if ( v94 )
          {
            EventW = CreateEventW(0LL, 0, 0, 0LL);
            v45 = EventW;
            if ( EventW )
            {
              v73 = CopyNameGraftNow(
                      FileHandle,
                      lpFileName,
                      v91,
                      dwCreationDisposition,
                      dwFlagsAndAttributes,
                      hTemplateFile,
                      (__int64)&a8,
                      EventW);
              CloseHandle(v45);
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
              v14 = v73 != 0;
              v74 = v14;
            }
            else
            {
              CloseHandle(FileHandle);
              FileHandle = (HANDLE)-1LL;
            }
            goto LABEL_69;
          }
          if ( !v95 )
          {
            v19 &= ~0x200000u;
            v78 = v19;
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            goto LABEL_102;
          }
        }
        v86 = 0;
        if ( v21 < 0 )
        {
          v23 = 32;
          v86 = 32;
          if ( (v15 & 0x410) == 0x10 )
            v23 = 36;
          v86 = v23;
          if ( (v15 & 0x40) != 0 )
          {
            v23 |= 3u;
            v86 = v23;
          }
        }
        if ( (v21 & 0x1000000) != 0 && (v15 & 0x20) != 0 )
        {
          v23 |= 8u;
          v86 = v23;
        }
        SecurityInfo[1] = v23;
        if ( (v19 & 0x20000000) != 0 || (v15 & 2) != 0 )
          goto LABEL_38;
        v25 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
        if ( v25 < 0 )
          goto LABEL_95;
        if ( (v117 & 0x10) != 0 && (v117 & 0x1000) == 0 )
          break;
        if ( (v19 & 0x40000000) == 0 )
          goto LABEL_38;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v19 &= ~0x40000000u;
        v78 = v19;
        dword_1801F1030 = 0;
        v18 = BytesReturned;
      }
      if ( (v19 & 0x40000000) != 0 )
        break;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v19 |= 0x40000000u;
      v78 = v19;
      dword_1801F1030 = 0x40000000;
LABEL_102:
      v18 = BytesReturned;
    }
    BasepDisableLocalFileBuffering(FileHandle);
    BasepRemotePrefetchSource(FileHandle);
LABEL_38:
    v26 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v27 = 0;
    if ( v26 < 0
      || (v26 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v148, 0x28u, FileBasicInformation), v26 < 0) )
    {
      BaseSetLastNTError(v26);
      goto LABEL_69;
    }
    v84 = v150;
    v128[0] = *(_QWORD *)nNumberOfBytesToRead;
    v28 = 4096;
    v87 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v28);
      v30 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_224:
        v14 = v74;
        v13 = (__int64)hFile;
        goto LABEL_225;
      }
      v28 = v87;
      v31 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v87 - 2, FileStreamInformation);
      v72 = v31;
      if ( v31 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v28 = 2 * v87;
        v87 *= 2;
        goto LABEL_73;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v28 = v87;
LABEL_73:
        v31 = v72;
        v30 = 0LL;
      }
      if ( v31 == -2147483643 || v31 == -1073741789 )
        continue;
      break;
    }
    if ( v118 || (a8 & 0x4002) != 0 )
    {
      Buffer[0] = (a8 & 2) != 0 ? 31387 : 19139;
      Buffer[1] = 56;
      v139 = v148;
      v140 = v149;
      v141 = *(_QWORD *)nNumberOfBytesToRead;
      v142 = *(_QWORD *)nNumberOfBytesToRead;
      v32 = 0;
      v138 = 0;
      v144 = 0;
      v143 = 0LL;
      if ( v30 )
      {
        v33 = 0LL;
        v121 = 0LL;
        v34 = v30;
        for ( i = v30; ; i = v34 )
        {
          v33 += *((_QWORD *)v34 + 1);
          v121 = v33;
          v138 = ++v32;
          if ( !*v34 )
            break;
          v34 = (unsigned int *)((char *)v34 + *v34);
        }
        v128[0] = v33;
        v142 = v33;
        v138 = v32 - 1;
      }
    }
    v148 = 0LL;
    v150 = 0;
    if ( (a8 & 2) != 0 && (v142 < 0x80000 || (v84 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      Buffer[0] = 19139;
    }
    v35 = v83;
    v36 = v91;
    v37 = BaseCopyStream(
            (int)lpFileName,
            (int)&FileHandle,
            v81,
            (int)v91,
            0LL,
            0,
            (PLARGE_INTEGER)nNumberOfBytesToRead,
            (__int64)&a8,
            (__int64)&hFile,
            (__int64)&v88,
            (__int64)&v112,
            (__int64)&v85,
            (__int64)Buffer,
            v83,
            v71,
            SecurityInfo[1],
            (__int64)SecurityInfo);
    v14 = v37;
    v74 = v37;
    if ( v35 && !v37 && (GetLastError() != 80 || (a8 & 1) == 0) )
    {
      v46 = v84 & 1;
      if ( (v84 & 1) == 0 )
        BaseMarkFileForDelete(hFile);
      if ( hFile != (HANDLE)-1LL )
      {
        CloseHandle(hFile);
        hFile = (HANDLE)-1LL;
      }
      if ( v46 )
      {
        SetFileAttributesW(v36, 0x80u);
        DeleteFileW(v36);
      }
      if ( FileHandle != (HANDLE)-1LL )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
      v19 = v78 & 0xFFDFFFFF;
      v78 &= ~0x200000u;
      v83 = 0;
      v15 = a8;
      v13 = (__int64)hFile;
      v14 = v74;
      v20 = v96;
      v18 = v114;
      continue;
    }
    break;
  }
  if ( !v14 || (a8 & 0x8000) != 0 || (v130 = 1, !v30) )
  {
    v13 = (__int64)hFile;
    goto LABEL_61;
  }
  HIDWORD(v112) = 0;
  v38 = 0;
  v76 = 0;
  v39 = 0;
  v80 = 0;
  v40 = v30;
  i = v30;
  v13 = (__int64)hFile;
  while ( 2 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v130 = 1;
      if ( v40[1] > 2 && *((_WORD *)v40 + 13) != 58 )
        break;
      if ( !*v40 )
        goto LABEL_60;
      v40 = (unsigned int *)((char *)v40 + *v40);
      i = v40;
    }
    HIDWORD(v112) = ++v27;
    if ( v14 == 2 && v85 )
    {
      if ( v27 >= v144 )
        *(_QWORD *)(v85 + 8) += v143;
      else
        *(_QWORD *)(v85 + 8) += *((_QWORD *)v40 + 1);
    }
    if ( !v38 )
    {
      v76 = 1;
      v47 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v154, 0x218u, FileFsAttributeInformation);
      if ( v47 >= 0 )
      {
        if ( (v154[0] & 0x40000) != 0 )
          v47 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v154, 0x218u, FileFsAttributeInformation);
        if ( v47 >= 0 && (v154[0] & 0x40000) != 0 )
        {
          v39 = 1;
          v80 = 1;
          goto LABEL_148;
        }
      }
      if ( v47 >= 0 )
        v47 = -1073741637;
      if ( (a8 & 0x3B87F0) != 0 )
      {
        v48 = v85;
        if ( v85 )
        {
          *(_DWORD *)(v85 + 20) = 1;
          *(_DWORD *)(v48 + 24) = RtlNtStatusToDosError(v47);
          *(_QWORD *)(v48 + 64) = 0LL;
          *(_QWORD *)(v48 + 32) = FileHandle;
          *(_QWORD *)(v48 + 40) = v13;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8LL) )
        {
          v49 = NtCurrentTeb();
          if ( v49 )
            LastStatusValue = v49->LastStatusValue;
          else
            LastStatusValue = -1073741811;
          v14 = 0;
          v74 = 0;
          v13 = (__int64)hFile;
          v40 = i;
          goto LABEL_165;
        }
      }
LABEL_148:
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || v144 != v27) )
      goto LABEL_165;
    if ( v14 != 2 )
    {
      v144 = v27;
      v143 = 0LL;
    }
    *(_QWORD *)v110 = v40 + 6;
    v109[0] = *((_WORD *)v40 + 2);
    v109[1] = v109[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v109;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v89 = 36;
    CreateOptions = 36;
    if ( v102 )
      CreateOptions = 16420;
    v89 = CreateOptions;
    if ( v83 )
    {
      CreateOptions |= 0x200000u;
      v89 = CreateOptions;
    }
    LastStatusValue = NtCreateFile(
                        &Handle,
                        0x80100000,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        0LL,
                        0,
                        5u,
                        1u,
                        CreateOptions,
                        0LL,
                        0);
    if ( LastStatusValue == -1073741757 )
      LastStatusValue = NtCreateFile(
                          &Handle,
                          0x80100000,
                          &ObjectAttributes,
                          &IoStatusBlock,
                          0LL,
                          0,
                          7u,
                          1u,
                          CreateOptions,
                          0LL,
                          0);
    if ( LastStatusValue < 0 )
      goto LABEL_166;
    v51 = (unsigned __int64)v109[0] >> 1;
    v52 = *(_WORD *)(*(_QWORD *)v110 + 2 * v51);
    *(_WORD *)(*(_QWORD *)v110 + 2 * v51) = 0;
    TransactionHandle = 0LL;
    v98 = a8 & 0xFFFEEFFE;
    v14 = BaseCopyStream(
            (int)lpFileName,
            (int)&Handle,
            v81,
            v110[0],
            v13,
            v88,
            (PLARGE_INTEGER)v40 + 1,
            (__int64)&v98,
            (__int64)&TransactionHandle,
            0LL,
            (__int64)&v112,
            (__int64)&v85,
            (__int64)Buffer,
            v83,
            v71,
            SecurityInfo[1],
            (__int64)SecurityInfo);
    v74 = v14;
    *(_WORD *)(*(_QWORD *)v110 + 2 * ((unsigned __int64)v109[0] >> 1)) = v52;
    NtClose(Handle);
    v53 = TransactionHandle;
    if ( TransactionHandle )
    {
      if ( v14 )
        LastStatusValue = NtSetInformationFile(TransactionHandle, &IoStatusBlock, &v148, 0x28u, FileBasicInformation);
      NtClose(v53);
    }
LABEL_165:
    if ( LastStatusValue < 0 )
    {
LABEL_166:
      v14 = 0;
      v74 = 0;
      BaseSetLastNTError(LastStatusValue);
    }
    if ( v14 )
    {
LABEL_174:
      if ( !*v40 )
        goto LABEL_60;
      v40 = (unsigned int *)((char *)v40 + *v40);
      i = v40;
      v38 = v76;
      continue;
    }
    break;
  }
  if ( !v39 )
  {
    v14 = 1;
    v74 = 1;
    goto LABEL_174;
  }
  if ( (!v85 || !*(_DWORD *)(v85 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete((HANDLE)v13);
LABEL_60:
  v36 = v91;
LABEL_61:
  if ( !v14 )
    goto LABEL_69;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_63;
  v54 = 0;
  NumberOfBytesTransferred = 0;
  v55 = 0;
  v100 = 0;
  v103 = 0;
  v56 = 0;
  v99 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(FileHandle, 0, 0LL, 0);
  SetFilePointer((HANDLE)v13, 0, 0LL, 0);
  v57 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v57 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v57 )
    goto LABEL_201;
  v130 = 3;
  if ( !v88 )
  {
    v58 = ReadFile(FileHandle, Buffer, v57, 0LL, &Overlapped);
    goto LABEL_189;
  }
  v14 = 0;
  v74 = 0;
  v25 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v151, 0x18u, FileFsSizeInformation);
  if ( v25 < 0
    || (v56 = Size,
        v99 = Size,
        v25 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v151, 0x18u, FileFsSizeInformation),
        v25 < 0) )
  {
LABEL_95:
    v43 = v25;
    goto LABEL_96;
  }
  if ( Size > v56 )
    v56 = Size;
  v99 = v56;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v56);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v30 = (unsigned int *)P;
    goto LABEL_224;
  }
  memset_0(lpBuffer, 0, v56);
  v58 = ReadFile(FileHandle, lpBuffer, v56, 0LL, &Overlapped);
  v13 = (__int64)hFile;
  v54 = NumberOfBytesTransferred;
LABEL_189:
  OverlappedResult = v58;
  if ( v58 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
    v54 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v54 >= v57 )
  {
    v130 = 4;
    if ( v88 )
    {
      v55 = v56;
      v100 = v56;
      v60 = v56;
      v61 = lpBuffer;
    }
    else
    {
      v55 = v54;
      v100 = v54;
      v60 = v54;
      v61 = Buffer;
    }
    v74 = WriteFile((HANDLE)v13, v61, v60, 0LL, &Overlapped);
    v14 = v74;
    if ( v74 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResult(0LL, &Overlapped, &v103, 1);
      v74 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v14 = 0;
    v74 = 0;
  }
LABEL_201:
  if ( !v14
    || v55 != v103
    || (v54 < 0x38 || v54 < v56)
    && (v122 = v54, NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v122, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v74 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_63:
  if ( v14 )
  {
    if ( v101 != -1 )
    {
      memset(&hEvent, 0, sizeof(hEvent));
      memset(InBuffer, 0, sizeof(InBuffer));
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl((HANDLE)v13, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &hEvent) && GetLastError() == 997 )
          GetOverlappedResult((HANDLE)v13, &hEvent, &BytesReturned, 1);
        ResetEvent(&hEvent.hEvent);
        InBuffer[1] = *(_QWORD *)nNumberOfBytesToRead;
        if ( !DeviceIoControl((HANDLE)v13, 0x980C8u, InBuffer, 0x10u, 0LL, 0, &BytesReturned, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResult((HANDLE)v13, &hEvent, &BytesReturned, 1);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v130 = 4;
    if ( NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v148, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle((HANDLE)v13);
      hFile = (HANDLE)-1LL;
      v62 = 128;
      v89 = 128;
      if ( v83 )
        v62 = 2097280;
      v89 = v62;
      FileW = CreateFileW(v36, 0x100u, 0, 0LL, 3u, v62 | (unsigned int)v102, 0LL);
      v13 = (__int64)FileW;
      hFile = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v148, 0x28u, FileBasicInformation);
    }
    memset_0(Size_4, 0, 0x74uLL);
    LastError = GetLastError();
    if ( GetFileInformationByHandleEx((HANDLE)v13, FileRemoteProtocolInfo, Size_4, 0x74u) )
    {
      if ( Size_4[1] == 3014656 )
      {
        v64 = NtFsControlFile((HANDLE)v13, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        v65 = v64;
        if ( v64 < 0 )
        {
          BaseMarkFileForDelete((HANDLE)v13);
          v14 = 0;
          v74 = 0;
          BaseSetLastNTError(v65);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(LastError);
  }
LABEL_69:
  v30 = (unsigned int *)P;
LABEL_225:
  if ( !v14 )
  {
    v67 = v85;
    if ( v85 )
    {
      if ( GetLastError() != 1235 && GetLastError() != 3050 )
      {
        *(_DWORD *)(v67 + 92) = GetLastError();
        BasepCopyFileCallback(6LL);
      }
    }
  }
  *v123 = FileHandle;
  *v124 = v13;
  RtlSetCurrentTransaction(0LL);
  if ( v30 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v74;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v74;
  }
  return v14;
}
