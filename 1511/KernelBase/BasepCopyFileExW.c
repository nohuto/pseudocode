/*
 * XREFs of BasepCopyFileExW @ 0x180047EE0
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x180043CD0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180044650 (CopyFile2.c)
 *     CopyFileExW @ 0x1800471D0 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180073090 (PrivCopyFileExW.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     GetOverlappedResult @ 0x180019FA0 (GetOverlappedResult.c)
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     ReadFile @ 0x18001C2B0 (ReadFile.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     DeviceIoControl @ 0x18001C7C0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepDisableLocalFileBuffering @ 0x18004476C (BasepDisableLocalFileBuffering.c)
 *     DeleteFileW @ 0x180044B30 (DeleteFileW.c)
 *     SetFilePointer @ 0x1800469A0 (SetFilePointer.c)
 *     BasepProcessNameGrafting @ 0x180047E18 (BasepProcessNameGrafting.c)
 *     BasepCopyCheckNoBuffering @ 0x180049860 (BasepCopyCheckNoBuffering.c)
 *     WriteFile @ 0x180049910 (WriteFile.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x180049D50 (BasepCopyFileCallback.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     CreateEventW @ 0x180053310 (CreateEventW.c)
 *     ResetEvent @ 0x1800547B0 (ResetEvent.c)
 *     SetFileAttributesW @ 0x180067EB0 (SetFileAttributesW.c)
 *     BasepRemotePrefetchSource @ 0x1800770AC (BasepRemotePrefetchSource.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009CC60 (BaseMarkFileForDelete.c)
 *     CopyNameGraftNow @ 0x18009E544 (CopyNameGraftNow.c)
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
  int v20; // ecx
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
  NTSTATUS v42; // ecx
  HANDLE EventW; // rax
  void *v44; // r14
  int v45; // ebx
  int v46; // eax
  __int64 v47; // rbx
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
  __int16 *p_Buffer; // rdx
  int v61; // ecx
  HANDLE FileW; // rax
  __int64 v64; // rbx
  int dwCreationDisposition; // [rsp+20h] [rbp-5C8h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-5C0h]
  int hTemplateFile; // [rsp+30h] [rbp-5B8h]
  int v68; // [rsp+70h] [rbp-578h]
  NTSTATUS v69; // [rsp+90h] [rbp-558h]
  int v70; // [rsp+90h] [rbp-558h]
  unsigned int v71; // [rsp+94h] [rbp-554h]
  HANDLE FileHandle; // [rsp+98h] [rbp-550h] BYREF
  char v73; // [rsp+A0h] [rbp-548h]
  PVOID P; // [rsp+A8h] [rbp-540h]
  DWORD v75; // [rsp+B0h] [rbp-538h]
  DWORD BytesReturned; // [rsp+B4h] [rbp-534h] BYREF
  char v77; // [rsp+B8h] [rbp-530h]
  int v78; // [rsp+BCh] [rbp-52Ch]
  HANDLE hObject; // [rsp+C0h] [rbp-528h] BYREF
  int v80; // [rsp+C8h] [rbp-520h] BYREF
  DWORD v81; // [rsp+CCh] [rbp-51Ch]
  __int64 v82; // [rsp+D0h] [rbp-518h] BYREF
  int v83; // [rsp+D8h] [rbp-510h] BYREF
  int v84; // [rsp+DCh] [rbp-50Ch]
  int v85; // [rsp+E0h] [rbp-508h]
  int v86; // [rsp+E4h] [rbp-504h]
  DWORD NumberOfBytesTransferred; // [rsp+E8h] [rbp-500h] BYREF
  LPCWSTR v88; // [rsp+F0h] [rbp-4F8h]
  void *lpBuffer; // [rsp+F8h] [rbp-4F0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-4E8h] BYREF
  int v91; // [rsp+110h] [rbp-4D8h]
  int v92; // [rsp+114h] [rbp-4D4h] BYREF
  DWORD v93; // [rsp+118h] [rbp-4D0h]
  DWORD v94; // [rsp+11Ch] [rbp-4CCh]
  DWORD v95; // [rsp+120h] [rbp-4C8h] BYREF
  int v96; // [rsp+124h] [rbp-4C4h] BYREF
  int v97; // [rsp+128h] [rbp-4C0h]
  __int64 v98; // [rsp+12Ch] [rbp-4BCh] BYREF
  SECURITY_INFORMATION SecurityInfo; // [rsp+134h] [rbp-4B4h]
  __int64 v100; // [rsp+138h] [rbp-4B0h] BYREF
  unsigned int *i; // [rsp+140h] [rbp-4A8h]
  DWORD v102; // [rsp+148h] [rbp-4A0h]
  int v103; // [rsp+14Ch] [rbp-49Ch]
  LPCWSTR lpFileName; // [rsp+150h] [rbp-498h]
  HANDLE TransactionHandle; // [rsp+158h] [rbp-490h] BYREF
  _WORD v106[4]; // [rsp+160h] [rbp-488h] BYREF
  int v107[2]; // [rsp+168h] [rbp-480h]
  __int64 v108; // [rsp+170h] [rbp-478h] BYREF
  HANDLE Handle; // [rsp+178h] [rbp-470h] BYREF
  int v110; // [rsp+180h] [rbp-468h]
  int v111; // [rsp+184h] [rbp-464h] BYREF
  char FsInformation[4]; // [rsp+188h] [rbp-460h] BYREF
  int v113; // [rsp+18Ch] [rbp-45Ch]
  int v114[2]; // [rsp+190h] [rbp-458h] BYREF
  __int64 *v115; // [rsp+198h] [rbp-450h]
  struct _OVERLAPPED Overlapped; // [rsp+1A0h] [rbp-448h] BYREF
  struct _OVERLAPPED hEvent; // [rsp+1C0h] [rbp-428h] BYREF
  __int64 v118; // [rsp+1E0h] [rbp-408h]
  HANDLE *v119; // [rsp+1E8h] [rbp-400h]
  __int64 v120; // [rsp+1F0h] [rbp-3F8h]
  __int64 v121; // [rsp+1F8h] [rbp-3F0h] BYREF
  __int64 *v122; // [rsp+200h] [rbp-3E8h]
  __int64 v123; // [rsp+208h] [rbp-3E0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+210h] [rbp-3D8h] BYREF
  _QWORD v125[2]; // [rsp+240h] [rbp-3A8h] BYREF
  int v126; // [rsp+250h] [rbp-398h]
  int v127; // [rsp+270h] [rbp-378h]
  int *v128; // [rsp+2B0h] [rbp-338h]
  __int64 v129; // [rsp+2B8h] [rbp-330h]
  __int64 v130; // [rsp+2C0h] [rbp-328h]
  __int64 v131; // [rsp+2C8h] [rbp-320h]
  __int64 v132; // [rsp+2D0h] [rbp-318h]
  __int64 v133; // [rsp+2D8h] [rbp-310h]
  __int16 Buffer; // [rsp+2E0h] [rbp-308h] BYREF
  __int16 v135; // [rsp+2E2h] [rbp-306h] BYREF
  int v136; // [rsp+2E4h] [rbp-304h]
  __int64 v137; // [rsp+2E8h] [rbp-300h]
  __int64 v138; // [rsp+2F0h] [rbp-2F8h]
  __int64 v139; // [rsp+2F8h] [rbp-2F0h]
  __int64 v140; // [rsp+300h] [rbp-2E8h]
  __int64 v141; // [rsp+308h] [rbp-2E0h]
  unsigned int v142; // [rsp+310h] [rbp-2D8h]
  _QWORD InBuffer[2]; // [rsp+318h] [rbp-2D0h] BYREF
  char FileInformation[8]; // [rsp+328h] [rbp-2C0h] BYREF
  DWORD nNumberOfBytesToRead[2]; // [rsp+330h] [rbp-2B8h] BYREF
  __int128 v146; // [rsp+340h] [rbp-2A8h] BYREF
  __int64 v147; // [rsp+350h] [rbp-298h]
  DWORD v148; // [rsp+360h] [rbp-288h]
  _BYTE v149[20]; // [rsp+368h] [rbp-280h] BYREF
  DWORD Size; // [rsp+37Ch] [rbp-26Ch]
  _DWORD Size_4[136]; // [rsp+380h] [rbp-268h] BYREF

  v115 = a3;
  v88 = a2;
  lpFileName = a1;
  v119 = a10;
  v123 = (__int64)a10;
  v122 = a11;
  v118 = (__int64)a11;
  TransactionHandle = a12;
  FileHandle = (HANDLE)-1LL;
  v13 = -1LL;
  hObject = (HANDLE)-1LL;
  v83 = 0;
  v14 = 0;
  v71 = 0;
  v92 = 0;
  v80 = 0;
  P = 0LL;
  v111 = 0;
  LODWORD(v125[0]) = 0;
  memset_0((char *)v125 + 4, 0, 0x9CuLL);
  v82 = 0LL;
  Buffer = 0;
  memset_0(&v135, 0, 0x36uLL);
  v98 = 0LL;
  v96 = -1;
  *(_QWORD *)v114 = 0LL;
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
  if ( v115 || a5 || a6 )
  {
    v125[1] = 0LL;
    v126 = 0;
    v16 = &v111;
    if ( a5 )
      v16 = a5;
    v128 = v16;
    v129 = a4;
    v130 = a6;
    v131 = a7;
    if ( v115 )
    {
      v132 = *v115;
      v133 = v115[1];
    }
    v82 = (__int64)v125;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  v127 = 1;
  if ( (v15 & 0x1000) == 0 && (unsigned int)BasepCopyCheckNoBuffering() )
  {
    v15 |= 0x1000u;
    LODWORD(a8) = v15;
  }
  if ( (v15 & 2) != 0 )
  {
    v15 &= 0xFFFEEFFF;
    LODWORD(a8) = v15;
    dword_1801BF1F0 = 0;
  }
  v17 = 0;
  if ( (v15 & 0x180) != 0 )
    v17 = 0x2000000;
  v97 = v17;
  v18 = ((v15 & 0x2020) != 0 ? 0x1000000 : 0) | ((v15 & 4) << 28) | 0x80000000;
  HIDWORD(v108) = v18;
  v19 = ((v15 & 0x1000) << 17) | dword_1801BF1F0 | v17 | 0x8200000;
  v75 = v19;
  v103 = 0;
  v20 = 5;
  v91 = 5;
  if ( (v15 & 0x20000) != 0 )
    v20 = 7;
  v91 = v20;
  while ( 2 )
  {
    v81 = v20;
    BytesReturned = v18;
    v21 = v18;
    v78 = v18;
    v22 = v20;
    v93 = v20;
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
            goto LABEL_94;
          }
          if ( (GetLastError() == 5 || GetLastError() == 32) && (v21 & 0x40000000) != 0 )
          {
            v21 &= ~0x40000000u;
            v78 = v21;
            if ( (v18 & 0x1000000) != 0 )
            {
              v21 |= 0x1000000u;
LABEL_94:
              v78 = v21;
            }
          }
          else
          {
            if ( (v22 & 2) != 0 )
            {
              if ( (v19 & 0x200000) == 0 )
                goto LABEL_66;
              v19 &= ~0x200000u;
              v75 = v19;
              v78 = v18;
              v22 = v81;
              v93 = v81;
            }
            else
            {
              v22 |= 2u;
              v93 = v22;
              v78 = v18;
              v19 &= ~0x20000000u;
              v75 = v19;
              v15 &= ~0x1000u;
              LODWORD(a8) = v15;
            }
            v21 = v18;
          }
        }
        v23 = 0;
        if ( v103 )
          break;
        v127 = 6;
        v103 = 1;
        v24 = BasepProcessNameGrafting(FileHandle, (__int64)&v98 + 4, &v92, &v80, v114, (__int64)&v96, v15);
        if ( v24 < 0 )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v42 = v24;
LABEL_97:
          BaseSetLastNTError(v42);
          v30 = (unsigned int *)P;
          goto LABEL_219;
        }
        v23 = 0;
        if ( HIDWORD(v98) )
        {
          EventW = CreateEventW(0LL, 0, 0, 0LL);
          v44 = EventW;
          if ( EventW )
          {
            v70 = CopyNameGraftNow(
                    FileHandle,
                    lpFileName,
                    v88,
                    dwCreationDisposition,
                    dwFlagsAndAttributes,
                    hTemplateFile,
                    (__int64)&a8,
                    EventW);
            CloseHandle(v44);
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
            v14 = v70 != 0;
            v71 = v14;
          }
          else
          {
            CloseHandle(FileHandle);
            FileHandle = (HANDLE)-1LL;
          }
          goto LABEL_66;
        }
        if ( v92 )
          break;
        v19 &= ~0x200000u;
        v75 = v19;
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_88:
        v18 = BytesReturned;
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
      SecurityInfo = v23;
      if ( (v19 & 0x20000000) != 0 || (v15 & 2) != 0 )
        goto LABEL_38;
      v25 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
      if ( v25 < 0 )
        goto LABEL_96;
      if ( (v113 & 0x10) != 0 && (v113 & 0x1000) == 0 )
        break;
      if ( (v19 & 0x40000000) == 0 )
        goto LABEL_38;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v19 &= ~0x40000000u;
      v75 = v19;
      dword_1801BF1F0 = 0;
      v18 = BytesReturned;
    }
    if ( (v19 & 0x40000000) == 0 )
    {
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v19 |= 0x40000000u;
      v75 = v19;
      dword_1801BF1F0 = 0x40000000;
      goto LABEL_88;
    }
    BasepDisableLocalFileBuffering(FileHandle);
    BasepRemotePrefetchSource(FileHandle);
LABEL_38:
    v26 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
    v27 = 0;
    if ( v26 < 0
      || (v26 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v146, 0x28u, FileBasicInformation), v26 < 0) )
    {
      BaseSetLastNTError(v26);
      goto LABEL_66;
    }
    v81 = v148;
    v125[0] = *(_QWORD *)nNumberOfBytesToRead;
    v28 = 4096;
    v85 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v28);
      v30 = Heap;
      P = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
LABEL_218:
        v14 = v71;
        v13 = (__int64)hObject;
        goto LABEL_219;
      }
      v28 = v85;
      v31 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v85 - 2, FileStreamInformation);
      v69 = v31;
      if ( v31 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v28 = 2 * v85;
        v85 *= 2;
        goto LABEL_70;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        P = 0LL;
        v28 = v85;
LABEL_70:
        v31 = v69;
        v30 = 0LL;
      }
      if ( v31 == -2147483643 || v31 == -1073741789 )
        continue;
      break;
    }
    if ( v115 || (a8 & 0x4002) != 0 )
    {
      Buffer = (a8 & 2) != 0 ? 31387 : 19139;
      v135 = 56;
      v137 = v146;
      v138 = v147;
      v139 = *(_QWORD *)nNumberOfBytesToRead;
      v140 = *(_QWORD *)nNumberOfBytesToRead;
      v32 = 0;
      v136 = 0;
      v142 = 0;
      v141 = 0LL;
      if ( v30 )
      {
        v33 = 0LL;
        v120 = 0LL;
        v34 = v30;
        for ( i = v30; ; i = v34 )
        {
          v33 += *((_QWORD *)v34 + 1);
          v120 = v33;
          v136 = ++v32;
          if ( !*v34 )
            break;
          v34 = (unsigned int *)((char *)v34 + *v34);
        }
        v125[0] = v33;
        v140 = v33;
        v136 = v32 - 1;
      }
    }
    v146 = 0LL;
    v148 = 0;
    if ( (a8 & 2) != 0 && (v140 < 0x80000 || (v81 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      Buffer = 19139;
    }
    v35 = v80;
    v36 = v88;
    v37 = BaseCopyStream(
            (int)lpFileName,
            (int)&FileHandle,
            v78,
            (int)v88,
            0LL,
            0,
            (PLARGE_INTEGER)nNumberOfBytesToRead,
            (__int64)&a8,
            (__int64)&hObject,
            (__int64)&v83,
            (__int64)&v108,
            (__int64)&v82,
            (__int64)&Buffer,
            v80,
            v68,
            SecurityInfo,
            (__int64)&v98);
    v14 = v37;
    v71 = v37;
    if ( v35 && !v37 && (GetLastError() != 80 || (a8 & 1) == 0) )
    {
      v45 = v81 & 1;
      if ( (v81 & 1) == 0 )
        BaseMarkFileForDelete(hObject);
      if ( hObject != (HANDLE)-1LL )
      {
        CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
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
      v19 = v75 & 0xFFDFFFFF;
      v75 &= ~0x200000u;
      v80 = 0;
      v15 = a8;
      v13 = (__int64)hObject;
      v14 = v71;
      v20 = v91;
      v18 = HIDWORD(v108);
      continue;
    }
    break;
  }
  if ( !v14 || (a8 & 0x8000) != 0 || (v127 = 1, !v30) )
  {
    v13 = (__int64)hObject;
    goto LABEL_61;
  }
  v110 = 0;
  v38 = 0;
  v73 = 0;
  v39 = 0;
  v77 = 0;
  v40 = v30;
  i = v30;
  v13 = (__int64)hObject;
  while ( 2 )
  {
    while ( 1 )
    {
      LastStatusValue = 0;
      v127 = 1;
      if ( v40[1] > 2 && *((_WORD *)v40 + 13) != 58 )
        break;
      if ( !*v40 )
        goto LABEL_60;
      v40 = (unsigned int *)((char *)v40 + *v40);
      i = v40;
    }
    v110 = ++v27;
    if ( v14 == 2 && v82 )
    {
      if ( v27 >= v142 )
        *(_QWORD *)(v82 + 8) += v141;
      else
        *(_QWORD *)(v82 + 8) += *((_QWORD *)v40 + 1);
    }
    if ( !v38 )
    {
      v73 = 1;
      v46 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, Size_4, 0x218u, FileFsAttributeInformation);
      if ( v46 >= 0 )
      {
        if ( (Size_4[0] & 0x40000) != 0 )
          v46 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, Size_4, 0x218u, FileFsAttributeInformation);
        if ( v46 >= 0 && (Size_4[0] & 0x40000) != 0 )
        {
          v39 = 1;
          v77 = 1;
          goto LABEL_144;
        }
      }
      if ( v46 >= 0 )
        v46 = -1073741637;
      if ( (a8 & 0x3B87F0) != 0 )
      {
        v47 = v82;
        if ( v82 )
        {
          *(_DWORD *)(v82 + 20) = 1;
          *(_DWORD *)(v47 + 24) = RtlNtStatusToDosError(v46);
          *(_QWORD *)(v47 + 64) = 0LL;
          *(_QWORD *)(v47 + 32) = FileHandle;
          *(_QWORD *)(v47 + 40) = v13;
        }
        if ( !(unsigned int)BasepCopyFileCallback(8LL) )
        {
          v48 = NtCurrentTeb();
          if ( v48 )
            LastStatusValue = v48->LastStatusValue;
          else
            LastStatusValue = -1073741811;
          v14 = 0;
          v71 = 0;
          v13 = (__int64)hObject;
          v40 = i;
          goto LABEL_161;
        }
      }
LABEL_144:
      LastStatusValue = 0;
    }
    if ( v14 != 1 && (v14 != 2 || v142 != v27) )
      goto LABEL_161;
    if ( v14 != 2 )
    {
      v142 = v27;
      v141 = 0LL;
    }
    *(_QWORD *)v107 = v40 + 6;
    v106[0] = *((_WORD *)v40 + 2);
    v106[1] = v106[0];
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v106;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v84 = 36;
    CreateOptions = 36;
    if ( v97 )
      CreateOptions = 16420;
    v84 = CreateOptions;
    if ( v80 )
    {
      CreateOptions |= 0x200000u;
      v84 = CreateOptions;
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
      goto LABEL_162;
    v50 = (unsigned __int64)v106[0] >> 1;
    v51 = *(_WORD *)(*(_QWORD *)v107 + 2 * v50);
    *(_WORD *)(*(_QWORD *)v107 + 2 * v50) = 0;
    TransactionHandle = 0LL;
    LODWORD(v100) = a8 & 0xFFFEEFFE;
    v14 = BaseCopyStream(
            (int)lpFileName,
            (int)&Handle,
            v78,
            v107[0],
            v13,
            v83,
            (PLARGE_INTEGER)v40 + 1,
            (__int64)&v100,
            (__int64)&TransactionHandle,
            0LL,
            (__int64)&v108,
            (__int64)&v82,
            (__int64)&Buffer,
            v80,
            v68,
            SecurityInfo,
            (__int64)&v98);
    v71 = v14;
    *(_WORD *)(*(_QWORD *)v107 + 2 * ((unsigned __int64)v106[0] >> 1)) = v51;
    NtClose(Handle);
    v52 = TransactionHandle;
    if ( TransactionHandle )
    {
      if ( v14 )
        LastStatusValue = NtSetInformationFile(TransactionHandle, &IoStatusBlock, &v146, 0x28u, FileBasicInformation);
      NtClose(v52);
    }
LABEL_161:
    if ( LastStatusValue < 0 )
    {
LABEL_162:
      v14 = 0;
      v71 = 0;
      BaseSetLastNTError(LastStatusValue);
    }
    if ( v14 )
    {
LABEL_170:
      if ( !*v40 )
        goto LABEL_60;
      v40 = (unsigned int *)((char *)v40 + *v40);
      i = v40;
      v38 = v73;
      continue;
    }
    break;
  }
  if ( !v39 )
  {
    v14 = 1;
    v71 = 1;
    goto LABEL_170;
  }
  if ( (!v82 || !*(_DWORD *)(v82 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete((HANDLE)v13);
LABEL_60:
  v36 = v88;
LABEL_61:
  if ( !v14 )
    goto LABEL_66;
  if ( (a8 & 0x4002) == 0 )
    goto LABEL_63;
  v53 = 0;
  NumberOfBytesTransferred = 0;
  v54 = 0;
  v94 = 0;
  v95 = 0;
  v55 = 0;
  v102 = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  SetFilePointer(FileHandle, 0, 0LL, 0);
  SetFilePointer((HANDLE)v13, 0, 0LL, 0);
  v56 = 56;
  if ( *(_QWORD *)nNumberOfBytesToRead < 0x38uLL )
    v56 = nNumberOfBytesToRead[0];
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !v56 )
    goto LABEL_197;
  v127 = 3;
  if ( !v83 )
  {
    v57 = ReadFile(FileHandle, &Buffer, v56, 0LL, &Overlapped);
    goto LABEL_185;
  }
  v14 = 0;
  v71 = 0;
  v25 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v149, 0x18u, FileFsSizeInformation);
  if ( v25 < 0
    || (v55 = Size,
        v102 = Size,
        v25 = NtQueryVolumeInformationFile((HANDLE)v13, &IoStatusBlock, v149, 0x18u, FileFsSizeInformation),
        v25 < 0) )
  {
LABEL_96:
    v42 = v25;
    goto LABEL_97;
  }
  if ( Size > v55 )
    v55 = Size;
  v102 = v55;
  lpBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v55);
  if ( !lpBuffer )
  {
    BaseSetLastNTError(-1073741801);
    v30 = (unsigned int *)P;
    goto LABEL_218;
  }
  memset_0(lpBuffer, 0, v55);
  v57 = ReadFile(FileHandle, lpBuffer, v55, 0LL, &Overlapped);
  v13 = (__int64)hObject;
  v53 = NumberOfBytesTransferred;
LABEL_185:
  OverlappedResult = v57;
  if ( v57 || GetLastError() == 997 )
  {
    BaseSetLastNTError(0);
    OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesTransferred, 1);
    v53 = NumberOfBytesTransferred;
  }
  if ( OverlappedResult && v53 >= v56 )
  {
    v127 = 4;
    if ( v83 )
    {
      v54 = v55;
      v94 = v55;
      v59 = v55;
      p_Buffer = (__int16 *)lpBuffer;
    }
    else
    {
      v54 = v53;
      v94 = v53;
      v59 = v53;
      p_Buffer = &Buffer;
    }
    v71 = WriteFile((HANDLE)v13, p_Buffer, v59, 0LL, &Overlapped);
    v14 = v71;
    if ( v71 || GetLastError() == 997 )
    {
      BaseSetLastNTError(0);
      v14 = GetOverlappedResult(0LL, &Overlapped, &v95, 1);
      v71 = v14;
    }
  }
  else
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v14 = 0;
    v71 = 0;
  }
LABEL_197:
  if ( !v14
    || v54 != v95
    || (v53 < 0x38 || v53 < v55)
    && (v121 = v53, NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v121, 8u, FileEndOfFileInformation) < 0) )
  {
    BaseMarkFileForDelete((HANDLE)v13);
    v71 = 0;
    v14 = 0;
  }
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
LABEL_63:
  if ( v14 )
  {
    if ( v96 != -1 )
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
    v127 = 4;
    if ( NtSetInformationFile((HANDLE)v13, &IoStatusBlock, &v146, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle((HANDLE)v13);
      hObject = (HANDLE)-1LL;
      v61 = 128;
      v84 = 128;
      if ( v80 )
        v61 = 2097280;
      v84 = v61;
      FileW = CreateFileW(v36, 0x100u, 0, 0LL, 3u, v61 | (unsigned int)v97, 0LL);
      v13 = (__int64)FileW;
      hObject = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v146, 0x28u, FileBasicInformation);
    }
  }
LABEL_66:
  v30 = (unsigned int *)P;
LABEL_219:
  if ( !v14 )
  {
    v64 = v82;
    if ( v82 )
    {
      if ( GetLastError() != 1235 && GetLastError() != 3050 )
      {
        *(_DWORD *)(v64 + 92) = GetLastError();
        BasepCopyFileCallback(6LL);
      }
    }
  }
  *v119 = FileHandle;
  *v122 = v13;
  RtlSetCurrentTransaction(0LL);
  if ( v30 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v71;
  }
  if ( lpBuffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpBuffer);
    return v71;
  }
  return v14;
}
