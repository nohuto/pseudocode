/*
 * XREFs of BasepOpenRestartableFile @ 0x1800AE480
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     ReadFile @ 0x18003D570 (ReadFile.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     BasepCopyFileCallback @ 0x18004F800 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AD0A0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800AD160 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x1800AD698 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800AE220 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1800AE2A4 (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        HANDLE hTemplateFile,
        LPCWSTR lpFileName,
        HANDLE *a3,
        int *a4,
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
  HANDLE v14; // r8
  unsigned int v15; // r13d
  int v16; // r14d
  _OWORD *v17; // r15
  __int64 v18; // rdi
  int v19; // ecx
  int v20; // r12d
  DWORD v21; // edx
  __int64 v22; // rax
  NTSTATUS v23; // eax
  int v24; // eax
  int v25; // r12d
  bool IsCopyOverSMBCAWithLargeMTU; // al
  bool v27; // al
  int v28; // r12d
  NTSTATUS v29; // ecx
  bool v30; // zf
  HANDLE v31; // rcx
  _OWORD *Heap; // rax
  int v33; // eax
  __int64 v34; // r10
  unsigned __int64 v35; // rdx
  int v36; // eax
  __int64 *v37; // rcx
  _DWORD *v38; // rax
  _DWORD *v39; // rax
  DWORD v41; // [rsp+30h] [rbp-C1h]
  int v42; // [rsp+30h] [rbp-C1h]
  int v43; // [rsp+34h] [rbp-BDh] BYREF
  DWORD NumberOfBytesRead; // [rsp+38h] [rbp-B9h] BYREF
  int v45; // [rsp+3Ch] [rbp-B5h]
  int v46; // [rsp+40h] [rbp-B1h]
  _DWORD *v47; // [rsp+48h] [rbp-A9h]
  __int64 *v48; // [rsp+50h] [rbp-A1h]
  int *v49; // [rsp+58h] [rbp-99h]
  HANDLE v50; // [rsp+60h] [rbp-91h]
  char FsInformation[4]; // [rsp+68h] [rbp-89h] BYREF
  int v52; // [rsp+6Ch] [rbp-85h]
  LPCWSTR v53; // [rsp+70h] [rbp-81h]
  __int64 v54; // [rsp+78h] [rbp-79h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-71h] BYREF
  _QWORD v56[2]; // [rsp+90h] [rbp-61h] BYREF
  SIZE_T Size; // [rsp+A0h] [rbp-51h]
  _BYTE Buffer[48]; // [rsp+A8h] [rbp-49h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-19h]

  v11 = 0;
  v12 = lpFileName;
  v54 = a6;
  v14 = hTemplateFile;
  v50 = hTemplateFile;
  v15 = 0;
  v16 = 0;
  v48 = a7;
  v17 = 0LL;
  v47 = a11;
  v56[0] = 0LL;
  v56[1] = 0LL;
  v18 = *a8;
  Size = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v19 = a9 | 0x8200000;
  v53 = lpFileName;
  v45 = a5 & 1;
  v20 = 1;
  if ( !a10 )
    v19 = a9 | 0x8000000;
  v49 = a4;
  v21 = v19 | 0x20000000;
  NumberOfBytesRead = 0;
  v43 = 0;
  v46 = 0;
  if ( (a5 & 0x11000) == 0 )
    v21 = v19;
  while ( 1 )
  {
    v41 = v21;
    v22 = BasepOpenFileForWrite(v12, v21, v14, &v43);
    *a3 = (HANDLE)v22;
    if ( v22 == -1 )
    {
      if ( v45 && v43 )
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
    *v49 = (v41 >> 29) & 1;
    if ( !v20 )
      break;
    v23 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v23 < 0 )
      goto LABEL_25;
    if ( (v52 & 0x10) == 0 || (v24 = 1, (v52 & 0x1000) != 0) )
      v24 = 0;
    v25 = v52 & 0x10000;
    if ( v24 && *v48 > 0x800000 )
    {
      IsCopyOverSMBCAWithLargeMTU = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
      *v47 = IsCopyOverSMBCAWithLargeMTU;
    }
    else
    {
      *v47 = 0;
    }
    if ( v25 )
    {
      v27 = BasepAllowProduceDirtyPagesOnCsvFs(*v48);
      v28 = v46;
      if ( !v27 )
        v28 = 1;
      v46 = v28;
    }
    else
    {
      v28 = v46;
    }
    if ( *v49 || (a5 & 2) != 0 || !*v47 && !v28 )
      break;
    CloseHandle(*a3);
    v20 = 0;
    *a3 = (HANDLE)-1LL;
    v12 = v53;
    v21 = v41 | 0x20000000;
    v14 = v50;
  }
  v30 = (v41 & 0x20000000) == 0;
  v42 = v41 & 0x20000000;
  v31 = *a3;
  if ( v30 )
  {
    if ( !ReadFile(v31, Buffer, 0x38u, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
    {
      if ( !v45 || !v43 )
        goto LABEL_70;
      goto LABEL_37;
    }
  }
  else
  {
    v23 = NtQueryVolumeInformationFile(v31, &IoStatusBlock, v56, 0x18u, FileFsSizeInformation);
    if ( v23 < 0 )
    {
LABEL_25:
      v29 = v23;
      goto LABEL_26;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
    v17 = Heap;
    if ( !Heap )
    {
      v29 = -1073741801;
LABEL_26:
      BaseSetLastNTError(v29);
LABEL_27:
      v16 = 1;
      goto LABEL_70;
    }
    memset_0(Heap, 0, HIDWORD(Size));
    if ( !ReadFile(*a3, v17, HIDWORD(Size), &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
    {
LABEL_35:
      if ( !v45 || !v43 )
        goto LABEL_60;
LABEL_37:
      RtlSetLastWin32Error(0xB7u);
      v16 = 1;
      goto LABEL_60;
    }
    *(_OWORD *)Buffer = *v17;
    *(_OWORD *)&Buffer[16] = v17[1];
    *(_OWORD *)&Buffer[32] = v17[2];
    v59 = *((_QWORD *)v17 + 6);
  }
  if ( (*(_WORD *)Buffer != 31387 || (a5 & 2) == 0) && (*(_WORD *)Buffer != 19139 || (a5 & 0x4000) == 0) )
    goto LABEL_35;
  if ( *(_WORD *)&Buffer[2] != 56 )
    goto LABEL_35;
  if ( *(_OWORD *)&Buffer[24] != *(_OWORD *)(v54 + 24) )
    goto LABEL_35;
  if ( *(_DWORD *)&Buffer[4] != *(_DWORD *)(v54 + 4) )
    goto LABEL_35;
  if ( *(_OWORD *)&Buffer[8] != *(_OWORD *)(v54 + 8) )
    goto LABEL_35;
  v33 = BasepChecksum((unsigned __int16 *)Buffer);
  if ( HIDWORD(v59) != v33 )
    goto LABEL_35;
  v35 = *(_QWORD *)&Buffer[40];
  if ( v42 )
  {
    v35 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
    *(_QWORD *)&Buffer[40] = v35;
  }
  v36 = v59;
  *(_DWORD *)(v34 + 48) = v59;
  *(_QWORD *)(v34 + 40) = v35;
  if ( v36 )
  {
    if ( v18 )
    {
      v37 = v48;
      *(_QWORD *)(v18 + 8) = *v48;
      *(_DWORD *)(v18 + 16) = v59;
      *(_QWORD *)(v18 + 56) = *v37;
      *(_DWORD *)(v18 + 20) = 1;
      *(_DWORD *)(v18 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v18 + 64) = *(_QWORD *)(v18 + 8);
      *(_QWORD *)(v18 + 32) = v50;
      *(_QWORD *)(v18 + 40) = *a3;
      if ( !(unsigned int)BasepCopyFileCallback(7u, v18) || (v38 = *(_DWORD **)(v18 + 112)) != 0LL && *v38 )
      {
        v39 = *(_DWORD **)(v18 + 112);
        if ( v39 && *v39 )
          BaseMarkFileForDelete(*a3, 0);
        BaseSetLastNTError(-1073741248);
      }
      else
      {
        v15 = 2;
      }
    }
  }
  else
  {
    if ( v18 )
      *(_QWORD *)(v18 + 8) = v35;
    v15 = 1;
  }
LABEL_60:
  if ( v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  if ( !v15 )
    goto LABEL_70;
LABEL_72:
  if ( !v16 )
  {
    if ( !v15 )
      return 1;
    return v15;
  }
  return v11;
}
