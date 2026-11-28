/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00D9B48
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C003B968 (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C0096898 (TxfUseCurrentFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     TxfGetTransFileInfo @ 0x1C0144318 (TxfGetTransFileInfo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  NTSTATUS v17; // eax
  _DWORD *v18; // rbx
  size_t v19; // rbx
  size_t v20; // r15
  int v21; // r8d
  int v22; // r8d
  __int64 v23; // rbx
  unsigned __int32 v24; // ebx
  int v26; // r8d
  int v27; // r8d
  PVOID v28; // rax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-118h]
  char v30; // [rsp+50h] [rbp-E8h]
  char v31; // [rsp+51h] [rbp-E7h]
  char v32; // [rsp+52h] [rbp-E6h]
  char v33; // [rsp+53h] [rbp-E5h]
  NTSTATUS v34; // [rsp+54h] [rbp-E4h]
  int v35; // [rsp+58h] [rbp-E0h]
  __int64 v36; // [rsp+60h] [rbp-D8h]
  __int64 v37; // [rsp+68h] [rbp-D0h]
  PVOID Bcb; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+78h] [rbp-C0h]
  _DWORD *v40; // [rsp+80h] [rbp-B8h]
  void *v41; // [rsp+88h] [rbp-B0h]
  _DWORD *v42; // [rsp+90h] [rbp-A8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v44[16]; // [rsp+A0h] [rbp-98h] BYREF
  int *v45[17]; // [rsp+B0h] [rbp-88h] BYREF
  ULONG BufferLength; // [rsp+148h] [rbp+10h] BYREF
  __int64 v47; // [rsp+150h] [rbp+18h] BYREF
  __int64 v48; // [rsp+158h] [rbp+20h]

  v6 = 0;
  v42 = 0LL;
  Bcb = 0LL;
  v33 = 0;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v32 = 0;
  v31 = 0;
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4129974);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_80;
    v26 = 4129980;
    goto LABEL_119;
  }
  if ( !v36 || (*(_DWORD *)(v36 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v37 + 786) < 2u )
    {
      v24 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 4130007);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_80;
      v26 = 4130013;
    }
    else
    {
      v14 = *(_DWORD *)(v7 + 16);
      LODWORD(v48) = *(_DWORD *)(v7 + 8);
      if ( v14 )
      {
        v24 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4130034);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_80;
        v26 = 4130040;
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
            if ( !*(_QWORD *)(v11 + 296) && (*(_DWORD *)(v11 + 4) & 8) != 0 && (*(_DWORD *)(v11 + 160) & 0x400) == 0 )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_15;
              v21 = 4130111;
              goto LABEL_38;
            }
            NtfsAcquireSharedVcb(a1, v37, 1);
            v30 = 1;
            NtfsAcquireExclusiveFcb(a1, v11, v39, 0);
            v32 = 1;
            if ( *(int *)(v36 + 4) >= 0 )
            {
              v34 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v47 + 48), 0, 0, BugCheckOnFailure);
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
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v17, 4130152);
              goto LABEL_66;
            }
            if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v22 = 4130162;
LABEL_44:
                NtfsStatusTraceAndDebugInternal(0LL, -1073741533, v22);
              }
            }
            else
            {
              if ( (unsigned int)TxfUseCurrentFileInfo(a1, v11, 0, 0LL) )
              {
                ExReleaseResourceLite((PERESOURCE)(v37 + 2176));
                v30 = 0;
                v18 = (_DWORD *)v11;
                v40 = (_DWORD *)v11;
                goto LABEL_27;
              }
              TxfGetTransFileInfo(v11, &v47, v44);
              if ( (v47 & 0x400) == 0 )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_15;
                v21 = 4130190;
                goto LABEL_38;
              }
              v23 = *(_QWORD *)(*(_QWORD *)(v11 + 296) + 48LL);
              if ( !v23 || (v18 = *(_DWORD **)(v23 + 8)) == 0LL || (v18[40] & 0x400) == 0 )
              {
                v18 = (_DWORD *)v11;
                v40 = (_DWORD *)v11;
                ExReleaseResourceLite((PERESOURCE)(v37 + 2176));
                v30 = 0;
                goto LABEL_27;
              }
              v42 = v18;
              NtfsAcquireExclusiveFcb(a1, (__int64)v18, 0LL, 0);
              v31 = 1;
              v40 = v18;
              if ( (v18[1] & 1) == 0 )
              {
LABEL_27:
                memset(v45, 0, 0x58uLL);
                v33 = 1;
                if ( NtfsLookupInFileRecord(a1, (__int64)v18, v18 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
                {
                  NtfsMapAttributeValue(a1, (int)v18, &ReparseBuffer, &BufferLength, &Bcb, v45);
                  v19 = BufferLength;
                  v34 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
                  if ( v34 >= 0 )
                  {
                    v20 = (unsigned int)v48;
                    if ( (unsigned int)v19 > (unsigned int)v48 )
                    {
                      if ( (unsigned int)v48 < 0x1C )
                      {
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 4130352);
                        v34 = -1073741789;
                        goto LABEL_66;
                      }
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 4130357);
                      v34 = -2147483643;
                      v19 = v20;
                      BufferLength = v20;
                    }
                    memmove(v41, ReparseBuffer, v19);
                    *(_QWORD *)(a2 + 56) = v19;
                  }
LABEL_66:
                  if ( v33 )
                    NtfsCleanupAttributeContext(v7, v45);
                  if ( v35 )
                    TxfDereferenceForDefaultReader(v36);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  if ( v31 )
                    NtfsReleaseFcb(a1, (__int64)v42);
                  if ( v32 )
                    NtfsReleaseFcb(a1, *(_QWORD *)(v39 + 168));
                  if ( v30 )
                    ExReleaseResourceLite((PERESOURCE)(v37 + 2176));
                  if ( (_BYTE)NtfsStatusDebugFlags && v34 )
                    NtfsStatusTraceAndDebugInternal(a1, v34, 4130437);
                  v24 = v34;
                  LOBYTE(v6) = v34 >= 0;
                  goto LABEL_80;
                }
                if ( (v18[40] & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadFRS(a1, 2, 4130308, a4, (__int64)(v18 + 2), (__int64)v18);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F0604LL);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1073741566, 4130308);
                  NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v18 + 8, (int)v40, 4130308LL);
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                {
LABEL_15:
                  v34 = -1073741195;
                  goto LABEL_66;
                }
                v21 = 4130315;
LABEL_38:
                NtfsStatusTraceAndDebugInternal(0LL, -1073741195, v21);
                goto LABEL_15;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v22 = 4130223;
                goto LABEL_44;
              }
            }
            v34 = -1073741533;
            goto LABEL_66;
          }
          v24 = -1073741670;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 4130059);
          LOBYTE(a4) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v27 = 4130060;
            goto LABEL_95;
          }
          return v24;
        }
        v24 = -1073741592;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 4130069);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_80;
        v26 = 4130071;
      }
    }
LABEL_119:
    NtfsStatusTraceAndDebugInternal(a1, v24, v26);
LABEL_80:
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v24, a4, v6);
    return v24;
  }
  v24 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 4129992);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v27 = 4129993;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v27);
  }
  return v24;
}
