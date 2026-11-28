/*
 * XREFs of BasepCopyEncryptionIfNeeded @ 0x18004D3D8
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 * Callees:
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     BasepCopyFileCallback @ 0x18004F800 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180087028 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AD0A0 (BaseMarkFileForDelete.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800AD254 (BasepBaseCopyStreamStartActivity.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x1800AED60 (CheckAllowDecryptedRemoteDestinationPolicy.c)
 *     _TlgKeywordOn @ 0x1800AF68C (_TlgKeywordOn.c)
 */

__int64 __fastcall BasepCopyEncryptionIfNeeded(
        __int64 a1,
        __int64 a2,
        HANDLE *a3,
        void *a4,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        ULONG CreateOptions,
        int a8,
        int a9,
        _BYTE *a10,
        int a11,
        char a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 *a16,
        int a17,
        const GUID *a18)
{
  _DWORD *v19; // r8
  unsigned int v20; // ebx
  int v21; // ecx
  int v22; // edx
  __int64 v23; // r13
  int v24; // r10d
  int v25; // r9d
  int v26; // r12d
  NTSTATUS v27; // ecx
  int v28; // eax
  NTSTATUS v29; // eax
  int v30; // r12d
  unsigned int v31; // eax
  const struct _TlgProvider_t *v33; // rcx
  int v34; // [rsp+60h] [rbp-178h]
  unsigned int v35; // [rsp+64h] [rbp-174h]
  int v36; // [rsp+68h] [rbp-170h]
  int v37; // [rsp+70h] [rbp-168h] BYREF
  int v38; // [rsp+74h] [rbp-164h] BYREF
  int v39; // [rsp+78h] [rbp-160h] BYREF
  int v40; // [rsp+7Ch] [rbp-15Ch] BYREF
  unsigned int v41; // [rsp+80h] [rbp-158h] BYREF
  _DWORD *v42; // [rsp+88h] [rbp-150h]
  __int64 FsInformation; // [rsp+90h] [rbp-148h] BYREF
  int v44; // [rsp+98h] [rbp-140h]
  NTSTATUS v45; // [rsp+9Ch] [rbp-13Ch]
  int v46; // [rsp+A0h] [rbp-138h]
  int v47; // [rsp+A4h] [rbp-134h]
  __int64 v48; // [rsp+A8h] [rbp-130h]
  __int64 v49; // [rsp+B0h] [rbp-128h]
  LPCGUID pRelatedActivityId; // [rsp+B8h] [rbp-120h]
  const GUID *v51; // [rsp+C0h] [rbp-118h]
  _IO_STATUS_BLOCK ObjectAttributes; // [rsp+C8h] [rbp-110h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-100h] BYREF
  _BYTE FileInformation[32]; // [rsp+E8h] [rbp-F0h] BYREF
  unsigned int v55; // [rsp+108h] [rbp-D0h]
  char v56[32]; // [rsp+110h] [rbp-C8h] BYREF
  int *v57; // [rsp+130h] [rbp-A8h]
  __int64 v58; // [rsp+138h] [rbp-A0h]
  int *v59; // [rsp+140h] [rbp-98h]
  __int64 v60; // [rsp+148h] [rbp-90h]
  int *v61; // [rsp+150h] [rbp-88h]
  __int64 v62; // [rsp+158h] [rbp-80h]
  int *v63; // [rsp+160h] [rbp-78h]
  __int64 v64; // [rsp+168h] [rbp-70h]
  unsigned int *v65; // [rsp+170h] [rbp-68h]
  __int64 v66; // [rsp+178h] [rbp-60h]

  ObjectAttributes.Pointer = a4;
  FsInformation = a2;
  v49 = a1;
  v19 = a10;
  v42 = a10;
  v48 = a14;
  pRelatedActivityId = a18;
  v51 = a18;
  v20 = 0;
  v21 = 0;
  v35 = 0;
  v22 = 0;
  v44 = 0;
  v23 = *a16;
  v24 = 0;
  v34 = 0;
  v25 = 0;
  v36 = 0;
  v46 = a9 & a8;
  if ( (a9 & a8 & 0x4000) != 0 && (*(_DWORD *)a10 & 0x4000) == 0 )
  {
    if ( (*a10 & 4) == 0 && (a8 & 0x10) != 0 )
    {
      v21 = 1;
      v35 = 1;
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( (a8 & 0x4000) == 0 )
  {
    if ( (((*(_DWORD *)a10 & 0x4000) != 0) & _bittest((const signed __int32 *)&a12, 9u)) != 0 )
      v22 = 1;
LABEL_5:
    v21 = 0;
  }
LABEL_6:
  v26 = a13;
  if ( a13 == 3 || v22 || v21 )
  {
    if ( (*a10 & 1) != 0
      && (v44 = 1,
          memset_0(FileInformation, 0, 0x28uLL),
          v55 = *v42 & 0xFFFFFFFE,
          v45 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v45 < 0) )
    {
      BaseMarkFileForDelete(*a3);
      v27 = v45;
    }
    else
    {
      NtClose(*a3);
      *a3 = (HANDLE)-1LL;
      if ( v26 == 3 )
      {
        if ( (*v42 & 0x4000) != 0 )
        {
          v28 = EfsClientDecryptFile(FsInformation, 0LL);
          v36 = v28;
          v47 = v28;
        }
        else
        {
          v28 = 0;
        }
        if ( !v28 )
          v34 = ProtectFileToIdentity(FsInformation, v48, 1LL);
      }
      else if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
      {
        BasepCopyEncryption(FsInformation, v35, v42);
      }
      v29 = NtCreateFile(
              a3,
              DesiredAccess,
              (POBJECT_ATTRIBUTES)ObjectAttributes.Pointer,
              &IoStatusBlock,
              0LL,
              v46 & 0x5AFFB7,
              ShareAccess,
              1u,
              CreateOptions,
              0LL,
              0);
      if ( v29 >= 0 )
      {
        if ( v44 )
        {
          v55 |= 1u;
          v30 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          if ( v30 < 0 )
          {
            BaseMarkFileForDelete(*a3);
            BaseSetLastNTError(v30);
            v26 = a13;
            goto LABEL_57;
          }
          v26 = a13;
        }
        v24 = v34;
        v25 = v36;
        v19 = v42;
        goto LABEL_9;
      }
      *a3 = (HANDLE)-1LL;
      v27 = v29;
    }
    BaseSetLastNTError(v27);
    goto LABEL_57;
  }
LABEL_9:
  if ( v26 == 3 && (v25 || v24 < 0) )
    goto LABEL_37;
  if ( v26 || (a8 & 0x4000) == 0 || (*v19 & 0x4000) != 0 || (a12 & 8) != 0 )
    goto LABEL_12;
  if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy() )
  {
    HIDWORD(FsInformation) = 0;
    if ( NtQueryVolumeInformationFile(*a3, &ObjectAttributes, &FsInformation, 8u, FileFsDeviceInformation) >= 0
      && (FsInformation & 0x1000000000LL) != 0 )
    {
      v20 = 1;
    }
  }
  if ( v20 )
    goto LABEL_12;
  if ( v23 && *(_QWORD *)(v23 + 144) && (a12 & 0x10) != 0 )
  {
    if ( (a11 & 0x20000) != 0 )
      v31 = (a9 & 0x4000) != 0 ? ((*(_BYTE *)v42 & 4) != 0 ? 21 : 12) : 12;
    else
      v31 = 11;
    *(_DWORD *)(v23 + 20) = 0;
    *(_DWORD *)(v23 + 24) = 6000;
    *(_QWORD *)(v23 + 64) = 0LL;
    *(_QWORD *)(v23 + 32) = v49;
    *(_QWORD *)(v23 + 40) = a3;
    if ( (unsigned int)BasepCopyFileCallback(v31) )
      v20 = 1;
  }
  if ( v20 )
  {
LABEL_12:
    v20 = 1;
  }
  else
  {
LABEL_37:
    BaseMarkFileForDelete(*a3);
    RtlSetLastWin32Error(0x1770u);
  }
LABEL_57:
  if ( (unsigned int)(v26 - 2) <= 1 || a15 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v37 = v26;
      v38 = v34;
      v39 = a17;
      v40 = a15;
      v41 = v20;
      v57 = &v37;
      v58 = 4LL;
      v59 = &v38;
      v60 = 4LL;
      v61 = &v39;
      v62 = 4LL;
      v63 = &v40;
      v64 = 4LL;
      v65 = &v41;
      v66 = 4LL;
      TlgWrite(v33, &unk_1801E91FC, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v56);
    }
  }
  return v20;
}
