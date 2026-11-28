/*
 * XREFs of BasepCopyEncryptionIfNeeded @ 0x18004920C
 * Callers:
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     EdpGetEdpEnforcementLevel @ 0x180049878 (EdpGetEdpEnforcementLevel.c)
 *     BasepRemoteFile @ 0x18004B8AC (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x18004B8F0 (BasepCopyFileCallback.c)
 *     GetProcessHeap @ 0x180052A60 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007ABC0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x18007C214 (IsGetEnterpriseActionForCopyPresent.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009B930 (BaseMarkFileForDelete.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18009BAE0 (BasepBaseCopyStreamStartActivity.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x18009D740 (CheckAllowDecryptedRemoteDestinationPolicy.c)
 *     _TlgKeywordOn @ 0x18009E0CC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18009E104 (_TlgWrite.c)
 */

__int64 __fastcall BasepCopyEncryptionIfNeeded(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PHANDLE FileHandle,
        void *a6,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        ULONG CreateOptions,
        int a10,
        int a11,
        _DWORD *a12,
        int a13,
        unsigned int a14,
        __int64 *a15,
        int a16,
        const GUID *a17)
{
  unsigned int v19; // edi
  __int64 v20; // r12
  int EnterpriseActionForCopy; // r15d
  int v22; // r13d
  ULONGLONG v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // r12d
  NTSTATUS v28; // r12d
  NTSTATUS v29; // ecx
  int v30; // eax
  NTSTATUS v31; // eax
  _BYTE *v32; // r13
  unsigned int v33; // eax
  PVOID v34; // r14
  int v35; // esi
  HANDLE ProcessHeap; // rax
  const struct _TlgProvider_t *v38; // rcx
  const struct _TlgProvider_t *v39; // rcx
  int v40; // [rsp+B8h] [rbp-218h] BYREF
  int v41; // [rsp+BCh] [rbp-214h]
  unsigned int v42; // [rsp+C0h] [rbp-210h]
  int v43; // [rsp+C4h] [rbp-20Ch]
  int v44; // [rsp+C8h] [rbp-208h]
  int v45; // [rsp+CCh] [rbp-204h]
  int v46; // [rsp+D0h] [rbp-200h]
  int v47; // [rsp+D4h] [rbp-1FCh]
  int v48; // [rsp+D8h] [rbp-1F8h] BYREF
  int v49; // [rsp+DCh] [rbp-1F4h] BYREF
  int v50; // [rsp+E0h] [rbp-1F0h] BYREF
  int v51; // [rsp+E4h] [rbp-1ECh] BYREF
  int v52; // [rsp+E8h] [rbp-1E8h] BYREF
  int v53; // [rsp+ECh] [rbp-1E4h] BYREF
  unsigned int v54; // [rsp+F0h] [rbp-1E0h] BYREF
  PVOID P; // [rsp+F8h] [rbp-1D8h] BYREF
  int v56; // [rsp+100h] [rbp-1D0h] BYREF
  int v57; // [rsp+104h] [rbp-1CCh]
  _DWORD *v58; // [rsp+108h] [rbp-1C8h]
  __int64 FsInformation; // [rsp+110h] [rbp-1C0h] BYREF
  __int64 v60; // [rsp+118h] [rbp-1B8h]
  __int64 v61; // [rsp+120h] [rbp-1B0h]
  int v62; // [rsp+128h] [rbp-1A8h]
  LPCGUID pRelatedActivityId; // [rsp+130h] [rbp-1A0h]
  const GUID *v64; // [rsp+138h] [rbp-198h]
  _IO_STATUS_BLOCK ObjectAttributes; // [rsp+140h] [rbp-190h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+150h] [rbp-180h] BYREF
  _QWORD ProcessInformation[7]; // [rsp+168h] [rbp-168h] BYREF
  char v68; // [rsp+1A0h] [rbp-130h]
  _BYTE FileInformation[32]; // [rsp+1A8h] [rbp-128h] BYREF
  unsigned int v70; // [rsp+1C8h] [rbp-108h]
  char v71[32]; // [rsp+1D8h] [rbp-F8h] BYREF
  int *v72; // [rsp+1F8h] [rbp-D8h]
  int v73; // [rsp+200h] [rbp-D0h]
  int v74; // [rsp+204h] [rbp-CCh]
  int *v75; // [rsp+208h] [rbp-C8h]
  int v76; // [rsp+210h] [rbp-C0h]
  int v77; // [rsp+214h] [rbp-BCh]
  int *v78; // [rsp+218h] [rbp-B8h]
  int v79; // [rsp+220h] [rbp-B0h]
  int v80; // [rsp+224h] [rbp-ACh]
  int *v81; // [rsp+228h] [rbp-A8h]
  int v82; // [rsp+230h] [rbp-A0h]
  int v83; // [rsp+234h] [rbp-9Ch]
  unsigned int *v84; // [rsp+238h] [rbp-98h]
  int v85; // [rsp+240h] [rbp-90h]
  int v86; // [rsp+244h] [rbp-8Ch]
  char v87[32]; // [rsp+248h] [rbp-88h] BYREF
  int *v88; // [rsp+268h] [rbp-68h]
  int v89; // [rsp+270h] [rbp-60h]
  int v90; // [rsp+274h] [rbp-5Ch]
  UINT32 cData[2]; // [rsp+278h] [rbp-58h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+280h] [rbp-50h]

  v60 = a3;
  v61 = a1;
  ObjectAttributes.Pointer = a6;
  v58 = a12;
  pRelatedActivityId = a17;
  v64 = a17;
  v19 = 0;
  v46 = 0;
  v42 = 0;
  v44 = 0;
  v57 = 0;
  v20 = *a15;
  FsInformation = *a15;
  EnterpriseActionForCopy = -2147467263;
  v41 = -2147467263;
  v45 = 0;
  v47 = 0;
  v40 = 0;
  P = 0LL;
  v43 = 0;
  v56 = 0;
  memset_0(ProcessInformation, 0, 0x40uLL);
  if ( (unsigned __int8)IsGetEnterpriseActionForCopyPresent() )
  {
    if ( (int)EdpGetEdpEnforcementLevel(&v56) >= 0 )
    {
      if ( v56 )
      {
        ProcessInformation[0] = 64LL;
        if ( NtQueryInformationProcess(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               ProcessBasicInformation,
               ProcessInformation,
               0x40u,
               0LL) < 0
          || (v68 & 1) == 0 )
        {
          v26 = BasepRemoteFile(v61);
          EnterpriseActionForCopy = GetEnterpriseActionForCopy(v61, *FileHandle, a2, a4, a10, v26, a16, &P, &v40);
          v41 = EnterpriseActionForCopy;
        }
      }
    }
  }
  if ( EnterpriseActionForCopy == -2147467263 )
  {
    v40 = 0;
    goto LABEL_6;
  }
  if ( EnterpriseActionForCopy < 0 )
    v40 = ~(unsigned __int8)(a14 >> 21) & 2;
  if ( v40 != 2 )
    goto LABEL_6;
  if ( (a14 & 0x400000) != 0 )
  {
    v40 = a16 != 0 ? 1 : 3;
    v43 = 1;
  }
  if ( v40 != 2 )
  {
LABEL_6:
    v22 = a11 & a10;
    v23 = (ULONGLONG)v58;
    if ( (a11 & a10 & 0x4000) == 0 || (*v58 & 0x4000) != 0 )
    {
      if ( (a10 & 0x4000) != 0 )
      {
        v24 = v44;
      }
      else
      {
        v24 = v44;
        if ( (((*v58 & 0x4000) != 0) & _bittest((const signed __int32 *)&a14, 9u)) != 0 )
          v24 = 1;
      }
    }
    else
    {
      v24 = v44;
      if ( (*(_BYTE *)v58 & 4) == 0 && (a10 & 0x10) != 0 )
      {
        v25 = 1LL;
        v42 = 1;
        goto LABEL_11;
      }
    }
    v25 = v42;
LABEL_11:
    if ( v40 != 3 && !v24 && !(_DWORD)v25 )
      goto LABEL_14;
    v27 = *v58;
    if ( (*v58 & 1) == 0
      || (v57 = 1,
          memset_0(FileInformation, 0, 0x28uLL),
          v70 = v27 & 0xFFFFFFFE,
          v28 = NtSetInformationFile(*FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
          v28 >= 0) )
    {
      NtClose(*FileHandle);
      *FileHandle = (HANDLE)-1LL;
      if ( v40 == 3 )
      {
        if ( (*v58 & 0x4000) != 0 )
        {
          v30 = EfsClientDecryptFile(v60, 0LL);
          v47 = v30;
          v62 = v30;
        }
        else
        {
          v30 = v47;
        }
        if ( !v30 )
          v45 = ProtectFileToIdentity(v60, P, 1LL);
      }
      else if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
      {
        BasepCopyEncryption(v60, v42, v58);
      }
      v31 = NtCreateFile(
              FileHandle,
              DesiredAccess,
              (POBJECT_ATTRIBUTES)ObjectAttributes.Pointer,
              &IoStatusBlock,
              0LL,
              v22 & 0x2FFB7,
              ShareAccess,
              1u,
              CreateOptions,
              0LL,
              0);
      if ( v31 < 0 )
      {
        *FileHandle = (HANDLE)-1LL;
        v29 = v31;
        goto LABEL_37;
      }
      if ( !v57
        || (v70 |= 1u,
            v28 = NtSetInformationFile(*FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
            v28 >= 0) )
      {
        v20 = FsInformation;
LABEL_14:
        if ( v40 == 3 && (v47 || v45 < 0) )
          goto LABEL_52;
        if ( v40 )
          goto LABEL_17;
        if ( (v22 & 0x4000) == 0 )
          goto LABEL_17;
        v32 = v58;
        if ( (*v58 & 0x4000) != 0 || (a14 & 8) != 0 )
          goto LABEL_17;
        if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy(v25, v23) )
        {
          HIDWORD(FsInformation) = 0;
          if ( NtQueryVolumeInformationFile(*FileHandle, &ObjectAttributes, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
          {
            if ( (FsInformation & 0x1000000000LL) != 0 )
              v19 = 1;
            v46 = v19;
          }
        }
        if ( v19 )
          goto LABEL_17;
        if ( v20 && *(_QWORD *)(v20 + 144) && (a14 & 0x10) != 0 )
        {
          if ( (a13 & 0x20000) != 0 )
          {
            if ( (a11 & 0x4000) != 0 )
              v33 = (*v32 & 4) != 0 ? 21 : 12;
            else
              v33 = 12;
          }
          else
          {
            v33 = 11;
          }
          *(_DWORD *)(v20 + 20) = 0;
          *(_DWORD *)(v20 + 24) = 6000;
          *(_QWORD *)(v20 + 64) = 0LL;
          *(_QWORD *)(v20 + 32) = v61;
          *(_QWORD *)(v20 + 40) = FileHandle;
          if ( (unsigned int)BasepCopyFileCallback(v33) )
            v19 = 1;
          v46 = v19;
        }
        if ( v19 )
        {
LABEL_17:
          v19 = 1;
          v46 = 1;
        }
        else
        {
LABEL_52:
          BaseMarkFileForDelete(*FileHandle);
          RtlSetLastWin32Error(0x1770u);
        }
        goto LABEL_18;
      }
    }
    BaseMarkFileForDelete(*FileHandle);
    v29 = v28;
LABEL_37:
    BaseSetLastNTError(v29);
LABEL_18:
    EnterpriseActionForCopy = v41;
    goto LABEL_74;
  }
  BaseMarkFileForDelete(*FileHandle);
  RtlSetLastWin32Error(0x164u);
LABEL_74:
  v34 = P;
  if ( P )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v34);
    P = 0LL;
  }
  v35 = v43;
  if ( (unsigned int)(v40 - 2) <= 1
    || v43
    || (v25 = 0x80000000LL, (int)(EnterpriseActionForCopy + 0x80000000) >= 0) && EnterpriseActionForCopy != -2147467263 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( EnterpriseActionForCopy >= 0 )
    {
      if ( (unsigned int)dword_1801F0190 > 5 && TlgKeywordOn((TraceLoggingHProvider)v25, v23) )
      {
        v50 = v40;
        v51 = v45;
        v52 = a16;
        v53 = v35;
        v54 = v19;
        v72 = &v50;
        v73 = 4;
        v74 = 0;
        v75 = &v51;
        v76 = 4;
        v77 = 0;
        v78 = &v52;
        v79 = 4;
        v80 = 0;
        v81 = &v53;
        v82 = 4;
        v83 = 0;
        v84 = &v54;
        v85 = 4;
        v86 = 0;
        TlgWrite(v39, &unk_1801C6A79, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v71);
      }
    }
    else if ( (unsigned int)dword_1801F0190 > 5 && TlgKeywordOn((TraceLoggingHProvider)v25, v23) )
    {
      v48 = EnterpriseActionForCopy;
      v49 = a16;
      v88 = &v48;
      v89 = 4;
      v90 = 0;
      *(_QWORD *)cData = &v49;
      pData = (EVENT_DATA_DESCRIPTOR *)4;
      TlgWrite(v38, &unk_1801C6B31, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v87);
    }
  }
  return v19;
}
