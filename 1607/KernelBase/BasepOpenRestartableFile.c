/*
 * XREFs of BasepOpenRestartableFile @ 0x18009CD10
 * Callers:
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 * Callees:
 *     ReadFile @ 0x18002E700 (ReadFile.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     BasepCopyFileCallback @ 0x18004B8F0 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009B930 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x18009B9F4 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x18009BEF4 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x18009CAA0 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x18009CB2C (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        void *a1,
        const WCHAR *a2,
        HANDLE *a3,
        DWORD *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        int a9,
        int a10,
        _DWORD *a11)
{
  unsigned int v11; // ebx
  DWORD v12; // r14d
  unsigned int v14; // r12d
  int v15; // r15d
  __int64 v16; // rdi
  int v17; // esi
  HANDLE v18; // r8
  const WCHAR *i; // rcx
  NTSTATUS v20; // eax
  int v21; // eax
  int v22; // esi
  bool IsCopyOverSMBCAWithLargeMTU; // al
  bool v24; // al
  int v25; // ecx
  __int64 v26; // rax
  NTSTATUS v27; // ecx
  HANDLE v28; // rcx
  int v29; // r14d
  PVOID Heap; // rax
  void *v31; // rsi
  int v32; // eax
  __int64 v33; // r10
  unsigned __int64 v34; // rdx
  int v35; // eax
  __int64 *v36; // rcx
  _DWORD *v37; // rax
  _DWORD *v38; // rax
  int v40; // [rsp+30h] [rbp-C1h] BYREF
  DWORD NumberOfBytesRead; // [rsp+34h] [rbp-BDh] BYREF
  int v42; // [rsp+38h] [rbp-B9h]
  int v43; // [rsp+3Ch] [rbp-B5h]
  _DWORD *v44; // [rsp+40h] [rbp-B1h]
  __int64 *v45; // [rsp+48h] [rbp-A9h]
  PVOID P; // [rsp+50h] [rbp-A1h]
  DWORD *v47; // [rsp+58h] [rbp-99h]
  HANDLE hTemplateFile; // [rsp+60h] [rbp-91h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-89h] BYREF
  char FsInformation[4]; // [rsp+78h] [rbp-79h] BYREF
  int v51; // [rsp+7Ch] [rbp-75h]
  LPCWSTR lpFileName; // [rsp+80h] [rbp-71h]
  __int64 v53; // [rsp+88h] [rbp-69h]
  int v54; // [rsp+90h] [rbp-61h] BYREF
  __int64 v55; // [rsp+94h] [rbp-5Dh]
  __int64 v56; // [rsp+9Ch] [rbp-55h]
  DWORD Size; // [rsp+A4h] [rbp-4Dh]
  _BYTE Size_4[48]; // [rsp+A8h] [rbp-49h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-19h]

  v11 = 0;
  v53 = a6;
  v12 = a9 | 0x8000000;
  v45 = a7;
  v14 = 0;
  v15 = 0;
  hTemplateFile = a1;
  lpFileName = a2;
  v16 = *a8;
  v44 = a11;
  v55 = 0LL;
  v56 = 0LL;
  Size = 0;
  IoStatusBlock.Information = 0LL;
  v47 = a4;
  v54 = 0;
  IoStatusBlock.Pointer = 0LL;
  NumberOfBytesRead = 0;
  v40 = 0;
  v42 = a5 & 1;
  P = 0LL;
  v43 = 0;
  if ( a10 )
    v12 = a9 | 0x8200000;
  if ( (a5 & 0x11000) != 0 )
    v12 |= 0x20000000u;
  v17 = 1;
  v18 = a1;
  for ( i = a2; ; i = lpFileName )
  {
    v26 = BasepOpenFileForWrite(i, v12, v18, &v40);
    *a3 = (HANDLE)v26;
    if ( v26 == -1 )
    {
      if ( v42 && v40 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_31;
      }
      goto LABEL_74;
    }
    *v47 = (v12 >> 29) & 1;
    if ( !v17 )
      break;
    v20 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v20 < 0 )
      goto LABEL_29;
    if ( (v51 & 0x10) == 0 || (v21 = 1, (v51 & 0x1000) != 0) )
      v21 = 0;
    v22 = v51 & 0x10000;
    if ( v21 && *v45 > 0x800000 )
    {
      IsCopyOverSMBCAWithLargeMTU = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
      *v44 = IsCopyOverSMBCAWithLargeMTU;
    }
    else
    {
      *v44 = 0;
    }
    if ( v22 )
    {
      v24 = BasepAllowProduceDirtyPagesOnCsvFs(*v45);
      v25 = v43;
      if ( !v24 )
        v25 = 1;
      v43 = v25;
    }
    else
    {
      v25 = v43;
    }
    if ( *v47 || (a5 & 2) != 0 || !*v44 && !v25 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v17 = 0;
    v18 = hTemplateFile;
    v12 |= 0x20000000u;
  }
  v28 = *a3;
  v29 = v12 & 0x20000000;
  if ( v29 )
  {
    v20 = NtQueryVolumeInformationFile(v28, &IoStatusBlock, &v54, 0x18u, FileFsSizeInformation);
    if ( v20 < 0 )
    {
LABEL_29:
      v27 = v20;
      goto LABEL_30;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Size);
    P = Heap;
    v31 = Heap;
    if ( !Heap )
    {
      v27 = -1073741801;
LABEL_30:
      BaseSetLastNTError(v27);
LABEL_31:
      v15 = 1;
LABEL_74:
      if ( *a3 != (HANDLE)-1LL )
      {
        CloseHandle(*a3);
        *a3 = (HANDLE)-1LL;
      }
      goto LABEL_76;
    }
    memset_0(Heap, 0, Size);
    if ( !ReadFile(*a3, v31, Size, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
    {
LABEL_39:
      if ( !v42 || !v40 )
        goto LABEL_64;
LABEL_41:
      RtlSetLastWin32Error(0xB7u);
      v15 = 1;
      goto LABEL_64;
    }
    *(_OWORD *)Size_4 = *(_OWORD *)P;
    *(__m256i *)&Size_4[16] = *(__m256i *)((char *)P + 16);
    v59 = *((_QWORD *)P + 6);
  }
  else if ( !ReadFile(v28, Size_4, 0x38u, &NumberOfBytesRead, 0LL) || NumberOfBytesRead < 0x38 )
  {
    if ( !v42 || !v40 )
      goto LABEL_74;
    goto LABEL_41;
  }
  if ( (*(_WORD *)Size_4 != 31387 || (a5 & 2) == 0) && (*(_WORD *)Size_4 != 19139 || (a5 & 0x4000) == 0) )
    goto LABEL_39;
  if ( *(_WORD *)&Size_4[2] != 56 )
    goto LABEL_39;
  if ( *(_OWORD *)&Size_4[24] != *(_OWORD *)(v53 + 24) )
    goto LABEL_39;
  if ( *(_DWORD *)&Size_4[4] != *(_DWORD *)(v53 + 4) )
    goto LABEL_39;
  if ( *(_OWORD *)&Size_4[8] != *(_OWORD *)(v53 + 8) )
    goto LABEL_39;
  v32 = BasepChecksum((unsigned __int16 *)Size_4);
  if ( HIDWORD(v59) != v32 )
    goto LABEL_39;
  v34 = *(_QWORD *)&Size_4[40];
  if ( v29 )
  {
    v34 = ~(unsigned __int64)(Size - 1) & *(_QWORD *)&Size_4[40];
    *(_QWORD *)&Size_4[40] = v34;
  }
  v35 = v59;
  *(_DWORD *)(v33 + 48) = v59;
  *(_QWORD *)(v33 + 40) = v34;
  if ( v35 )
  {
    if ( v16 )
    {
      v36 = v45;
      *(_QWORD *)(v16 + 8) = *v45;
      *(_DWORD *)(v16 + 16) = v59;
      *(_QWORD *)(v16 + 56) = *v36;
      *(_DWORD *)(v16 + 20) = 1;
      *(_DWORD *)(v16 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v16 + 64) = *(_QWORD *)(v16 + 8);
      *(_QWORD *)(v16 + 32) = hTemplateFile;
      *(_QWORD *)(v16 + 40) = *a3;
      if ( !(unsigned int)BasepCopyFileCallback(7u, v16) || (v37 = *(_DWORD **)(v16 + 112)) != 0LL && *v37 )
      {
        v38 = *(_DWORD **)(v16 + 112);
        if ( v38 && *v38 )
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
    if ( v16 )
      *(_QWORD *)(v16 + 8) = v34;
    v14 = 1;
  }
LABEL_64:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( !v14 )
    goto LABEL_74;
LABEL_76:
  if ( !v15 )
  {
    if ( !v14 )
      return 1;
    return v14;
  }
  return v11;
}
