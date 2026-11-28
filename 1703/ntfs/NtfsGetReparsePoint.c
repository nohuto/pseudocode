/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00B20B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0027940 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C0113000 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C0159D90 (TxfGetTransFileInfo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r15
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  signed __int32 v17; // eax
  __int64 v18; // rbx
  size_t v19; // rbx
  size_t v20; // r15
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rbx
  unsigned __int32 v24; // ebx
  __int64 v26; // r8
  __int64 v27; // r8
  PVOID v28; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-118h]
  char v30; // [rsp+50h] [rbp-E8h]
  char v31; // [rsp+51h] [rbp-E7h]
  char v32; // [rsp+52h] [rbp-E6h]
  char v33; // [rsp+53h] [rbp-E5h]
  signed __int32 v34; // [rsp+54h] [rbp-E4h]
  int v35; // [rsp+58h] [rbp-E0h]
  __int64 v36; // [rsp+60h] [rbp-D8h]
  __int64 v37; // [rsp+68h] [rbp-D0h]
  PVOID Bcb; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+78h] [rbp-C0h]
  __int64 v40; // [rsp+80h] [rbp-B8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-B0h] BYREF
  void *v42; // [rsp+90h] [rbp-A8h]
  __int64 v43; // [rsp+98h] [rbp-A0h]
  _BYTE v44[16]; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v45[136]; // [rsp+B0h] [rbp-88h] BYREF
  ULONG BufferLength; // [rsp+148h] [rbp+10h] BYREF
  __int64 v47; // [rsp+150h] [rbp+18h] BYREF
  __int64 v48; // [rsp+158h] [rbp+20h]

  v6 = 0;
  v43 = 0LL;
  Bcb = 0LL;
  v31 = 0;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v33 = 0;
  v32 = 0;
  v30 = 0;
  v35 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v47 = v7;
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v39 = v9;
  if ( v9 )
  {
    v37 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v36 = v10;
    v11 = *(_QWORD *)(v9 + 168);
    v12 = *(_DWORD *)(v37 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_87;
    v13 = *(unsigned __int8 *)(v10 + 88);
    v7 = v47;
  }
  else
  {
    v36 = 0LL;
    v13 = 1;
    v11 = v48;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
  {
LABEL_87:
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130051LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_80;
    v26 = 4130057LL;
    goto LABEL_119;
  }
  if ( !v36 || (*(_DWORD *)(v36 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v37 + 842) < 2u )
    {
      v24 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 4130084LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v26 = 4130090LL;
    }
    else
    {
      v14 = *(_DWORD *)(v7 + 16);
      LODWORD(v48) = *(_DWORD *)(v7 + 8);
      if ( v14 )
      {
        v24 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130111LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_80;
        v26 = 4130117LL;
      }
      else
      {
        v42 = *(void **)(a2 + 24);
        if ( v42 )
          goto LABEL_11;
        v7 = *(_QWORD *)(a2 + 8);
        if ( v7 )
        {
          if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
            v28 = *(PVOID *)(v7 + 24);
          else
            v28 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
          v42 = v28;
          if ( v28 )
          {
LABEL_11:
            *(_QWORD *)(a2 + 56) = 0LL;
            *(_DWORD *)(a1 + 8) |= 1u;
            if ( !*(_QWORD *)(v11 + 304) && (*(_DWORD *)(v11 + 4) & 8) != 0 && (*(_DWORD *)(v11 + 160) & 0x400) == 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_15;
              v21 = 4130188LL;
              goto LABEL_35;
            }
            NtfsAcquireSharedVcb(a1, v37, 1);
            v30 = 1;
            NtfsAcquireExclusiveFcb(a1, v11, v39, 0);
            v33 = 1;
            if ( *(int *)(v36 + 4) >= 0 )
            {
              v34 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v47 + 48), 0, 0);
              if ( v34 < 0 )
                goto LABEL_66;
              v15 = *(_QWORD *)(v36 + 80);
              if ( !v15 || (*(_DWORD *)(v15 + 4) & 2) == 0 || (v16 = 1, !*(_DWORD *)(v15 + 36)) )
                v16 = 0;
              v35 = v16;
            }
            v7 = *(unsigned int *)(v39 + 496);
            if ( (v7 & 0x10000) != 0 )
            {
              v17 = -1073741202;
            }
            else
            {
              v7 = (unsigned int)-(v7 & 0x1000000);
              v17 = (_DWORD)v7 != 0 ? 0xC0000008 : 0;
            }
            v34 = v17;
            if ( v17 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v17, 4130229LL);
              goto LABEL_66;
            }
            if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v22 = 4130239LL;
LABEL_44:
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, v22);
              }
            }
            else
            {
              if ( (unsigned int)TxfUseCurrentFileInfo(a1, v11, 0LL, 0LL, BugCheckOnFailure) )
              {
                ExReleaseResourceLite((PERESOURCE)(v37 + 2232));
                v30 = 0;
                v18 = v11;
                v40 = v11;
                goto LABEL_27;
              }
              TxfGetTransFileInfo(v11, &v47, v44);
              if ( (v47 & 0x400) == 0 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_15;
                v21 = 4130267LL;
                goto LABEL_35;
              }
              v23 = *(_QWORD *)(*(_QWORD *)(v11 + 304) + 48LL);
              if ( !v23 || (v18 = *(_QWORD *)(v23 + 8)) == 0 || (*(_DWORD *)(v18 + 160) & 0x400) == 0 )
              {
                v18 = v11;
                v40 = v11;
                ExReleaseResourceLite((PERESOURCE)(v37 + 2232));
                v30 = 0;
                goto LABEL_27;
              }
              v43 = v18;
              NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
              v32 = 1;
              v40 = v18;
              if ( (*(_DWORD *)(v18 + 4) & 1) == 0 )
              {
LABEL_27:
                memset(v45, 0, 0x58uLL);
                v31 = 1;
                if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v18, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
                {
                  NtfsMapAttributeValue(
                    a1,
                    v18,
                    (unsigned int)&ReparseBuffer,
                    (unsigned int)&BufferLength,
                    (__int64)&Bcb,
                    (__int64)v45);
                  v19 = BufferLength;
                  v34 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
                  if ( v34 >= 0 )
                  {
                    v20 = (unsigned int)v48;
                    if ( (unsigned int)v19 > (unsigned int)v48 )
                    {
                      if ( (unsigned int)v48 < 0x1C )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 4130429LL);
                        v34 = -1073741789;
                        goto LABEL_66;
                      }
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 4130434LL);
                      v34 = -2147483643;
                      v19 = v20;
                      BufferLength = v20;
                    }
                    memmove(v42, ReparseBuffer, v19);
                    *(_QWORD *)(a2 + 56) = v19;
                  }
LABEL_66:
                  if ( v31 )
                    NtfsCleanupAttributeContext(v7, v45);
                  if ( v35 )
                    TxfDereferenceForDefaultReader(v36);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  if ( v32 )
                    NtfsReleaseFcb(a1, v43, a3);
                  if ( v33 )
                    NtfsReleaseFcb(a1, *(_QWORD *)(v39 + 168), a3);
                  if ( v30 )
                    ExReleaseResourceLite((PERESOURCE)(v37 + 2232));
                  if ( NtfsStatusDebugFlags && v34 )
                    NtfsStatusTraceAndDebugInternal(a1, v34, 4130514LL);
                  v24 = v34;
                  LOBYTE(v6) = v34 >= 0;
                  goto LABEL_80;
                }
                if ( (*(_DWORD *)(v18 + 160) & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadFRS(a1, 2, 4130385, a4, v18 + 8, v18);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0651LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4130385LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, v18 + 8, v40, 4130385LL);
                }
                if ( !NtfsStatusDebugFlags )
                {
LABEL_15:
                  v34 = -1073741195;
                  goto LABEL_66;
                }
                v21 = 4130392LL;
LABEL_35:
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, v21);
                goto LABEL_15;
              }
              if ( NtfsStatusDebugFlags )
              {
                v22 = 4130300LL;
                goto LABEL_44;
              }
            }
            v34 = -1073741533;
            goto LABEL_66;
          }
          v24 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 4130136LL);
          LOBYTE(a4) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, a4, 0);
          if ( NtfsStatusDebugFlags )
          {
            v27 = 4130137LL;
            goto LABEL_95;
          }
          return v24;
        }
        v24 = -1073741592;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 4130146LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_80;
        v26 = 4130148LL;
      }
    }
LABEL_119:
    NtfsStatusTraceAndDebugInternal(a1, v24, v26);
LABEL_80:
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v24, a4, v6);
    return v24;
  }
  v24 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 4130069LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 4130070LL;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v27);
  }
  return v24;
}
