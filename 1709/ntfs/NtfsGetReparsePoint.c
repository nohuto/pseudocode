/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00B58F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x1C002C114 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUseCurrentFileInfo @ 0x1C013CD30 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C0167E4C (TxfGetTransFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  signed int v17; // eax
  __int64 v18; // rbx
  size_t v19; // rbx
  size_t v20; // r15
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rbx
  unsigned int v24; // ebx
  __int64 v26; // r8
  __int64 v27; // r8
  PVOID v28; // rax
  char v29; // [rsp+50h] [rbp-E8h]
  char v30; // [rsp+51h] [rbp-E7h]
  char v31; // [rsp+52h] [rbp-E6h]
  char v32; // [rsp+53h] [rbp-E5h]
  int v33; // [rsp+54h] [rbp-E4h]
  int v34; // [rsp+58h] [rbp-E0h]
  __int64 v35; // [rsp+60h] [rbp-D8h]
  __int64 v36; // [rsp+68h] [rbp-D0h]
  PVOID Bcb; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+78h] [rbp-C0h]
  __int64 v39; // [rsp+80h] [rbp-B8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-B0h] BYREF
  void *v41; // [rsp+90h] [rbp-A8h]
  __int64 v42; // [rsp+98h] [rbp-A0h]
  _BYTE v43[16]; // [rsp+A0h] [rbp-98h] BYREF
  int *v44[17]; // [rsp+B0h] [rbp-88h] BYREF
  ULONG BufferLength; // [rsp+148h] [rbp+10h] BYREF
  __int64 v46; // [rsp+150h] [rbp+18h] BYREF
  __int64 v47; // [rsp+158h] [rbp+20h]

  v6 = 0;
  v42 = 0LL;
  Bcb = 0LL;
  v30 = 0;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v32 = 0;
  v31 = 0;
  v29 = 0;
  v34 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v46 = v7;
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v38 = v9;
  if ( v9 )
  {
    v36 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v35 = v10;
    v11 = *(_QWORD *)(v9 + 168);
    v12 = *(_DWORD *)(v36 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_87;
    v13 = *(unsigned __int8 *)(v10 + 88);
    v7 = v46;
  }
  else
  {
    v35 = 0LL;
    v13 = 1;
    v11 = v47;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
  {
LABEL_87:
    v24 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130082LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_80;
    v26 = 4130088LL;
    goto LABEL_119;
  }
  if ( !v35 || (*(_DWORD *)(v35 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v36 + 842) < 2u )
    {
      v24 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130115LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_80;
      v26 = 4130121LL;
    }
    else
    {
      v14 = *(_DWORD *)(v7 + 16);
      LODWORD(v47) = *(_DWORD *)(v7 + 8);
      if ( v14 )
      {
        v24 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130142LL);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_80;
        v26 = 4130148LL;
      }
      else
      {
        v41 = *(void **)(a2 + 24);
        if ( v41 )
          goto LABEL_11;
        v7 = *(_QWORD *)(a2 + 8);
        if ( v7 )
        {
          if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
            v28 = *(PVOID *)(v7 + 24);
          else
            v28 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
          v41 = v28;
          if ( v28 )
          {
LABEL_11:
            *(_QWORD *)(a2 + 56) = 0LL;
            *(_DWORD *)(a1 + 8) |= 1u;
            if ( !*(_QWORD *)(v11 + 304) && (*(_DWORD *)(v11 + 4) & 8) != 0 && (*(_DWORD *)(v11 + 160) & 0x400) == 0 )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_15;
              v21 = 4130219LL;
              goto LABEL_35;
            }
            NtfsAcquireSharedVcb(a1, v36, 1);
            v29 = 1;
            NtfsAcquireExclusiveFcb(a1, v11, v38, 0);
            v32 = 1;
            if ( *(int *)(v35 + 4) >= 0 )
            {
              v33 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v46 + 48), 0, 0);
              if ( v33 < 0 )
                goto LABEL_66;
              v15 = *(_QWORD *)(v35 + 80);
              if ( !v15 || (*(_DWORD *)(v15 + 4) & 2) == 0 || (v16 = 1, !*(_DWORD *)(v15 + 36)) )
                v16 = 0;
              v34 = v16;
            }
            v7 = *(unsigned int *)(v38 + 496);
            if ( (v7 & 0x10000) != 0 )
            {
              v17 = -1073741202;
            }
            else
            {
              v7 = (unsigned int)-(v7 & 0x1000000);
              v17 = (_DWORD)v7 != 0 ? 0xC0000008 : 0;
            }
            v33 = v17;
            if ( v17 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v17, 4130260LL);
              goto LABEL_66;
            }
            if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v22 = 4130270LL;
LABEL_44:
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v22);
              }
            }
            else
            {
              if ( (unsigned int)TxfUseCurrentFileInfo(a1, v11, 0LL, 0LL) )
              {
                ExReleaseResourceLite((PERESOURCE)(v36 + 2232));
                v29 = 0;
                v18 = v11;
                v39 = v11;
                goto LABEL_27;
              }
              TxfGetTransFileInfo(v11, &v46, v43);
              if ( (v46 & 0x400) == 0 )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_15;
                v21 = 4130298LL;
                goto LABEL_35;
              }
              v23 = *(_QWORD *)(*(_QWORD *)(v11 + 304) + 48LL);
              if ( !v23 || (v18 = *(_QWORD *)(v23 + 8)) == 0 || (*(_DWORD *)(v18 + 160) & 0x400) == 0 )
              {
                v18 = v11;
                v39 = v11;
                ExReleaseResourceLite((PERESOURCE)(v36 + 2232));
                v29 = 0;
                goto LABEL_27;
              }
              v42 = v18;
              NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
              v31 = 1;
              v39 = v18;
              if ( (*(_DWORD *)(v18 + 4) & 1) == 0 )
              {
LABEL_27:
                memset(v44, 0, 0x58uLL);
                v30 = 1;
                if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v18, 0LL, 0LL, 0, 0LL, 0, (__int64)v44) )
                {
                  NtfsMapAttributeValue(a1, v18, &ReparseBuffer, &BufferLength, &Bcb, v44);
                  v19 = BufferLength;
                  v33 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
                  if ( v33 >= 0 )
                  {
                    v20 = (unsigned int)v47;
                    if ( (unsigned int)v19 > (unsigned int)v47 )
                    {
                      if ( (unsigned int)v47 < 0x1C )
                      {
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4130460LL);
                        v33 = -1073741789;
                        goto LABEL_66;
                      }
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4130465LL);
                      v33 = -2147483643;
                      v19 = v20;
                      BufferLength = v20;
                    }
                    memmove(v41, ReparseBuffer, v19);
                    *(_QWORD *)(a2 + 56) = v19;
                  }
