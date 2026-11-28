/*
 * XREFs of NtfsBuildRelativeName @ 0x1C00EDC60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     _local_unwind_0 @ 0x1C0028D76 (_local_unwind_0.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupIsoNameByFileId @ 0x1C0047B64 (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C013D540 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rsi
  unsigned __int32 v9; // r14d
  char v10; // r13
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned int v17; // edi
  __int64 v18; // r12
  unsigned int v19; // ecx
  unsigned int v20; // eax
  char *PoolWithTag; // rax
  unsigned __int16 v22; // cx
  __int64 v23; // rcx
  _DWORD *Fcb; // r12
  PSLIST_ENTRY Scb; // rsi
  char v26; // al
  _SLIST_ENTRY *Next; // rcx
  _DWORD *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  int v31; // ecx
  __int16 v32; // dx
  __int64 v33; // rcx
  _DWORD *v34; // rsi
  PSLIST_ENTRY v35; // rsi
  __int64 v36; // rdx
  int v38; // r8d
  __int64 v39; // [rsp+0h] [rbp-E8h] BYREF
  char v40; // [rsp+40h] [rbp-A8h]
  char v41; // [rsp+41h] [rbp-A7h]
  char v42; // [rsp+42h] [rbp-A6h]
  unsigned __int8 v43; // [rsp+43h] [rbp-A5h]
  char v44; // [rsp+44h] [rbp-A4h]
  char v45; // [rsp+45h] [rbp-A3h]
  int v46; // [rsp+48h] [rbp-A0h]
  int v47; // [rsp+4Ch] [rbp-9Ch]
  int v48; // [rsp+50h] [rbp-98h]
  _DWORD *v49; // [rsp+58h] [rbp-90h]
  void *Src; // [rsp+60h] [rbp-88h] BYREF
  PSLIST_ENTRY v51; // [rsp+68h] [rbp-80h]
  _DWORD *v52; // [rsp+70h] [rbp-78h]
  char *v53; // [rsp+78h] [rbp-70h] BYREF
  __int16 v54; // [rsp+80h] [rbp-68h] BYREF
  char v55; // [rsp+82h] [rbp-66h]
  char v56; // [rsp+83h] [rbp-65h]
  __int64 v57; // [rsp+88h] [rbp-60h]
  char v58[8]; // [rsp+90h] [rbp-58h] BYREF
  char v59[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v60; // [rsp+A0h] [rbp-48h]
  __int16 v62; // [rsp+108h] [rbp+20h]
  char v63; // [rsp+110h] [rbp+28h]

  v60 = &v39;
  v7 = a1;
  v9 = 0;
  v49 = 0LL;
  v51 = 0LL;
  v41 = 0;
  v43 = 0;
  v40 = 0;
  v10 = 0;
  v42 = 0;
  v44 = 0;
  v45 = 0;
  v52 = (_DWORD *)a4;
  v63 = 0;
  if ( !*(_WORD *)(a5 + 8) )
    goto LABEL_84;
  v11 = *((_DWORD *)a2 + 2);
  if ( *(_DWORD *)(a5 + 24) == v11 )
  {
    v9 = -2147483642;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v38 = 2235580;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v38);
    }
    return v9;
  }
  if ( v11 != 5 )
  {
LABEL_84:
    if ( *(_BYTE *)(a5 + 48) )
    {
      if ( !a4 )
      {
LABEL_35:
        Src = *(void **)(a3 + 640);
        v16 = (unsigned __int64)*(unsigned __int16 *)(a3 + 632) >> 1;
        goto LABEL_36;
      }
      v12 = a2[37];
      if ( v12 )
      {
        if ( *(_QWORD *)(v12 + 24) != *(_QWORD *)(a5 + 56) )
        {
          v23 = a2[35];
          if ( v23 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v23 + 132), 4, 4) == 2 )
            {
              if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[35] + 80LL) + 168LL) + 8LL) )
              {
                v17 = 1;
                v46 = v43;
                v10 = v42;
                Fcb = v49;
              }
              else
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                v40 = 1;
                Fcb = NtfsCreateFcb(v7, a2[11], 0LL, *(_QWORD *)a4, 2, 0LL);
                v49 = Fcb;
                NtfsAcquireExclusiveFcbHoldingFcbTable(v7, (__int64)Fcb);
                v10 = 1;
                v42 = 1;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                v40 = 0;
                Scb = NtfsCreateScb(v7, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v51 = Scb;
                v26 = 1;
                v41 = 1;
                Next = Scb[32].Next;
                if ( !Next )
                {
                  v17 = 1;
                  v46 = v43;
                  v7 = a1;
LABEL_32:
                  if ( v26 )
                  {
LABEL_33:
                    v28 = v52;
LABEL_34:
                    Src = (char *)v28 + 66;
                    LODWORD(v16) = *((unsigned __int8 *)v28 + 64);
                    v46 = v16;
                    v47 = 1;
                    goto LABEL_17;
                  }
                  if ( v10 )
                  {
                    NtfsReleaseFcb(v7, (__int64)Fcb);
                    v10 = 0;
                    v42 = 0;
                    v51 = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[37] + 136LL), 1u);
                  v45 = 1;
                  v33 = a2[37];
                  if ( (*(_DWORD *)(v33 + 4) & 0x80000) != 0 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
                    v45 = 0;
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                    v40 = 1;
                    v34 = NtfsCreateFcb(
                            v7,
                            a2[11],
                            0LL,
                            *(_QWORD *)(*(_QWORD *)(a2[37] + 48LL) + 48LL),
                            2,
                            (char *)&Src);
                    v49 = v34;
                    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, (__int64)v34);
                    v10 = 1;
                    v42 = 1;
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                    v40 = 0;
                    v35 = NtfsCreateScb(a1, (__int64)v34, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    v51 = v35;
                    v41 = 1;
                    ExAcquireResourceSharedLite(*((PERESOURCE *)&v35[32].Next[4].Next[8].Next + 1), 1u);
                    v44 = 1;
                    if ( TxfLookupIsoNameByFileId((__int64)v35[32].Next, a2 + 1, &v53) )
                    {
                      v36 = *(_QWORD *)(a2[37] + 48LL);
                      if ( *v52 != *(_DWORD *)(v36 + 48) )
                      {
                        *(_QWORD *)(a5 + 64) = *(_QWORD *)(v36 + 48);
                        v63 = 1;
                      }
                      v28 = v53 + 36;
                      goto LABEL_34;
                    }
                  }
                  else if ( (_BYTE)v46 )
                  {
                    goto LABEL_33;
                  }
                  Src = L"$TxfSystemFile";
                  LODWORD(v16) = 14;
LABEL_36:
                  v46 = v16;
                  v47 = 0;
                  v17 = 0;
LABEL_17:
                  v18 = 2LL * (v17 + (unsigned int)v16);
                  v19 = v18 + *(unsigned __int16 *)(a5 + 8);
                  v48 = v19;
                  if ( v19 <= *(unsigned __int16 *)(a5 + 10) )
                    goto LABEL_23;
                  if ( v19 > 0xFFFE )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741562, 2236088);
                    local_unwind_0();
                  }
                  else
                  {
                    v20 = ((v19 + 71) & 0xFFFFFFC0) - 8;
                    v62 = ((v19 + 71) & 0xFFC0) - 8;
                    v48 = v20;
                    if ( v20 <= 0xFFFE )
                    {
LABEL_20:
                      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v20, 0x7346744Eu);
                      v53 = PoolWithTag;
                      v22 = *(_WORD *)(a5 + 8);
                      if ( v22 )
                      {
                        memmove(PoolWithTag, *(const void **)(a5 + 16), v22);
                        ExFreePoolWithTag(*(PVOID *)(a5 + 16), 0);
                      }
                      else
                      {
                        *(_DWORD *)(a5 + 36) = 2 * v16;
                      }
                      *(_QWORD *)(a5 + 16) = v53;
                      *(_WORD *)(a5 + 10) = v62;
LABEL_23:
                      memmove(
                        (void *)(*(_QWORD *)(a5 + 16) + v18),
                        *(const void **)(a5 + 16),
                        *(unsigned __int16 *)(a5 + 8));
                      memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v17), Src, 2LL * (unsigned int)v16);
                      if ( v17 )
                        **(_WORD **)(a5 + 16) = 92;
                      *(_WORD *)(a5 + 8) += 2 * (v17 + v16);
                      if ( v44 )
                        ExReleaseResourceLite(*((PERESOURCE *)&v51[32].Next[4].Next[8].Next + 1));
                      if ( v45 )
                        ExReleaseResourceLite(*(PERESOURCE *)(a2[37] + 136LL));
                      if ( v40 )
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 616LL));
                      if ( v10 )
                        NtfsReleaseFcb(a1, (__int64)v49);
                      if ( v17 )
                      {
                        if ( !v63 )
                          return v9;
                        v9 = 31;
                        if ( !(_BYTE)NtfsStatusDebugFlags )
                          return v9;
                        v38 = 2236185;
                        goto LABEL_81;
                      }
                      v9 = -2147483642;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                      {
                        v38 = 2236181;
                        goto LABEL_81;
                      }
                      return v9;
                    }
                  }
                  v20 = 65534;
                  v62 = -2;
                  v48 = 65534;
                  goto LABEL_20;
                }
                ExAcquireResourceSharedLite(*((PERESOURCE *)&Next[4].Next[8].Next + 1), 1u);
                v44 = 1;
                v54 = 4;
                v55 = *(_BYTE *)(a4 + 64);
                v56 = 0;
                v57 = a4 + 66;
                v29 = (__int16 *)TxfLookupIsoName(Scb[32].Next, &v54, 0LL, v59, v58);
                v17 = 1;
                LOBYTE(v31) = v43;
                v46 = v43;
                while ( v29 )
                {
                  v32 = *v29;
                  if ( (*v29 & 0x20) != 0 )
                  {
                    v41 = 1;
                    v46 = 0;
                    v43 = 0;
                    break;
                  }
                  v41 = 0;
                  v31 = (unsigned __int8)v31;
                  if ( (v32 & 0x10) != 0 )
                    v31 = 1;
                  v46 = v31;
                  v43 = v31;
                  v29 = (__int16 *)TxfLookupNextIsoName(Scb[32].Next, &v54, v30, v59, v58);
                  LOBYTE(v31) = v46;
                }
                ExReleaseResourceLite(*((PERESOURCE *)&Scb[32].Next[4].Next[8].Next + 1));
                v44 = 0;
                v7 = a1;
              }
              v26 = v41;
              goto LABEL_32;
            }
            v10 = v42;
          }
        }
      }
    }
    if ( a4 )
    {
      if ( !*(_BYTE *)(a5 + 32)
        || !a3
        || !*(_WORD *)(a3 + 632)
        || *(_BYTE *)(a5 + 48)
        && ((v13 = *(_QWORD *)(a3 + 176), (v14 = *(_QWORD *)(v13 + 96)) == 0) || v14 != a3)
        && ((v15 = *(_QWORD *)(v13 + 6296)) == 0 || v15 != a3) )
      {
        Src = (void *)(a4 + 66);
        LODWORD(v16) = *(unsigned __int8 *)(a4 + 64);
        v46 = v16;
        v17 = 1;
        v47 = 1;
        goto LABEL_17;
      }
    }
    goto LABEL_35;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 2235588);
  return 3221225530LL;
}
