/*
 * XREFs of BasepCopyFileExW @ 0x18004D960
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180049720 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180049E90 (CopyFile2.c)
 *     CopyFileExW @ 0x18004C9E0 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x18004CAF0 (PrivCopyFileExW.c)
 * Callees:
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     DeviceIoControl @ 0x18003D170 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     ReadFile @ 0x18003D570 (ReadFile.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     GetOverlappedResultEx @ 0x18003F310 (GetOverlappedResultEx.c)
 *     GetFileInformationByHandleEx @ 0x180040E60 (GetFileInformationByHandleEx.c)
 *     SetFilePointer @ 0x1800494E0 (SetFilePointer.c)
 *     DeleteFileW @ 0x18004A230 (DeleteFileW.c)
 *     BasepProcessNameGrafting @ 0x18004D898 (BasepProcessNameGrafting.c)
 *     BasepCopyCheckNoBuffering @ 0x18004F37C (BasepCopyCheckNoBuffering.c)
 *     WriteFile @ 0x18004F420 (WriteFile.c)
 *     CreateEventA @ 0x18004F6A0 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x18004F800 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     CreateEventW @ 0x1800598E0 (CreateEventW.c)
 *     ResetEvent @ 0x18005C680 (ResetEvent.c)
 *     SetFileAttributesW @ 0x18006B870 (SetFileAttributesW.c)
 *     BasepRemotePrefetchSource @ 0x180083828 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x1800839A8 (BasepDisableLocalFileBuffering.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AD0A0 (BaseMarkFileForDelete.c)
 *     CopyNameGraftNow @ 0x1800AEE1C (CopyNameGraftNow.c)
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
  int v15; // ebx
  int *v16; // rax
  int v17; // r14d
  DWORD v18; // r12d
  DWORD v19; // r14d
  int v20; // eax
  signed int v21; // r15d
  DWORD v22; // r13d
  int v23; // r12d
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
  char v37; // dl
  char v38; // r13
  unsigned int *v39; // r15
  int LastStatusValue; // r14d
  ULONG LastError; // r14d
  NTSTATUS v42; // ecx
  HANDLE EventW; // rax
  void *v44; // r14
  int v45; // ebx
  int v46; // eax
  _QWORD *v47; // rbx
  struct _TEB *v48; // rax
  ULONG CreateOptions; // ebx
  unsigned __int64 v50; // rcx
  __int16 v51; // bx
  HANDLE v52; // rbx
  DWORD v53; // r14d
  DWORD v54; // r15d
  DWORD v55; // ebx
  DWORD v56; // r12d
  BOOL v57; // eax
  BOOL OverlappedResult; // edi
  DWORD v59; // r8d
  _WORD *v60; // rdx
  int v61; // ecx
  HANDLE FileW; // rax
  NTSTATUS v63; // eax
  NTSTATUS v64; // ebx
  _QWORD *v66; // rbx
  int dwCreationDisposition; // [rsp+20h] [rbp-658h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-650h]
  int hTemplateFile; // [rsp+30h] [rbp-648h]
  int v70; // [rsp+70h] [rbp-608h]
  NTSTATUS v71; // [rsp+90h] [rbp-5E8h]
  int v72; // [rsp+90h] [rbp-5E8h]
  unsigned int v73; // [rsp+94h] [rbp-5E4h]
  HANDLE FileHandle; // [rsp+98h] [rbp-5E0h] BYREF
  char v75; // [rsp+A0h] [rbp-5D8h]
  PVOID P; // [rsp+A8h] [rbp-5D0h]
  DWORD v77; // [rsp+B0h] [rbp-5C8h]
  DWORD BytesReturned; // [rsp+B4h] [rbp-5C4h] BYREF
  char v79; // [rsp+B8h] [rbp-5C0h]
  DWORD v80; // [rsp+BCh] [rbp-5BCh]
  HANDLE hFile; // [rsp+C0h] [rbp-5B8h] BYREF
  int v82; // [rsp+C8h] [rbp-5B0h] BYREF
  DWORD v83; // [rsp+CCh] [rbp-5ACh]
  _QWORD *v84; // [rsp+D0h] [rbp-5A8h] BYREF
  int v85; // [rsp+D8h] [rbp-5A0h]
  int v86; // [rsp+DCh] [rbp-59Ch]
  int v87; // [rsp+E0h] [rbp-598h] BYREF
  int v88; // [rsp+E4h] [rbp-594h]
  DWORD NumberOfBytesTransferred; // [rsp+E8h] [rbp-590h] BYREF
  LPCWSTR v90; // [rsp+F0h] [rbp-588h]
  void *lpBuffer; // [rsp+F8h] [rbp-580h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-578h] BYREF
  int v93; // [rsp+110h] [rbp-568h] BYREF
  int v94; // [rsp+114h] [rbp-564h] BYREF
  int v95; // [rsp+118h] [rbp-560h]
  int v96; // [rsp+11Ch] [rbp-55Ch] BYREF
  int v97; // [rsp+120h] [rbp-558h]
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
  unsigned int *v110; // [rsp+168h] [rbp-510h]
  int v111; // [rsp+170h] [rbp-508h] BYREF
  _BYTE v112[4]; // [rsp+174h] [rbp-504h] BYREF
  int v113; // [rsp+178h] [rbp-500h]
  HANDLE Handle; // [rsp+180h] [rbp-4F8h] BYREF
  DWORD v115; // [rsp+188h] [rbp-4F0h]
  char FsInformation[4]; // [rsp+190h] [rbp-4E8h] BYREF
  int v117; // [rsp+194h] [rbp-4E4h]
  __int64 *v118; // [rsp+198h] [rbp-4E0h]
  struct _OVERLAPPED Overlapped; // [rsp+1A0h] [rbp-4D8h] BYREF
  int v120[2]; // [rsp+1C0h] [rbp-4B8h] BYREF
  __int64 v121; // [rsp+1C8h] [rbp-4B0h]
  __int64 v122; // [rsp+1D0h] [rbp-4A8h] BYREF
  HANDLE *v123; // [rsp+1D8h] [rbp-4A0h]
  __int64 *v124; // [rsp+1E0h] [rbp-498h]
  __int64 v125; // [rsp+1E8h] [rbp-490h]
  __int64 v126; // [rsp+1F0h] [rbp-488h]
  struct _OVERLAPPED hEvent; // [rsp+1F8h] [rbp-480h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+218h] [rbp-460h] BYREF
  _QWORD v129[2]; // [rsp+250h] [rbp-428h] BYREF
  int v130; // [rsp+260h] [rbp-418h]
  int v131; // [rsp+280h] [rbp-3F8h]
  int *v132; // [rsp+2C0h] [rbp-3B8h]
  __int64 v133; // [rsp+2C8h] [rbp-3B0h]
  __int64 v134; // [rsp+2D0h] [rbp-3A8h]
  __int64 v135; // [rsp+2D8h] [rbp-3A0h]
  __int64 v136; // [rsp+2E0h] [rbp-398h]
  __int64 v137; // [rsp+2E8h] [rbp-390h]
  _WORD Buffer[2]; // [rsp+2F0h] [rbp-388h] BYREF
  int v139; // [rsp+2F4h] [rbp-384h]
  __int64 v140; // [rsp+2F8h] [rbp-380h]
  __int64 v141; // [rsp+300h] [rbp-378h]
  __int64 v142; // [rsp+308h] [rbp-370h]
  __int64 v143; // [rsp+310h] [rbp-368h]
  __int64 v144; // [rsp+318h] [rbp-360h]
  unsigned int v145; // [rsp+320h] [rbp-358h]
  char FileInformation[8]; // [rsp+328h] [rbp-350h] BYREF
  DWORD nNumberOfBytesToRead[4]; // [rsp+330h] [rbp-348h] BYREF
  __int64 InBuffer; // [rsp+340h] [rbp-338h] BYREF
  __int64 v149; // [rsp+348h] [rbp-330h]
  __int128 v150; // [rsp+350h] [rbp-328h] BYREF
  __int64 v151; // [rsp+360h] [rbp-318h]
  DWORD v152; // [rsp+370h] [rbp-308h]
  _BYTE v153[20]; // [rsp+378h] [rbp-300h] BYREF
  DWORD Size; // [rsp+38Ch] [rbp-2ECh]
  _DWORD Size_4[32]; // [rsp+390h] [rbp-2E8h] BYREF
  _DWORD v156[136]; // [rsp+410h] [rbp-268h] BYREF

  v118 = a3;
  v90 = a2;
  lpFileName = a1;
  v123 = a10;
  v126 = (__int64)a10;
  v124 = a11;
  v125 = (__int64)a11;
  TransactionHandle = a12;
  FileHandle = (HANDLE)-1LL;
  v13 = -1LL;
  hFile = (HANDLE)-1LL;
  v87 = 0;
  v14 = 0;
  v73 = 0;
  v93 = 0;
  v94 = 0;
  v82 = 0;
  P = 0LL;
  v111 = 0;
  memset_0(v129, 0, 0xA0uLL);
  v84 = 0LL;
  memset_0(Buffer, 0, 0x38uLL);
  v96 = 0;
  v101 = -1;
  *(_QWORD *)v120 = 0LL;
  lpBuffer = 0LL;
  if ( (a8 & 0xFE3B87F0) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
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
    v129[1] = 0LL;
    v130 = 0;
    v16 = &v111;
    if ( a5 )
      v16 = a5;
    v132 = v16;
    v133 = a4;
    v134 = a6;
    v135 = a7;
    if ( v118 )
    {
      v136 = *v118;
      v137 = v118[1];
    }
    v84 = v129;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  v131 = 1;
  if ( (v15 & 0x1000) == 0 && (unsigned int)BasepCopyCheckNoBuffering() )
  {
    v15 |= 0x1000u;
    LODWORD(a8) = v15;
  }
  if ( (v15 & 2) != 0 )
  {
    v15 &= 0xFFFEEFFF;
    LODWORD(a8) = v15;
    dword_180218060 = 0;
  }
  v17 = 0;
  if ( (v15 & 0x180) != 0 )
    v17 = 0x2000000;
  v102 = v17;
  v18 = ((v15 & 0xFC | 0xFFFFFFF8) << 28) | ((v15 & 0x2020) != 0 ? 0x1000000 : 0);
  v115 = v18;
  v19 = ((v15 & 0x1000) << 17) | dword_180218060 | v17 | 0x8200000;
  v77 = v19;
  v106 = 0;
  v20 = 5;
  v95 = 5;
  if ( (v15 & 0x20000) != 0 )
    v20 = 7;
  v95 = v20;
  while ( 2 )
  {
    v83 = v20;
    BytesReturned = v18;
    v21 = v18;
    v80 = v18;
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
            goto LABEL_99;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v21 & 0x40000000) != 0 )
          {
            v21 &= ~0x40000000u;
            v80 = v21;
            if ( (v18 & 0x1000000) != 0 )
            {
              v21 |= 0x1000000u;
LABEL_99:
              v80 = v21;
            }
          }
          else
          {
            if ( (v22 & 2) != 0 )
            {
              if ( (v19 & 0x200000) == 0 )
                goto LABEL_69;
              v19 &= ~0x200000u;
              v77 = v19;
              v80 = v18;
              v22 = v83;
              v104 = v83;
            }
            else
            {
              v22 |= 2u;
              v104 = v22;
              v80 = v18;
              v19 &= ~0x20000000u;
              v77 = v19;
              v15 &= ~0x1000u;
              LODWORD(a8) = v15;
            }
            v21 = v18;
          }
        }
        v23 = 0;
        if ( v106 )
          break;
        v131 = 6;
        v106 = 1;
        v24 = BasepProcessNameGrafting(FileHandle, (__int64)&v93, &v94, &v82, v120, (__int64)&v101, v15);
        if ( v24 < 0 )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v42 = v24;
LABEL_102:
          BaseSetLastNTError(v42);
          v30 = (unsigned int *)P;
          goto LABEL_226;
        }
        v23 = 0;
        if ( v93 )
        {
          EventW = CreateEventW(0LL, 0, 0, 0LL);
          v44 = EventW;
          if ( EventW )
          {
            v72 = CopyNameGraftNow(
                    FileHandle,
                    lpFileName,
                    v90,
                    dwCreationDisposition,
                    dwFlagsAndAttributes,
                    hTemplateFile,
                    (__int64)&a8,
                    EventW);
            CloseHandle(v44);
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v14 = v72 != 0;
            v73 = v14;
          }
          else
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
          }
          goto LABEL_69;
        }
        if ( v94 )
          break;
        v19 &= ~0x200000u;
        v77 = v19;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_93:
        v18 = BytesReturned;
      }
      v85 = 0;
      if ( v21 < 0 )
      {
        v23 = 32;
        v85 = 32;
        if ( (v15 & 0x410) == 0x10 )
          v23 = 36;
        v85 = v23;
        if ( (v15 & 0x40) != 0 )
        {
          v23 |= 3u;
          v85 = v23;
        }
      }
      if ( (v21 & 0x1000000) != 0 && (v15 & 0x20) != 0 )
      {
        v23 |= 8u;
        v85 = v23;
      }
      v97 = v23;
      if ( (v19 & 0x20000000) != 0 || (v15 & 2) != 0 )
        goto LABEL_38;
      v25 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
      if ( v25 < 0 )
        goto LABEL_101;
      if ( (v117 & 0x10) != 0 && (v117 & 0x1000) == 0 )
        break;
      if ( (v19 & 0x40000000) == 0 )
        goto LABEL_38;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v19 &= ~0x40000000u;
      v77 = v19;
      dword_180218060 = 0;
      v18 = BytesReturned;
    }
    if ( (v19 & 0x40000000) == 0 )
    {
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v19 |= 0x40000000u;
      v77 = v19;
      dword_180218060 = 0x40000000;
      goto LABEL_93;
    }
    BasepDisableLocalFileBuffering(FileHandle);
    BasepRemotePrefetchSource(FileHandle);
LABEL_38:
    v26 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v27 = 0;
    if ( v26 < 0
      || (v26 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v150, 0x28u, FileBasicInformation), v26 < 0) )
    {
      BaseSetLastNTError(v26);
      goto LABEL_69;
    }
    v83 = v152;
    v129[0] = *(_QWORD *)nNumberOfBytesToRead;
    v28 = 4096;
    v86 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v28);
      v30 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_225:
        v14 = v73;
        v13 = (__int64)hFile;
        goto LABEL_226;
      }
      v28 = v86;
      v31 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v86 - 2, FileStreamInformation);
      v71 = v31;
      if ( v31 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v28 = 2 * v86;
        v86 *= 2;
        goto LABEL_75;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v28 = v86;
LABEL_75:
        v31 = v71;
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
      v140 = v150;
      v141 = v151;
      v142 = *(_QWORD *)nNumberOfBytesToRead;
      v143 = *(_QWORD *)nNumberOfBytesToRead;
      v32 = 0;
      v139 = 0;
      v145 = 0;
      v144 = 0LL;
      if ( v30 )
      {
        v33 = 0LL;
        v121 = 0LL;
        v34 = v30;
        for ( i = v30; ; i = v34 )
        {
          v33 += *((_QWORD *)v34 + 1);
          v121 = v33;
          v139 = ++v32;
          if ( !*v34 )
            break;
          v34 = (unsigned int *)((char *)v34 + *v34);
        }
        v129[0] = v33;
        v143 = v33;
        v139 = v32 - 1;
      }
    }
    v150 = 0LL;
    v152 = 0;
    if ( (a8 & 2) != 0 && (v143 < 0x80000 || (v83 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      Buffer[0] = 19139;
    }
    v35 = v82;
    v36 = v90;
    v14 = BaseCopyStream(
            (_DWORD)lpFileName,
            (unsigned int)&FileHandle,
            v80,
            (_DWORD)v90,
            0LL,
            0,
            (__int64)nNumberOfBytesToRead,
            (__int64)&a8,
            (__int64)&hFile,
            (__int64)&v87,
            (__int64)v112,
            (__int64)&v84,
            (__int64)Buffer,
            v82,
            v70,
            v97,
            (__int64)&v96);
    v73 = v14;
    if ( v35 )
    {
      if ( v14 )
        goto LABEL_54;
      if ( GetLastError() == 80 && (a8 & 1) != 0 )
        break;
      v45 = v83 & 1;
      if ( (v83 & 1) == 0 )
        BaseMarkFileForDelete(hFile);
      if ( hFile != (HANDLE)-1LL )
      {
        CloseHandle(hFile);
        hFile = (HANDLE)-1LL;
      }
      if ( v45 )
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
      v19 = v77 & 0xFFDFFFFF;
      v77 &= ~0x200000u;
      v82 = 0;
      v15 = a8;
      v13 = (__int64)hFile;
      v20 = v95;
      v18 = v115;
      continue;
    }
    break;
  }
  if ( !v14 )
  {
LABEL_73:
    v13 = (__int64)hFile;
    goto LABEL_61;
  }
LABEL_54:
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_73;
  v131 = 1;
  if ( !v30 )
    goto LABEL_73;
  v113 = 0;
  v37 = 0;
  v75 = 0;
  v38 = 0;
  v79 = 0;
  v39 = v30;
  i = v30;
  v13 = (__int64)hFile;
  while ( 1 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v131 = 1;
      if ( v39[1] > 2 && *((_WORD *)v39 + 13) != 58 )
        break;
      if ( !*v39 )
        goto LABEL_60;
      v39 = (unsigned int *)((char *)v39 + *v39);
      i = v39;
    }
    v113 = ++v27;
    if ( v14 == 2 && v84 )
    {
      if ( v27 >= v145 )
        v84[1] += v144;
      else
        v84[1] += *((_QWORD *)v39 + 1);
    }
    if ( !v37 )
    {
      v75 = 1;
      v46 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v156, 0x218u, FileFsAttributeInformation);
      if ( v46 < 0 )
        goto LABEL_139;
      if ( (v156[0] & 0x40000) != 0 )
        v46 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v156, 0x218u, FileFsAttributeInformation);
      if ( v46 >= 0 && (v156[0] & 0x40000) != 0 )
      {
        v38 = 1;
        v79 = 1;
      }
      else
      {
LABEL_139:
        if ( v46 >= 0 )
          v46 = -1073741637;
        if ( (a8 & 0x13B87F0) != 0 )
        {
          v47 = v84;
          if ( v84 )
          {
            *((_DWORD *)v84 + 5) = 1;
            *((_DWORD *)v47 + 6) = RtlNtStatusToDosError(v46);
            v47[8] = 0LL;
            v47[4] = FileHandle;
            v47[5] = v13;
          }
          if ( !(unsigned int)BasepCopyFileCallback(8LL) )
          {
            v48 = NtCurrentTeb();
            if ( v48 )
              LastStatusValue = v48->LastStatusValue;
            else
              LastStatusValue = -1073741811;
            v14 = 0;
            v73 = 0;
            v13 = (__int64)hFile;
            v39 = i;
            goto LABEL_166;
          }
        }
      }
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || v145 != v27) )
      goto LABEL_166;
    if ( v14 != 2 )
    {
      v145 = v27;
      v144 = 0LL;
    }
    v110 = v39 + 6;
    v109[0] = *((_WORD *)v39 + 2);
    v109[1] = v109[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v109;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v88 = 36;
    CreateOptions = 36;
    if ( v102 )
      CreateOptions = 16420;
    v88 = CreateOptions;
    if ( v82 )
    {
      CreateOptions |= 0x200000u;
      v88 = CreateOptions;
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
    if ( LastStatusValue >= 0 )
    {
      v50 = (unsigned __int64)v109[0] >> 1;
      v51 = *((_WORD *)v110 + v50);
      *((_WORD *)v110 + v50) = 0;
      TransactionHandle = 0LL;
      v98 = a8 & 0xFFFEEFFE;
      v14 = BaseCopyStream(
              (_DWORD)lpFileName,
              (unsigned int)&Handle,
              v80,
              (_DWORD)v110,
              v13,
              v87,
              (__int64)(v39 + 2),
              (__int64)&v98,
              (__int64)&TransactionHandle,
              0LL,
              (__int64)v112,
              (__int64)&v84,
              (__int64)Buffer,
              v82,
              v70,
              v97,
              (__int64)&v96);
      v73 = v14;
      *((_WORD *)v110 + ((unsigned __int64)v109[0] >> 1)) = v51;
      NtClose(Handle);
      v52 = TransactionHandle;
      if ( TransactionHandle )
      {
        if ( v14 )
          LastStatusValue = NtSetInformationFile(TransactionHandle, &IoStatusBlock, &v150, 0x28u, FileBasicInformation);
        NtClose(v52);
      }
LABEL_166:
      if ( LastStatusValue >= 0 )
        goto LABEL_168;
    }
    v14 = 0;
    v73 = 0;
    BaseSetLastNTError(LastStatusValue);
LABEL_168:
    if ( v14 )
      goto LABEL_175;
    if ( v38 )
      break;
    v14 = 1;
    v73 = 1;
LABEL_175:
    if ( !*v39 )
      goto LABEL_60;
    v39 = (unsigned int *)((char *)v39 + *v39);
    i = v39;
    v37 = v75;
  }
  if ( (!v84 || !*((_DWORD *)v84 + 26)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete((HANDLE)v13);
LABEL_60:
  v36 = v90;
LABEL_61:
  if ( !v14 )
    goto LABEL_69;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_63;
  v53 = 0;
  NumberOfBytesTransferred = 0;
  v54 = 0;
  v100 = 0;
  v103 = 0;
  v55 = 0;
  v99 = 0;
  memset_0(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(FileHandle, 0, 0LL, 0);
  SetFilePointer((HANDLE)v13, 0, 0LL, 0);
  v56 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v56 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v56 )
    goto LABEL_202;
  v131 = 3;
  if ( !v87 )
  {
    v57 = ReadFile(FileHandle, Buffer, v56, 0LL, &Overlapped);
    goto LABEL_190;
  }
  v14 = 0;
  v73 = 0;
  v25 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v153, 0x18u, FileFsSizeInformation);
  if ( v25 < 0
    || (v55 = Size,
        v99 = Size,
        v25 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v153, 0x18u, FileFsSizeInformation),
        v25 < 0) )
  {
LABEL_101:
    v42 = v25;
    goto LABEL_102;
  }
  if ( Size > v55 )
    v55 = Size;
  v99 = v55;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v55);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v30 = (unsigned int *)P;
    goto LABEL_225;
  }
  memset_0(lpBuffer, 0, v55);
  v57 = ReadFile(FileHandle, lpBuffer, v55, 0LL, &Overlapped);
  v13 = (__int64)hFile;
  v53 = NumberOfBytesTransferred;
LABEL_190:
  OverlappedResult = v57;
  if ( v57 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &NumberOfBytesTransferred, 0xFFFFFFFF, 0);
    v53 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v53 >= v56 )
  {
    v131 = 4;
    if ( v87 )
    {
      v54 = v55;
      v100 = v55;
      v59 = v55;
      v60 = lpBuffer;
    }
    else
    {
      v54 = v53;
      v100 = v53;
      v59 = v53;
      v60 = Buffer;
    }
    v73 = WriteFile((HANDLE)v13, v60, v59, 0LL, &Overlapped);
    v14 = v73;
    if ( v73 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &v103, 0xFFFFFFFF, 0);
      v73 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v14 = 0;
    v73 = 0;
  }
LABEL_202:
  if ( !v14
    || v54 != v103
    || (v53 < 0x38 || v53 < v55)
    && (v122 = v53, NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v122, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v73 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_63:
  if ( v14 )
  {
    if ( v101 != -1 )
    {
      memset_0(&hEvent, 0, sizeof(hEvent));
      InBuffer = 0LL;
      v149 = 0LL;
      hEvent.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( hEvent.hEvent )
      {
        if ( !DeviceIoControl((HANDLE)v13, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &hEvent) && GetLastError() == 997 )
          GetOverlappedResultEx((HANDLE)(v13 | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        ResetEvent(&hEvent.hEvent);
        v149 = *(_QWORD *)nNumberOfBytesToRead;
        if ( !DeviceIoControl((HANDLE)v13, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, &hEvent)
          && GetLastError() == 997 )
        {
          GetOverlappedResultEx((HANDLE)(v13 | 1), &hEvent, &BytesReturned, 0xFFFFFFFF, 0);
        }
        CloseHandle(hEvent.hEvent);
      }
    }
    v131 = 4;
    if ( NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v150, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle((HANDLE)v13);
      hFile = (HANDLE)-1LL;
      v61 = 128;
      v88 = 128;
      if ( v82 )
        v61 = 2097280;
      v88 = v61;
      FileW = CreateFileW(v36, 0x100u, 0, 0LL, 3u, v61 | (unsigned int)v102, 0LL);
      v13 = (__int64)FileW;
      hFile = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v150, 0x28u, FileBasicInformation);
    }
    memset_0(Size_4, 0, 0x74uLL);
    LastError = GetLastError();
    if ( GetFileInformationByHandleEx((HANDLE)v13, FileRemoteProtocolInfo, Size_4, 0x74u) )
    {
      if ( Size_4[1] == 3014656 )
      {
        v63 = NtFsControlFile((HANDLE)v13, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        v64 = v63;
        if ( v63 < 0 )
        {
          BaseMarkFileForDelete((HANDLE)v13);
          v14 = 0;
          v73 = 0;
          BaseSetLastNTError(v64);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(LastError);
  }
LABEL_69:
  v30 = (unsigned int *)P;
LABEL_226:
  if ( !v14 )
  {
    v66 = v84;
    if ( v84 )
    {
      if ( GetLastError() != 1235 && GetLastError() != 3050 )
      {
        *((_DWORD *)v66 + 23) = GetLastError();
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
    v14 = v73;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v73;
  }
  return v14;
}
