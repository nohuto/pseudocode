/*
 * XREFs of BasepCopyEncryptionIfNeeded @ 0x18007103C
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 * Callees:
 *     BasepCopyFileCallback @ 0x180015500 (BasepCopyFileCallback.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18008488C (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AEB60 (BaseMarkFileForDelete.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800AED14 (BasepBaseCopyStreamStartActivity.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x1800B0B60 (CheckAllowDecryptedRemoteDestinationPolicy.c)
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
        __int16 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 *a16,
        int a17,
        const GUID *a18)
{
  unsigned int v19; // ebx
  BOOL v20; // ecx
  int v21; // edx
  __int64 v22; // r15
  int v23; // r10d
  int v24; // r9d
  int v25; // r8d
  int v26; // r12d
  bool v27; // cl
  bool v28; // al
  bool v29; // zf
  NTSTATUS v30; // ecx
  int v31; // eax
  NTSTATUS v32; // eax
  int v33; // r12d
  unsigned int v34; // eax
  int v36; // [rsp+60h] [rbp-168h]
  int v37; // [rsp+64h] [rbp-164h]
  int v38; // [rsp+6Ch] [rbp-15Ch] BYREF
  int v39; // [rsp+70h] [rbp-158h] BYREF
  int v40; // [rsp+74h] [rbp-154h] BYREF
  int v41; // [rsp+78h] [rbp-150h] BYREF
  unsigned int v42; // [rsp+7Ch] [rbp-14Ch] BYREF
  __int64 FsInformation; // [rsp+80h] [rbp-148h] BYREF
  BOOL v44; // [rsp+88h] [rbp-140h]
  int v45; // [rsp+8Ch] [rbp-13Ch]
  int v46; // [rsp+90h] [rbp-138h]
  NTSTATUS v47; // [rsp+94h] [rbp-134h]
  int v48; // [rsp+98h] [rbp-130h]
  __int64 v49; // [rsp+A0h] [rbp-128h]
  __int64 v50; // [rsp+A8h] [rbp-120h]
  LPCGUID pRelatedActivityId; // [rsp+B0h] [rbp-118h]
  const GUID *v52; // [rsp+B8h] [rbp-110h]
  _IO_STATUS_BLOCK ObjectAttributes; // [rsp+C0h] [rbp-108h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE FileInformation[32]; // [rsp+E0h] [rbp-E8h] BYREF
  unsigned int v56; // [rsp+100h] [rbp-C8h]
  char v57[32]; // [rsp+110h] [rbp-B8h] BYREF
  int *v58; // [rsp+130h] [rbp-98h]
  __int64 v59; // [rsp+138h] [rbp-90h]
  int *v60; // [rsp+140h] [rbp-88h]
  __int64 v61; // [rsp+148h] [rbp-80h]
  int *v62; // [rsp+150h] [rbp-78h]
  __int64 v63; // [rsp+158h] [rbp-70h]
  int *v64; // [rsp+160h] [rbp-68h]
  __int64 v65; // [rsp+168h] [rbp-60h]
  UINT32 cData[2]; // [rsp+170h] [rbp-58h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+178h] [rbp-50h]

  ObjectAttributes.Pointer = a4;
  FsInformation = a2;
  v50 = a1;
  v49 = a14;
  pRelatedActivityId = a18;
  v52 = a18;
  v19 = 0;
  v20 = 0;
  v44 = 0;
  v21 = 0;
  v45 = 0;
  v22 = *a16;
  v23 = 0;
  v36 = 0;
  v24 = 0;
  v37 = 0;
  v25 = a8 & 0x4000;
  v46 = v25;
  if ( (a8 & 0x4000) != 0 && (a9 & 0x4000) != 0 && (*(_DWORD *)a10 & 0x4000) == 0 )
  {
    v27 = (*a10 & 4) == 0;
    v28 = (a8 & 0x10) != 0;
    v29 = !v27 || !v28;
    v20 = v27 && v28;
    v44 = !v29;
  }
  else if ( (a8 & 0x4000) == 0 && (*(_DWORD *)a10 & 0x4000) != 0 && (a12 & 0x200) != 0 )
  {
    v21 = 1;
  }
  v26 = a13;
  if ( a13 == 3 || v21 || v20 )
  {
    if ( (*a10 & 1) != 0
      && (v45 = 1,
          memset_0(FileInformation, 0, 0x28uLL),
          v56 = *(_DWORD *)a10 & 0xFFFFFFFE,
          v47 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v47 < 0) )
    {
      BaseMarkFileForDelete(*a3);
      v30 = v47;
    }
    else
    {
      NtClose(*a3);
      *a3 = (HANDLE)-1LL;
      if ( a13 == 3 )
      {
        if ( (*(_DWORD *)a10 & 0x4000) != 0 )
        {
          v31 = EfsClientDecryptFile(FsInformation, 0LL);
          v37 = v31;
          v48 = v31;
        }
        else
        {
          v31 = 0;
        }
        if ( !v31 )
          v36 = ProtectFileToIdentity(FsInformation, v49, 1LL);
      }
      else if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
      {
        BasepCopyEncryption(FsInformation, v44, a10);
      }
      v32 = NtCreateFile(
              a3,
              DesiredAccess,
              (POBJECT_ATTRIBUTES)ObjectAttributes.Pointer,
              &IoStatusBlock,
              0LL,
              a9 & a8 & 0x5AFFB7,
              ShareAccess,
              1u,
              CreateOptions,
              0LL,
              0);
      if ( v32 >= 0 )
      {
        if ( v45 )
        {
          v56 |= 1u;
          v33 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          if ( v33 < 0 )
          {
            BaseMarkFileForDelete(*a3);
            BaseSetLastNTError(v33);
            v26 = a13;
            goto LABEL_58;
          }
          v26 = a13;
        }
        v23 = v36;
        v24 = v37;
        v25 = v46;
        goto LABEL_7;
      }
      *a3 = (HANDLE)-1LL;
      v30 = v32;
    }
    BaseSetLastNTError(v30);
    goto LABEL_58;
  }
LABEL_7:
  if ( v26 == 3 && (v24 || v23 < 0) )
    goto LABEL_38;
  if ( v26 || !v25 || (*(_DWORD *)a10 & 0x4000) != 0 || (a12 & 8) != 0 )
    goto LABEL_10;
  if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy() )
  {
    HIDWORD(FsInformation) = 0;
    if ( NtQueryVolumeInformationFile(*a3, &ObjectAttributes, &FsInformation, 8u, FileFsDeviceInformation) >= 0
      && (FsInformation & 0x1000000000LL) != 0 )
    {
      v19 = 1;
    }
  }
  if ( v19 )
    goto LABEL_10;
  if ( v22 && *(_QWORD *)(v22 + 144) && (a12 & 0x10) != 0 )
  {
    if ( (a11 & 0x20000) != 0 )
      v34 = (a9 & 0x4000) != 0 ? ((*a10 & 4) != 0 ? 21 : 12) : 12;
    else
      v34 = 11;
    *(_DWORD *)(v22 + 20) = 0;
    *(_DWORD *)(v22 + 24) = 6000;
    *(_QWORD *)(v22 + 64) = 0LL;
    *(_QWORD *)(v22 + 32) = v50;
    *(_QWORD *)(v22 + 40) = a3;
    if ( (unsigned int)BasepCopyFileCallback(v34, v22) )
      v19 = 1;
  }
  if ( v19 )
  {
LABEL_10:
    v19 = 1;
  }
  else
  {
LABEL_38:
    BaseMarkFileForDelete(*a3);
    RtlSetLastWin32Error(0x1770u);
  }
LABEL_58:
  if ( (unsigned int)(v26 - 2) <= 1 || a15 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( dword_1802303E0 > 5u
      && (qword_1802303F0 & 0x400000000000LL) != 0
      && (qword_1802303F8 & 0x400000000000LL) == qword_1802303F8 )
    {
      v38 = v26;
      v39 = v36;
      v40 = a17;
      v41 = a15;
      v42 = v19;
      v58 = &v38;
      v59 = 4LL;
      v60 = &v39;
      v61 = 4LL;
      v62 = &v40;
      v63 = 4LL;
      v64 = &v41;
      v65 = 4LL;
      *(_QWORD *)cData = &v42;
      pData = (EVENT_DATA_DESCRIPTOR *)4;
      TlgWrite((TraceLoggingHProvider)&dword_1802303E0, &unk_1802001F1, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v57);
    }
  }
  return v19;
}
