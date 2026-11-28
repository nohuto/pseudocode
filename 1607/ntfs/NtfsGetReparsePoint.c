/*
 * XREFs of NtfsGetReparsePoint @ 0x1C0108E40
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00390D0 (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     TxfUseCurrentFileInfo @ 0x1C0109B38 (TxfUseCurrentFileInfo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfGetTransFileInfo @ 0x1C01CD044 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(LARGE_INTEGER *a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // r15
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  signed __int32 v15; // eax
  _DWORD *v16; // rbx
  int v17; // r9d
  size_t v18; // rbx
  size_t v19; // r15
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // rbx
  unsigned __int32 v23; // ebx
  __int64 v25; // r8
  __int64 v26; // r8
  PVOID v27; // rax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-118h]
  size_t v29; // [rsp+40h] [rbp-F8h]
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
  _DWORD *v40; // [rsp+80h] [rbp-B8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-B0h] BYREF
  void *v42; // [rsp+90h] [rbp-A8h]
  _DWORD *v43; // [rsp+98h] [rbp-A0h]
  _BYTE v44[16]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v45[17]; // [rsp+B0h] [rbp-88h] BYREF
  ULONG BufferLength; // [rsp+148h] [rbp+10h] BYREF
  __int64 v47; // [rsp+150h] [rbp+18h] BYREF
  __int64 v48; // [rsp+158h] [rbp+20h]

  v4 = 0;
  v43 = 0LL;
  Bcb = 0LL;
  v31 = 0;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v33 = 0;
  v32 = 0;
  v30 = 0;
  v35 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v47 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v39 = v7;
  if ( v7 )
  {
    v37 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v36 = v8;
    v9 = *(_QWORD *)(v7 + 168);
    v10 = *(_DWORD *)(v37 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
    if ( !v8 )
      goto LABEL_87;
    v11 = *(unsigned __int8 *)(v8 + 88);
    v5 = v47;
  }
  else
  {
    v36 = 0LL;
    v11 = 1;
    v9 = v48;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
LABEL_87:
    v23 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130129LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_80;
    v25 = 4130135LL;
    goto LABEL_119;
  }
  if ( !v36 || (*(_DWORD *)(v36 + 4) & 0x2000) == 0 )
  {
    if ( *(_BYTE *)(v37 + 794) < 2u )
    {
      v23 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 4130162LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v25 = 4130168LL;
    }
    else
    {
      v12 = *(_DWORD *)(v5 + 16);
      LODWORD(v48) = *(_DWORD *)(v5 + 8);
      if ( v12 )
      {
        v23 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4130189LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_80;
        v25 = 4130195LL;
      }
      else
      {
        v42 = *(void **)(a2 + 24);
        if ( v42 )
          goto LABEL_11;
        v5 = *(_QWORD *)(a2 + 8);
        if ( v5 )
        {
          if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
            v27 = *(PVOID *)(v5 + 24);
          else
            v27 = MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000010u);
          v42 = v27;
          if ( v27 )
          {
LABEL_11:
            *(_QWORD *)(a2 + 56) = 0LL;
            a1[1].LowPart |= 1u;
            if ( !*(_QWORD *)(v9 + 296) && (*(_DWORD *)(v9 + 4) & 8) != 0 && (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_15;
              v20 = 4130266LL;
              goto LABEL_35;
            }
            NtfsAcquireSharedVcb((__int64)a1, (struct _ERESOURCE *)v37, 1);
            v30 = 1;
            NtfsAcquireExclusiveFcb((__int64)a1, v9, v39, 0);
            v33 = 1;
            if ( *(int *)(v36 + 4) >= 0 )
            {
              v34 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v47 + 48), 0, 0, BugCheckOnFailure);
              if ( v34 < 0 )
                goto LABEL_66;
              v13 = *(_QWORD *)(v36 + 80);
              if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
                v14 = 0;
              v35 = v14;
            }
            v5 = *(unsigned int *)(v39 + 496);
            if ( (v5 & 0x10000) != 0 )
            {
              v15 = -1073741202;
            }
            else
            {
              v5 = (unsigned int)-(v5 & 0x1000000);
              v15 = (_DWORD)v5 != 0 ? 0xC0000008 : 0;
            }
            v34 = v15;
            if ( v15 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v15, 4130307LL);
              goto LABEL_66;
            }
            if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v21 = 4130317LL;
LABEL_44:
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, v21);
              }
            }
            else
            {
              if ( (unsigned int)TxfUseCurrentFileInfo(a1, v9, 0LL, 0LL) )
              {
                ExReleaseResourceLite((PERESOURCE)(v37 + 2184));
                v30 = 0;
                v16 = (_DWORD *)v9;
                v40 = (_DWORD *)v9;
                goto LABEL_27;
              }
              TxfGetTransFileInfo(v9, &v47, v44);
              if ( (v47 & 0x400) == 0 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_15;
                v20 = 4130345LL;
                goto LABEL_35;
              }
              v22 = *(_QWORD *)(*(_QWORD *)(v9 + 296) + 48LL);
              if ( !v22 || (v16 = *(_DWORD **)(v22 + 8)) == 0LL || (v16[40] & 0x400) == 0 )
              {
                v16 = (_DWORD *)v9;
                v40 = (_DWORD *)v9;
                ExReleaseResourceLite((PERESOURCE)(v37 + 2184));
                v30 = 0;
                goto LABEL_27;
              }
              v43 = v16;
              NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v16, 0LL, 0);
              v32 = 1;
              v40 = v16;
              if ( (v16[1] & 1) == 0 )
              {
LABEL_27:
                memset(v45, 0, 0x58uLL);
                v31 = 1;
                LODWORD(v29) = 0;
                if ( NtfsLookupInFileRecord(
                       (__int64)a1,
                       (__int64)v16,
                       v16 + 2,
                       0xC0u,
                       0LL,
                       0LL,
                       0,
                       0LL,
                       v29,
                       (__int64)v45) )
                {
                  NtfsMapAttributeValue((__int64)a1, (int)v16, &ReparseBuffer, &BufferLength, &Bcb, (int **)v45);
                  v18 = BufferLength;
                  v34 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
                  if ( v34 >= 0 )
                  {
                    v19 = (unsigned int)v48;
                    if ( (unsigned int)v18 > (unsigned int)v48 )
                    {
                      if ( (unsigned int)v48 < 0x1C )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 4130507LL);
                        v34 = -1073741789;
                        goto LABEL_66;
                      }
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 4130512LL);
                      v34 = -2147483643;
                      v18 = v19;
                      BufferLength = v19;
                    }
                    memmove(v42, ReparseBuffer, v18);
                    *(_QWORD *)(a2 + 56) = v18;
                  }
LABEL_66:
                  if ( v31 )
                    NtfsCleanupAttributeContext(v5, v45);
                  if ( v35 )
                    TxfDereferenceForDefaultReader(v36);
                  if ( Bcb )
                  {
                    CcUnpinData(Bcb);
                    Bcb = 0LL;
                  }
                  if ( v32 )
                    NtfsReleaseFcb((__int64)a1, (__int64)v43);
                  if ( v33 )
                    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v39 + 168));
                  if ( v30 )
                    ExReleaseResourceLite((PERESOURCE)(v37 + 2184));
                  if ( NtfsStatusDebugFlags && v34 )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, v34, 4130592LL);
                  v23 = v34;
                  LOBYTE(v4) = v34 >= 0;
                  goto LABEL_80;
                }
                if ( (v16[40] & 0x400) != 0 )
                {
                  NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 4130463, v17, (__int64)(v16 + 2), (__int64)v16);
                  NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x109003F069FLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 4130463LL);
                  NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)v16 + 8, (int)v40, 4130463LL);
                }
                if ( !NtfsStatusDebugFlags )
                {
LABEL_15:
                  v34 = -1073741195;
                  goto LABEL_66;
                }
                v20 = 4130470LL;
LABEL_35:
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, v20);
                goto LABEL_15;
              }
              if ( NtfsStatusDebugFlags )
              {
                v21 = 4130378LL;
                goto LABEL_44;
              }
            }
            v34 = -1073741533;
            goto LABEL_66;
          }
          v23 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 4130214LL);
          NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741670, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            v26 = 4130215LL;
            goto LABEL_95;
          }
          return v23;
        }
        v23 = -1073741592;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 4130224LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_80;
        v25 = 4130226LL;
      }
    }
LABEL_119:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v23, v25);
LABEL_80:
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v23, 1u, v4);
    return v23;
  }
  v23 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 4130147LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v26 = 4130148LL;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v23, v26);
  }
  return v23;
}
