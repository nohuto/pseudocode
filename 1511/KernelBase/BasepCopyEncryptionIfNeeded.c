/*
 * XREFs of BasepCopyEncryptionIfNeeded @ 0x180047844
 * Callers:
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepRemoteFile @ 0x180049D08 (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x180049D50 (BasepCopyFileCallback.c)
 *     GetProcessHeap @ 0x180050B80 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007A904 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009CC60 (BaseMarkFileForDelete.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18009CD24 (BasepBaseCopyStreamStartActivity.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x18009E480 (CheckAllowDecryptedRemoteDestinationPolicy.c)
 *     _TlgKeywordOn @ 0x18009EE08 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18009EE40 (_TlgWrite.c)
 */

__int64 __fastcall BasepCopyEncryptionIfNeeded(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        void *a5,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        ULONG CreateOptions,
        unsigned int AllocationSize,
        int a10,
        _DWORD *a11,
        int a12,
        unsigned int a13,
        __int64 *a14,
        int a15,
        const GUID *a16)
{
  unsigned int v20; // edi
  __int64 v21; // r13
  int v22; // eax
  int EnterpriseActionForCopy; // eax
  int v24; // r15d
  ULONGLONG v25; // rdx
  _DWORD *v26; // r8
  int v27; // eax
  __int64 v28; // rcx
  int v29; // r12d
  int v30; // r12d
  NTSTATUS v31; // r12d
  NTSTATUS v32; // ecx
  NTSTATUS v33; // eax
  _BYTE *v34; // r12
  unsigned int v35; // eax
  PVOID v36; // rsi
  int v37; // esi
  HANDLE ProcessHeap; // rax
  const struct _TlgProvider_t *v40; // rcx
  const struct _TlgProvider_t *v41; // rcx
  int v42; // [rsp+B8h] [rbp-1B8h] BYREF
  int v43; // [rsp+BCh] [rbp-1B4h]
  int v44; // [rsp+C0h] [rbp-1B0h]
  unsigned int v45; // [rsp+C4h] [rbp-1ACh]
  int v46; // [rsp+C8h] [rbp-1A8h]
  int v47; // [rsp+CCh] [rbp-1A4h]
  int v48; // [rsp+D0h] [rbp-1A0h]
  int v49; // [rsp+D4h] [rbp-19Ch] BYREF
  int v50; // [rsp+D8h] [rbp-198h] BYREF
  unsigned int v51; // [rsp+DCh] [rbp-194h]
  int v52; // [rsp+E0h] [rbp-190h] BYREF
  unsigned int v53; // [rsp+E4h] [rbp-18Ch] BYREF
  int v54; // [rsp+E8h] [rbp-188h] BYREF
  int v55; // [rsp+ECh] [rbp-184h] BYREF
  int v56; // [rsp+F0h] [rbp-180h] BYREF
  PVOID P; // [rsp+F8h] [rbp-178h] BYREF
  int v58; // [rsp+100h] [rbp-170h]
  __int64 FsInformation; // [rsp+108h] [rbp-168h] BYREF
  _DWORD *v60; // [rsp+110h] [rbp-160h]
  const GUID *v61; // [rsp+118h] [rbp-158h]
  __int64 v62; // [rsp+120h] [rbp-150h]
  LPCGUID pRelatedActivityId; // [rsp+128h] [rbp-148h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+130h] [rbp-140h] BYREF
  _IO_STATUS_BLOCK ObjectAttributes; // [rsp+140h] [rbp-130h] BYREF
  _BYTE FileInformation[32]; // [rsp+150h] [rbp-120h] BYREF
  unsigned int v67; // [rsp+170h] [rbp-100h]
  char v68[32]; // [rsp+178h] [rbp-F8h] BYREF
  int *v69; // [rsp+198h] [rbp-D8h]
  __int64 v70; // [rsp+1A0h] [rbp-D0h]
  int *v71; // [rsp+1A8h] [rbp-C8h]
  __int64 v72; // [rsp+1B0h] [rbp-C0h]
  int *v73; // [rsp+1B8h] [rbp-B8h]
  __int64 v74; // [rsp+1C0h] [rbp-B0h]
  int *v75; // [rsp+1C8h] [rbp-A8h]
  __int64 v76; // [rsp+1D0h] [rbp-A0h]
  unsigned int *v77; // [rsp+1D8h] [rbp-98h]
  __int64 v78; // [rsp+1E0h] [rbp-90h]
  char v79[32]; // [rsp+1E8h] [rbp-88h] BYREF
  int *v80; // [rsp+208h] [rbp-68h]
  __int64 v81; // [rsp+210h] [rbp-60h]
  UINT32 cData[2]; // [rsp+218h] [rbp-58h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+220h] [rbp-50h]

  FsInformation = a3;
  v62 = a1;
  ObjectAttributes.Pointer = a5;
  v60 = a11;
  pRelatedActivityId = a16;
  v61 = a16;
  v20 = 0;
  v48 = 0;
  v45 = 0;
  v47 = 0;
  v58 = 0;
  v21 = *a14;
  v43 = 0;
  v44 = 0;
  v42 = 0;
  P = 0LL;
  v46 = 0;
  v22 = BasepRemoteFile(a1);
  EnterpriseActionForCopy = GetEnterpriseActionForCopy(a1, *a4, a2, a3, AllocationSize, v22, a15, &P, &v42);
  v24 = EnterpriseActionForCopy;
  v43 = EnterpriseActionForCopy;
  if ( EnterpriseActionForCopy == -2147467263 )
  {
    v42 = 0;
  }
  else
  {
    if ( EnterpriseActionForCopy < 0 )
      v42 = ~(unsigned __int8)(a13 >> 21) & 2;
    if ( v42 == 2 && (a13 & 0x400000) != 0 )
    {
      v42 = a15 != 0 ? 1 : 3;
      v46 = 1;
    }
    if ( v42 == 2 )
    {
      BaseMarkFileForDelete(*a4);
      RtlSetLastWin32Error(0x164u);
      goto LABEL_19;
    }
  }
  v25 = a10 & AllocationSize;
  v51 = a10 & AllocationSize;
  v26 = v60;
  if ( ((unsigned __int16)a10 & (unsigned __int16)AllocationSize & 0x4000) == 0 || (*v60 & 0x4000) != 0 )
  {
    if ( (AllocationSize & 0x4000) != 0 )
    {
      v27 = v47;
    }
    else
    {
      v27 = v47;
      if ( (_bittest((const signed __int32 *)&a13, 9u) & ((*v60 & 0x4000) != 0)) != 0 )
        v27 = 1;
    }
  }
  else
  {
    v27 = v47;
    if ( (*(_BYTE *)v60 & 4) == 0 && (AllocationSize & 0x10) != 0 )
    {
      v28 = 1LL;
      v45 = 1;
      goto LABEL_11;
    }
  }
  v28 = v45;
LABEL_11:
  if ( v42 == 3 || v27 || (_DWORD)v28 )
  {
    v30 = *v60;
    if ( (*v60 & 1) == 0
      || (v58 = 1,
          memset_0(FileInformation, 0, 0x28uLL),
          v67 = v30 & 0xFFFFFFFE,
          v31 = NtSetInformationFile(*a4, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v31 >= 0) )
    {
      NtClose(*a4);
      *a4 = (HANDLE)-1LL;
      if ( v42 == 3 )
      {
        v44 = ProtectFileToIdentity(FsInformation, P, 1LL);
      }
      else if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
      {
        BasepCopyEncryption(FsInformation, v45, v60);
      }
      v33 = NtCreateFile(
              a4,
              DesiredAccess,
              (POBJECT_ATTRIBUTES)ObjectAttributes.Pointer,
              &IoStatusBlock,
              0LL,
              v51 & 0x2FFB7,
              ShareAccess,
              1u,
              CreateOptions,
              0LL,
              0);
      if ( v33 < 0 )
      {
        *a4 = (HANDLE)-1LL;
        v32 = v33;
        goto LABEL_32;
      }
      if ( !v58
        || (v67 |= 1u,
            v31 = NtSetInformationFile(*a4, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
            v31 >= 0) )
      {
        v25 = v51;
        goto LABEL_14;
      }
    }
    BaseMarkFileForDelete(*a4);
    v32 = v31;
LABEL_32:
    BaseSetLastNTError(v32);
LABEL_18:
    v24 = v43;
LABEL_19:
    v29 = v44;
    goto LABEL_64;
  }
LABEL_14:
  if ( v42 != 3 || (v29 = v44, v44 >= 0) )
  {
    if ( v42 )
      goto LABEL_17;
    if ( (v25 & 0x4000) == 0 )
      goto LABEL_17;
    v34 = v60;
    if ( (*v60 & 0x4000) != 0 || (a13 & 8) != 0 )
      goto LABEL_17;
    if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy(v28, v25, v26) )
    {
      HIDWORD(FsInformation) = 0;
      if ( NtQueryVolumeInformationFile(*a4, &ObjectAttributes, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
      {
        if ( (FsInformation & 0x1000000000LL) != 0 )
          v20 = 1;
        v48 = v20;
      }
    }
    if ( v20 )
      goto LABEL_17;
    if ( v21 && *(_QWORD *)(v21 + 144) && (a13 & 0x10) != 0 )
    {
      if ( (a12 & 0x20000) != 0 )
      {
        if ( (a10 & 0x4000) != 0 )
          v35 = (*v34 & 4) != 0 ? 21 : 12;
        else
          v35 = 12;
      }
      else
      {
        v35 = 11;
      }
      *(_DWORD *)(v21 + 20) = 0;
      *(_DWORD *)(v21 + 24) = 6000;
      *(_QWORD *)(v21 + 64) = 0LL;
      *(_QWORD *)(v21 + 32) = v62;
      *(_QWORD *)(v21 + 40) = a4;
      if ( (unsigned int)BasepCopyFileCallback(v35) )
        v20 = 1;
      v48 = v20;
    }
    if ( v20 )
    {
LABEL_17:
      v20 = 1;
      v48 = 1;
    }
    else
    {
      BaseMarkFileForDelete(*a4);
      RtlSetLastWin32Error(0x1770u);
    }
    goto LABEL_18;
  }
  BaseMarkFileForDelete(*a4);
  RtlSetLastWin32Error(0x1770u);
  v24 = v43;
LABEL_64:
  v36 = P;
  if ( P )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v36);
    P = 0LL;
  }
  v37 = v46;
  if ( (unsigned int)(v42 - 2) <= 1 || v46 || (v28 = 0x80000000LL, (int)(v24 + 0x80000000) >= 0) && v24 != -2147467263 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( v24 >= 0 )
    {
      if ( (unsigned int)dword_1801BF220 > 5 && TlgKeywordOn((TraceLoggingHProvider)v28, v25) )
      {
        v55 = v42;
        v54 = v29;
        v50 = a15;
        v49 = v37;
        v53 = v20;
        v69 = &v55;
        v70 = 4LL;
        v71 = &v54;
        v72 = 4LL;
        v73 = &v50;
        v74 = 4LL;
        v75 = &v49;
        v76 = 4LL;
        v77 = &v53;
        v78 = 4LL;
        TlgWrite(v41, &unk_180196AA6, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v68);
      }
    }
    else if ( (unsigned int)dword_1801BF220 > 5 && TlgKeywordOn((TraceLoggingHProvider)v28, v25) )
    {
      v56 = v24;
      v52 = a15;
      v80 = &v56;
      v81 = 4LL;
      *(_QWORD *)cData = &v52;
      pData = (EVENT_DATA_DESCRIPTOR *)4;
      TlgWrite(v40, &unk_180196A48, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v79);
    }
  }
  return v20;
}