LABEL_66:
                  if ( v30 )
                    NtfsCleanupAttributeContext(v7, v44);
                  if ( v34 )
                    TxfDereferenceForDefaultReader(v35);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  if ( v31 )
                    NtfsReleaseFcb(a1, v42);
                  if ( v32 )
                    NtfsReleaseFcb(a1, *(_QWORD *)(v38 + 168));
                  if ( v29 )
                    ExReleaseResourceLite((PERESOURCE)(v36 + 2232));
                  if ( (_BYTE)NtfsStatusDebugFlags && v33 )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v33, 4130545LL);
                  v24 = v33;
                  LOBYTE(v6) = v33 >= 0;
                  goto LABEL_80;
                }
                if ( (*(_DWORD *)(v18 + 160) & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130416, a4, v18 + 8, v18, 0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0670LL);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130416LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, v18 + 8, v39, 4130416LL);
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                {
LABEL_15:
                  v33 = -1073741195;
                  goto LABEL_66;
                }
                v21 = 4130423LL;
LABEL_35:
                NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v21);
                goto LABEL_15;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v22 = 4130331LL;
                goto LABEL_44;
              }
            }
            v33 = -1073741533;
            goto LABEL_66;
          }
          v24 = -1073741670;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130167LL);
          LOBYTE(a4) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, a4, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v27 = 4130168LL;
            goto LABEL_95;
          }
          return v24;
        }
        v24 = -1073741592;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130177LL);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_80;
        v26 = 4130179LL;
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
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130100LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v27 = 4130101LL;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v27);
  }
  return v24;
}
