/*
 * XREFs of BasepCopyFileExW @ 0x180062D00
 * Callers:
 *     CopyFile2 @ 0x1800626F0 (CopyFile2.c)
 *     CopyFileExW @ 0x180062850 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180062960 (PrivCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x18006C5A0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     DeleteFileW @ 0x18000E190 (DeleteFileW.c)
 *     CreateEventW @ 0x180012F40 (CreateEventW.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     GetOverlappedResultEx @ 0x180015400 (GetOverlappedResultEx.c)
 *     BasepCopyFileCallback @ 0x180015500 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     WriteFile @ 0x1800427B0 (WriteFile.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 *     ReadFile @ 0x180042D50 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     SetFilePointer @ 0x180059900 (SetFilePointer.c)
 *     ResetEvent @ 0x18005F640 (ResetEvent.c)
 *     BasepCopyCheckNoBuffering @ 0x18006472C (BasepCopyCheckNoBuffering.c)
 *     GetFileInformationByHandleEx @ 0x1800647D0 (GetFileInformationByHandleEx.c)
 *     BasepProcessNameGrafting @ 0x1800649A0 (BasepProcessNameGrafting.c)
 *     SetFileAttributesW @ 0x1800728B0 (SetFileAttributesW.c)
 *     BasepRemotePrefetchSource @ 0x180081C04 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x180081D88 (BasepDisableLocalFileBuffering.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AEB60 (BaseMarkFileForDelete.c)
 *     CopyNameGraftNow @ 0x1800B0C1C (CopyNameGraftNow.c)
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
  DWORD v17; // r12d
  DWORD v18; // r14d
  int v19; // eax
  signed int v20; // r15d
  DWORD v21; // r13d
  SECURITY_INFORMATION v22; // r12d
  int v23; // r12d
  NTSTATUS v24; // eax
  int v25; // eax
  unsigned int v26; // r12d
  unsigned int v27; // ebx
  unsigned int *Heap; // rax
  unsigned int *v29; // r14
  NTSTATUS v30; // eax
  int v31; // ecx
  __int64 v32; // rdx
  unsigned int *v33; // r8
  int v34; // ebx
  const WCHAR *v35; // r13
  char v36; // dl
  char v37; // r13
  unsigned int *v38; // r15
  int LastStatusValue; // r14d
  ULONG LastError; // r14d
  NTSTATUS v41; // ecx
  HANDLE EventW; // rax
  void *v43; // r14
  int v44; // ebx
  int v45; // eax
  __int64 v46; // rbx
  struct _TEB *v47; // rax
  ULONG CreateOptions; // ebx
  unsigned __int64 v49; // rcx
  WCHAR v50; // bx
  HANDLE v51; // rbx
  DWORD v52; // r14d
  DWORD v53; // r15d
  DWORD v54; // ebx
  DWORD v55; // r12d
  BOOL v56; // eax
  BOOL OverlappedResult; // edi
  DWORD v58; // r8d
  _WORD *v59; // rdx
  int v60; // eax
  HANDLE FileW; // rax
  NTSTATUS v62; // eax
  NTSTATUS v63; // ebx
  __int64 v65; // rbx
  int dwCreationDisposition; // [rsp+20h] [rbp-658h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-650h]
  int hTemplateFile; // [rsp+30h] [rbp-648h]
  int v69; // [rsp+70h] [rbp-608h]
  NTSTATUS v70; // [rsp+90h] [rbp-5E8h]
  int v71; // [rsp+90h] [rbp-5E8h]
  unsigned int v72; // [rsp+94h] [rbp-5E4h]
  HANDLE FileHandle; // [rsp+98h] [rbp-5E0h] BYREF
  char v74; // [rsp+A0h] [rbp-5D8h]
  PVOID P; // [rsp+A8h] [rbp-5D0h]
  DWORD v76; // [rsp+B0h] [rbp-5C8h]
  DWORD BytesReturned; // [rsp+B4h] [rbp-5C4h] BYREF
  char v78; // [rsp+B8h] [rbp-5C0h]
  int v79; // [rsp+BCh] [rbp-5BCh]
  HANDLE hFile; // [rsp+C0h] [rbp-5B8h] BYREF
  int v81; // [rsp+C8h] [rbp-5B0h] BYREF
  DWORD v82; // [rsp+CCh] [rbp-5ACh]
  _QWORD *v83; // [rsp+D0h] [rbp-5A8h] BYREF
  int v84; // [rsp+D8h] [rbp-5A0h]
  int v85; // [rsp+DCh] [rbp-59Ch]
  int v86; // [rsp+E0h] [rbp-598h] BYREF
  int v87; // [rsp+E4h] [rbp-594h]
  DWORD NumberOfBytesTransferred; // [rsp+E8h] [rbp-590h] BYREF
  LPCWSTR v89; // [rsp+F0h] [rbp-588h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-580h] BYREF
  void *lpBuffer; // [rsp+108h] [rbp-570h]
  DWORD v92; // [rsp+110h] [rbp-568h]
  int v93; // [rsp+114h] [rbp-564h]
  int v94; // [rsp+118h] [rbp-560h] BYREF
  int v95; // [rsp+11Ch] [rbp-55Ch] BYREF
  int v96; // [rsp+120h] [rbp-558h]
  int v97; // [rsp+124h] [rbp-554h] BYREF
  SECURITY_INFORMATION v98; // [rsp+128h] [rbp-550h]
  int v99; // [rsp+12Ch] [rbp-54Ch] BYREF
  DWORD v100; // [rsp+130h] [rbp-548h]
  DWORD v101; // [rsp+134h] [rbp-544h]
  int v102; // [rsp+138h] [rbp-540h] BYREF
  DWORD v103; // [rsp+13Ch] [rbp-53Ch] BYREF
  unsigned int *i; // [rsp+140h] [rbp-538h]
  LPCWSTR lpFileName; // [rsp+148h] [rbp-530h]
  HANDLE TransactionHandle; // [rsp+150h] [rbp-528h] BYREF
  _WORD v107[4]; // [rsp+158h] [rbp-520h] BYREF
  const WCHAR *v108; // [rsp+160h] [rbp-518h]
  DWORD v109; // [rsp+168h] [rbp-510h] BYREF
  int v110; // [rsp+16Ch] [rbp-50Ch]
  int v111; // [rsp+170h] [rbp-508h]
  DWORD v112; // [rsp+174h] [rbp-504h]
  int v113; // [rsp+178h] [rbp-500h]
  HANDLE Handle; // [rsp+180h] [rbp-4F8h] BYREF
  int v115; // [rsp+188h] [rbp-4F0h] BYREF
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
  DWORD nNumberOfBytesToRead[2]; // [rsp+330h] [rbp-348h] BYREF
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
  v89 = a2;
  lpFileName = a1;
  v123 = a10;
  v125 = (__int64)a10;
  v124 = a11;
  v126 = (__int64)a11;
  TransactionHandle = a12;
  FileHandle = (HANDLE)-1LL;
  v13 = -1LL;
  hFile = (HANDLE)-1LL;
  v86 = 0;
  v14 = 0;
  v72 = 0;
  v94 = 0;
  v95 = 0;
  v81 = 0;
  P = 0LL;
  v115 = 0;
  memset_0(v129, 0, 0xA0uLL);
  v83 = 0LL;
  memset_0(Buffer, 0, 0x38uLL);
  v97 = 0;
  v102 = -1;
  *(_QWORD *)v120 = 0LL;
  lpBuffer = 0LL;
  if ( (a8 & 0xFF3B87F0) != 0 || (a9 & 0xFEC4780F) != 0 || (a8 & 0x4002) == 0x4002 )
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
    v16 = &v115;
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
    v83 = v129;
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
    dword_180231290 = 0;
  }
  v110 = v15 & 0x180;
  v113 = v110 != 0 ? 0x2000000 : 0;
  v17 = ((v15 & 0xFC | 0xFFFFFFF8) << 28) | ((v15 & 0x2020) != 0 ? 0x1000000 : 0);
  v112 = v17;
  v18 = ((v15 & 0x1000) << 17) | dword_180231290 | v113 | 0x8200000;
  v76 = v18;
  v93 = 0;
  v19 = 5;
  v96 = 5;
  if ( (v15 & 0x20000) != 0 )
    v19 = 7;
  v96 = v19;
  while ( 2 )
  {
    v82 = v19;
    BytesReturned = v17;
    v20 = v17;
    v79 = v17;
    v21 = v19;
    v92 = v19;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          FileHandle = CreateFileW(lpFileName, v20, v21, 0LL, 3u, v18, 0LL);
          if ( FileHandle != (HANDLE)-1LL )
            break;
          if ( (GetLastError() == 1314 || GetLastError() == 5) && (v20 & 0x1000000) != 0 )
          {
            v20 &= ~0x1000000u;
            goto LABEL_95;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v20 & 0x40000000) != 0 )
          {
            v20 &= ~0x40000000u;
            v79 = v20;
            if ( (v17 & 0x1000000) != 0 )
            {
              v20 |= 0x1000000u;
LABEL_95:
              v79 = v20;
            }
          }
          else
          {
            if ( (v21 & 2) != 0 )
            {
              if ( (v18 & 0x200000) == 0 )
                goto LABEL_66;
              v18 &= ~0x200000u;
              v76 = v18;
              v79 = v17;
              v21 = v82;
              v92 = v82;
            }
            else
            {
              v21 |= 2u;
              v92 = v21;
              v79 = v17;
              v18 &= ~0x20000000u;
              v76 = v18;
              v15 &= ~0x1000u;
              LODWORD(a8) = v15;
            }
            v20 = v17;
          }
        }
        v22 = 0;
        if ( v93 )
          break;
        v131 = 6;
        v93 = 1;
        v23 = BasepProcessNameGrafting((int)FileHandle, (int)&v94, (int)&v95, (int)&v81, v120, (__int64)&v102, v15);
        if ( v23 < 0 )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v41 = v23;
LABEL_98:
          BaseSetLastNTError(v41);
          v29 = (unsigned int *)P;
          goto LABEL_224;
        }
        v22 = 0;
        if ( v94 )
        {
          EventW = CreateEventW(0LL, 0, 0, 0LL);
          v43 = EventW;
          if ( EventW )
          {
            v71 = CopyNameGraftNow(
                    FileHandle,
                    lpFileName,
                    v89,
                    dwCreationDisposition,
                    dwFlagsAndAttributes,
                    hTemplateFile,
                    (__int64)&a8,
                    EventW);
            CloseHandle(v43);
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v14 = v71 != 0;
            v72 = v14;
          }
          else
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
          }
          goto LABEL_66;
        }
        if ( v95 )
          break;
        v18 &= ~0x200000u;
        v76 = v18;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_89:
        v17 = BytesReturned;
      }
      v84 = 0;
      if ( v20 < 0 )
      {
        v22 = 32;
        v84 = 32;
        if ( (v15 & 0x410) == 0x10 )
          v22 = 36;
        v84 = v22;
        if ( (v15 & 0x40) != 0 )
        {
          v22 |= 3u;
          v84 = v22;
        }
      }
      if ( (v20 & 0x1000000) != 0 && (v15 & 0x20) != 0 )
      {
        v22 |= 8u;
        v84 = v22;
      }
      v98 = v22;
      if ( (v18 & 0x20000000) != 0 || (v15 & 2) != 0 )
        goto LABEL_35;
      v24 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
      if ( v24 < 0 )
        goto LABEL_97;
      if ( (v117 & 0x10) != 0 && (v117 & 0x1000) == 0 )
        break;
      if ( (v18 & 0x40000000) == 0 )
        goto LABEL_35;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v18 &= ~0x40000000u;
      v76 = v18;
      dword_180231290 = 0;
      v17 = BytesReturned;
    }
    if ( (v18 & 0x40000000) == 0 )
    {
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v18 |= 0x40000000u;
      v76 = v18;
      dword_180231290 = 0x40000000;
      goto LABEL_89;
    }
    BasepDisableLocalFileBuffering(FileHandle);
    BasepRemotePrefetchSource(FileHandle);
LABEL_35:
    v25 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v26 = 0;
    if ( v25 < 0
      || (v25 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v150, 0x28u, FileBasicInformation), v25 < 0) )
    {
      BaseSetLastNTError(v25);
      goto LABEL_66;
    }
    v82 = v152;
    v129[0] = *(_QWORD *)nNumberOfBytesToRead;
    v27 = 4096;
    v85 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v27);
      v29 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_223:
        v14 = v72;
        v13 = (__int64)hFile;
        goto LABEL_224;
      }
      v27 = v85;
      v30 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v85 - 2, FileStreamInformation);
      v70 = v30;
      if ( v30 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v27 = 2 * v85;
        v85 *= 2;
        goto LABEL_71;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v27 = v85;
LABEL_71:
        v30 = v70;
        v29 = 0LL;
      }
      if ( v30 == -2147483643 || v30 == -1073741789 )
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
      v31 = 0;
      v139 = 0;
      v145 = 0;
      v144 = 0LL;
      if ( v29 )
      {
        v32 = 0LL;
        v121 = 0LL;
        v33 = v29;
        for ( i = v29; ; i = v33 )
        {
          v32 += *((_QWORD *)v33 + 1);
          v121 = v32;
          v139 = ++v31;
          if ( !*v33 )
            break;
          v33 = (unsigned int *)((char *)v33 + *v33);
        }
        v129[0] = v32;
        v143 = v32;
        v139 = v31 - 1;
      }
    }
    v150 = 0LL;
    v152 = 0;
    if ( (a8 & 2) != 0 && (v143 < 0x80000 || (v82 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      Buffer[0] = 19139;
    }
    v34 = v81;
    v35 = v89;
    v14 = BaseCopyStream(
            (wchar_t *)lpFileName,
            &FileHandle,
            v79,
            v89,
            0LL,
            0,
            (LARGE_INTEGER *)nNumberOfBytesToRead,
            (int *)&a8,
            &hFile,
            &v86,
            &v109,
            (__int64 *)&v83,
            Buffer,
            v81,
            v69,
            v98,
            &v97);
    v72 = v14;
    if ( v34 )
    {
      if ( v14 )
        goto LABEL_51;
      if ( GetLastError() == 80 && (a8 & 1) != 0 )
        break;
      v44 = v82 & 1;
      if ( (v82 & 1) == 0 )
        BaseMarkFileForDelete(hFile);
      if ( hFile != (HANDLE)-1LL )
      {
        CloseHandle(hFile);
        hFile = (HANDLE)-1LL;
      }
      if ( v44 )
      {
        SetFileAttributesW(v35, 0x80u);
        DeleteFileW(v35);
      }
      if ( FileHandle != (HANDLE)-1LL )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
      v18 = v76 & 0xFFDFFFFF;
      v76 &= ~0x200000u;
      v81 = 0;
      v15 = a8;
      v13 = (__int64)hFile;
      v19 = v96;
      v17 = v112;
      continue;
    }
    break;
  }
  if ( !v14 )
  {
LABEL_72:
    v13 = (__int64)hFile;
    goto LABEL_58;
  }
LABEL_51:
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_72;
  v131 = 1;
  if ( !v29 )
    goto LABEL_72;
  v111 = 0;
  v36 = 0;
  v74 = 0;
  v37 = 0;
  v78 = 0;
  v38 = v29;
  i = v29;
  v13 = (__int64)hFile;
  while ( 1 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v131 = 1;
      if ( v38[1] > 2 && *((_WORD *)v38 + 13) != 58 )
        break;
      if ( !*v38 )
        goto LABEL_57;
      v38 = (unsigned int *)((char *)v38 + *v38);
      i = v38;
    }
    v111 = ++v26;
    if ( v14 == 2 && v83 )
    {
      if ( v26 >= v145 )
        v83[1] += v144;
      else
        v83[1] += *((_QWORD *)v38 + 1);
    }
    if ( !v36 )
    {
      v74 = 1;
      v45 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v156, 0x218u, FileFsAttributeInformation);
      if ( v45 < 0 )
        goto LABEL_137;
      if ( (v156[0] & 0x40000) != 0 )
        v45 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v156, 0x218u, FileFsAttributeInformation);
      if ( v45 >= 0 && (v156[0] & 0x40000) != 0 )
      {
        v37 = 1;
        v78 = 1;
      }
      else
      {
LABEL_137:
        if ( v45 >= 0 )
          v45 = -1073741637;
        if ( (a8 & 0x13B87F0) != 0 )
        {
          v46 = (__int64)v83;
          if ( v83 )
          {
            *((_DWORD *)v83 + 5) = 1;
            *(_DWORD *)(v46 + 24) = RtlNtStatusToDosError(v45);
            *(_QWORD *)(v46 + 64) = 0LL;
            *(_QWORD *)(v46 + 32) = FileHandle;
            *(_QWORD *)(v46 + 40) = v13;
          }
          if ( !(unsigned int)BasepCopyFileCallback(8u, (__int64)v83) )
          {
            v47 = NtCurrentTeb();
            if ( v47 )
              LastStatusValue = v47->LastStatusValue;
            else
              LastStatusValue = -1073741811;
            v14 = 0;
            v72 = 0;
            v13 = (__int64)hFile;
            v38 = i;
            goto LABEL_164;
          }
        }
      }
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || v145 != v26) )
      goto LABEL_164;
    if ( v14 != 2 )
    {
      v145 = v26;
      v144 = 0LL;
    }
    v108 = (const WCHAR *)(v38 + 6);
    v107[0] = *((_WORD *)v38 + 2);
    v107[1] = v107[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v107;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v87 = 36;
    CreateOptions = 36;
    if ( v110 )
      CreateOptions = 16420;
    v87 = CreateOptions;
    if ( v81 )
    {
      CreateOptions |= 0x200000u;
      v87 = CreateOptions;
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
      v49 = (unsigned __int64)v107[0] >> 1;
      v50 = v108[v49];
      v108[v49] = 0;
      TransactionHandle = 0LL;
      v99 = a8 & 0xFFFEEFFE;
      v14 = BaseCopyStream(
              (wchar_t *)lpFileName,
              &Handle,
              v79,
              v108,
              (void *)v13,
              v86,
              (LARGE_INTEGER *)v38 + 1,
              &v99,
              &TransactionHandle,
              0LL,
              &v109,
              (__int64 *)&v83,
              Buffer,
              v81,
              v69,
              v98,
              &v97);
      v72 = v14;
      v108[(unsigned __int64)v107[0] >> 1] = v50;
      NtClose(Handle);
      v51 = TransactionHandle;
      if ( TransactionHandle )
      {
        if ( v14 )
          LastStatusValue = NtSetInformationFile(TransactionHandle, &IoStatusBlock, &v150, 0x28u, FileBasicInformation);
        NtClose(v51);
      }
LABEL_164:
      if ( LastStatusValue >= 0 )
        goto LABEL_166;
    }
    v14 = 0;
    v72 = 0;
    BaseSetLastNTError(LastStatusValue);
LABEL_166:
    if ( v14 )
      goto LABEL_173;
    if ( v37 )
      break;
    v14 = 1;
    v72 = 1;
LABEL_173:
    if ( !*v38 )
      goto LABEL_57;
    v38 = (unsigned int *)((char *)v38 + *v38);
    i = v38;
    v36 = v74;
  }
  if ( (!v83 || !*((_DWORD *)v83 + 26)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete((HANDLE)v13);
LABEL_57:
  v35 = v89;
LABEL_58:
  if ( !v14 )
    goto LABEL_66;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_60;
  v52 = 0;
  NumberOfBytesTransferred = 0;
  v53 = 0;
  v101 = 0;
  v103 = 0;
  v54 = 0;
  v100 = 0;
  memset_0(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(FileHandle, 0, 0LL, 0);
  SetFilePointer((HANDLE)v13, 0, 0LL, 0);
  v55 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v55 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v55 )
    goto LABEL_200;
  v131 = 3;
  if ( !v86 )
  {
    v56 = ReadFile(FileHandle, Buffer, v55, 0LL, &Overlapped);
    goto LABEL_188;
  }
  v14 = 0;
  v72 = 0;
  v24 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v153, 0x18u, FileFsSizeInformation);
  if ( v24 < 0
    || (v54 = Size,
        v100 = Size,
        v24 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v153, 0x18u, FileFsSizeInformation),
        v24 < 0) )
  {
LABEL_97:
    v41 = v24;
    goto LABEL_98;
  }
  if ( Size > v54 )
    v54 = Size;
  v100 = v54;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v54);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v29 = (unsigned int *)P;
    goto LABEL_223;
  }
  memset_0(lpBuffer, 0, v54);
  v56 = ReadFile(FileHandle, lpBuffer, v54, 0LL, &Overlapped);
  v13 = (__int64)hFile;
  v52 = NumberOfBytesTransferred;
LABEL_188:
  OverlappedResult = v56;
  if ( v56 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &NumberOfBytesTransferred, 0xFFFFFFFF, 0);
    v52 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v52 >= v55 )
  {
    v131 = 4;
    if ( v86 )
    {
      v53 = v54;
      v101 = v54;
      v58 = v54;
      v59 = lpBuffer;
    }
    else
    {
      v53 = v52;
      v101 = v52;
      v58 = v52;
      v59 = Buffer;
    }
    v72 = WriteFile((HANDLE)v13, v59, v58, 0LL, &Overlapped);
    v14 = v72;
    if ( v72 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResultEx(HANDLE_FLAG_INHERIT, &Overlapped, &v103, 0xFFFFFFFF, 0);
      v72 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v14 = 0;
    v72 = 0;
  }
LABEL_200:
  if ( !v14
    || v53 != v103
    || (v52 < 0x38 || v52 < v54)
    && (v122 = v52, NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v122, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v72 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_60:
  if ( v14 )
  {
    if ( v102 != -1 )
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
      v60 = 128;
      v87 = 128;
      if ( v81 )
        v60 = 2097280;
      v87 = v60;
      FileW = CreateFileW(v35, 0x100u, 0, 0LL, 3u, v60 | (unsigned int)v113, 0LL);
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
        v62 = NtFsControlFile((HANDLE)v13, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        v63 = v62;
        if ( v62 < 0 )
        {
          BaseMarkFileForDelete((HANDLE)v13);
          v14 = 0;
          v72 = 0;
          BaseSetLastNTError(v63);
        }
      }
    }
    if ( v14 )
      RtlSetLastWin32Error(LastError);
  }
LABEL_66:
  v29 = (unsigned int *)P;
LABEL_224:
  if ( !v14 )
  {
    v65 = (__int64)v83;
    if ( v83 )
    {
      if ( GetLastError() != 1235 && GetLastError() != 3050 )
      {
        *(_DWORD *)(v65 + 92) = GetLastError();
        BasepCopyFileCallback(6u, v65);
      }
    }
  }
  *v123 = FileHandle;
  *v124 = v13;
  RtlSetCurrentTransaction(0LL);
  if ( v29 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v72;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v72;
  }
  return v14;
}
