/*
 * XREFs of BasepOpenRestartableFile @ 0x1800B0268
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 * Callees:
 *     BasepCopyFileCallback @ 0x180015500 (BasepCopyFileCallback.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ReadFile @ 0x180042D50 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AEB60 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800AEC20 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x1800AF16C (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800B0008 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1800B008C (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        HANDLE hTemplateFile,
        LPCWSTR lpFileName,
        HANDLE *a3,
        _DWORD *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  unsigned int v11; // ebx
  const WCHAR *v12; // r11
  unsigned int v14; // r13d
  int v15; // r14d
  _OWORD *v16; // r15
  HANDLE v17; // rdx
  __int64 v18; // rdi
  int v19; // ecx
  DWORD v20; // r12d
  __int64 v21; // rax
  NTSTATUS v22; // eax
  int v23; // eax
  int v24; // r12d
  bool IsCopyOverSMBCAWithLargeMTU; // al
  bool v26; // al
  int v27; // ecx
  NTSTATUS v28; // ecx
  HANDLE v29; // rcx
  _OWORD *Heap; // rax
  int v31; // eax
  __int64 v32; // r10
  unsigned __int64 v33; // rdx
  int v34; // eax
  __int64 *v35; // rcx
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  int v39; // [rsp+30h] [rbp-C1h] BYREF
  DWORD NumberOfBytesRead; // [rsp+34h] [rbp-BDh] BYREF
  int v41; // [rsp+38h] [rbp-B9h]
  int v42; // [rsp+3Ch] [rbp-B5h]
  DWORD v43; // [rsp+40h] [rbp-B1h]
  int v44; // [rsp+44h] [rbp-ADh]
  int v45; // [rsp+48h] [rbp-A9h]
  _DWORD *v46; // [rsp+50h] [rbp-A1h]
  __int64 *v47; // [rsp+58h] [rbp-99h]
  _DWORD *v48; // [rsp+60h] [rbp-91h]
  HANDLE v49; // [rsp+68h] [rbp-89h]
  _BYTE FsInformation[4]; // [rsp+70h] [rbp-81h] BYREF
  int v51; // [rsp+74h] [rbp-7Dh]
  LPCWSTR v52; // [rsp+78h] [rbp-79h]
  __int64 v53; // [rsp+80h] [rbp-71h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-69h] BYREF
  _QWORD v55[2]; // [rsp+98h] [rbp-59h] BYREF
  SIZE_T Size; // [rsp+A8h] [rbp-49h]
  _BYTE Buffer[48]; // [rsp+B0h] [rbp-41h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-11h]

  v11 = 0;
  v12 = lpFileName;
  v53 = a6;
  v14 = 0;
  v49 = hTemplateFile;
  v15 = 0;
  v47 = a7;
  v16 = 0LL;
  v52 = lpFileName;
  v17 = hTemplateFile;
  v46 = a11;
  v18 = *a8;
  v55[0] = 0LL;
  v55[1] = 0LL;
  Size = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v19 = a9 | 0x8200000;
  v41 = a5 & 1;
  v44 = 1;
  if ( !a10 )
    v19 = a9 | 0x8000000;
  v48 = a4;
  v20 = v19 | 0x20000000;
  NumberOfBytesRead = 0;
  v39 = 0;
  v42 = 0;
  if ( (a5 & 0x11000) == 0 )
    v20 = v19;
  while ( 1 )
  {
    v43 = v20;
    v21 = BasepOpenFileForWrite(v12, v20, v17, &v39);
    *a3 = (HANDLE)v21;
    if ( v21 == -1 )
    {
      if ( v41 && v39 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_27;
      }
LABEL_70:
      if ( *a3 != (HANDLE)-1LL )
      {
        CloseHandle(*a3);
        *a3 = (HANDLE)-1LL;
      }
      goto LABEL_72;
    }
    v45 = v20 & 0x20000000;
    *v48 = (v20 & 0x20000000) != 0;
    if ( !v44 )
      break;
    v22 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v22 < 0 )
      goto LABEL_25;
    if ( (v51 & 0x10) == 0 || (v23 = 1, (v51 & 0x1000) != 0) )
      v23 = 0;
    v24 = v51 & 0x10000;
    if ( v23 && *v47 > 0x800000 )
    {
      IsCopyOverSMBCAWithLargeMTU = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
      *v46 = IsCopyOverSMBCAWithLargeMTU;
    }
    else
    {
      *v46 = 0;
    }
    if ( v24 )
    {
      v26 = BasepAllowProduceDirtyPagesOnCsvFs(*v47);
      v27 = v42;
      if ( !v26 )
        v27 = 1;
      v42 = v27;
    }
    else
    {
      v27 = v42;
    }
    if ( *v48 || (a5 & 2) != 0 || !*v46 && !v27 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v12 = v52;
    v20 = v43 | 0x20000000;
    v17 = v49;
    v44 = 0;
  }
  v29 = *a3;
  if ( v45 )
  {
    v22 = NtQueryVolumeInformationFile(v29, &IoStatusBlock, v55, 0x18u, FileFsSizeInformation);
    if ( v22 < 0 )
    {
LABEL_25:
      v28 = v22;
      goto LABEL_26;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
    v16 = Heap;
    if ( !Heap )
    {
      v28 = -1073741801;
LABEL_26:
      BaseSetLastNTError(v28);
LABEL_27:
      v15 = 1;
      goto LABEL_70;
    }
    memset_0(Heap, 0, HIDWORD(Size));
    if ( !ReadFile(*a3, v16, HIDWORD(Size), &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
    {
LABEL_35:
      if ( !v41 || !v39 )
        goto LABEL_60;
LABEL_37:
      RtlSetLastWin32Error(0xB7u);
      v15 = 1;
      goto LABEL_60;
    }
    *(_OWORD *)Buffer = *v16;
    *(_OWORD *)&Buffer[16] = v16[1];
    *(_OWORD *)&Buffer[32] = v16[2];
    v58 = *((_QWORD *)v16 + 6);
  }
  else if ( !ReadFile(v29, Buffer, 0x38u, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
  {
    if ( !v41 || !v39 )
      goto LABEL_70;
    goto LABEL_37;
  }
  if ( (*(_WORD *)Buffer != 31387 || (a5 & 2) == 0) && (*(_WORD *)Buffer != 19139 || (a5 & 0x4000) == 0) )
    goto LABEL_35;
  if ( *(_WORD *)&Buffer[2] != 56 )
    goto LABEL_35;
  if ( *(_OWORD *)&Buffer[24] != *(_OWORD *)(v53 + 24) )
    goto LABEL_35;
  if ( *(_DWORD *)&Buffer[4] != *(_DWORD *)(v53 + 4) )
    goto LABEL_35;
  if ( *(_OWORD *)&Buffer[8] != *(_OWORD *)(v53 + 8) )
    goto LABEL_35;
  v31 = BasepChecksum((unsigned __int16 *)Buffer);
  if ( HIDWORD(v58) != v31 )
    goto LABEL_35;
  v33 = *(_QWORD *)&Buffer[40];
  if ( v45 )
  {
    v33 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
    *(_QWORD *)&Buffer[40] = v33;
  }
  v34 = v58;
  *(_DWORD *)(v32 + 48) = v58;
  *(_QWORD *)(v32 + 40) = v33;
  if ( v34 )
  {
    if ( v18 )
    {
      v35 = v47;
      *(_QWORD *)(v18 + 8) = *v47;
      *(_DWORD *)(v18 + 16) = v58;
      *(_QWORD *)(v18 + 56) = *v35;
      *(_DWORD *)(v18 + 20) = 1;
      *(_DWORD *)(v18 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v18 + 64) = *(_QWORD *)(v18 + 8);
      *(_QWORD *)(v18 + 32) = v49;
      *(_QWORD *)(v18 + 40) = *a3;
      if ( !(unsigned int)BasepCopyFileCallback(7u, v18) || (v36 = *(_DWORD **)(v18 + 112)) != 0LL && *v36 )
      {
        v37 = *(_DWORD **)(v18 + 112);
        if ( v37 && *v37 )
          BaseMarkFileForDelete(*a3, 0);
        BaseSetLastNTError(-1073741248);
      }
      else
      {
        v14 = 2;
      }
    }
  }
  else
  {
    if ( v18 )
      *(_QWORD *)(v18 + 8) = v33;
    v14 = 1;
  }
LABEL_60:
  if ( v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  if ( !v14 )
    goto LABEL_70;
LABEL_72:
  if ( !v15 )
  {
    if ( !v14 )
      return 1;
    return v14;
  }
  return v11;
}
