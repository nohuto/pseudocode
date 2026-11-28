/*
 * XREFs of NtfsBuildRelativeName @ 0x1C00A4F50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfLookupIsoNameByFileId @ 0x1C0049D04 (TxfLookupIsoNameByFileId.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     TxfLookupIsoName @ 0x1C014ABFC (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C01DE890 (TxfLookupNextIsoName.c)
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
  __int64 Fcb; // r12
  __int64 Scb; // rsi
  __int64 v26; // rcx
  __int16 *v27; // rcx
  int v28; // eax
  __int16 v29; // dx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // esi
  __int64 v33; // rsi
  __int64 v34; // rdx
  _DWORD *v35; // rax
  __int64 v37; // r8
  __int64 v38; // [rsp+0h] [rbp-E8h] BYREF
  char v39; // [rsp+40h] [rbp-A8h]
  char v40; // [rsp+41h] [rbp-A7h]
  unsigned __int8 v41; // [rsp+42h] [rbp-A6h]
  char v42; // [rsp+43h] [rbp-A5h]
  char v43; // [rsp+44h] [rbp-A4h]
  char v44; // [rsp+45h] [rbp-A3h]
  int v45; // [rsp+48h] [rbp-A0h]
  int v46; // [rsp+4Ch] [rbp-9Ch]
  int v47; // [rsp+50h] [rbp-98h]
  void *Src; // [rsp+58h] [rbp-90h] BYREF
  __int64 v49; // [rsp+60h] [rbp-88h]
  __int64 v50; // [rsp+68h] [rbp-80h]
  _DWORD *v51; // [rsp+70h] [rbp-78h]
  char *v52; // [rsp+78h] [rbp-70h] BYREF
  __int16 v53; // [rsp+80h] [rbp-68h] BYREF
  char v54; // [rsp+82h] [rbp-66h]
  char v55; // [rsp+83h] [rbp-65h]
  __int64 v56; // [rsp+88h] [rbp-60h]
  char v57[8]; // [rsp+90h] [rbp-58h] BYREF
  char v58[8]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v59; // [rsp+A0h] [rbp-48h]
  __int16 v61; // [rsp+108h] [rbp+20h]
  char v62; // [rsp+110h] [rbp+28h]

  v59 = &v38;
  v7 = a1;
  v9 = 0;
  v50 = 0LL;
  v49 = 0LL;
  v42 = 0;
  v41 = 0;
  v39 = 0;
  v10 = 0;
  v40 = 0;
  v43 = 0;
  v44 = 0;
  v51 = (_DWORD *)a4;
  v62 = 0;
  if ( !*(_WORD *)(a5 + 8) )
    goto LABEL_85;
  v11 = *((_DWORD *)a2 + 2);
  if ( *(_DWORD *)(a5 + 24) == v11 )
  {
    v9 = -2147483642;
    if ( NtfsStatusDebugFlags )
    {
      v37 = 2235820LL;
LABEL_82:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v37);
    }
    return v9;
  }
  if ( v11 != 5 )
  {
LABEL_85:
    if ( *(_BYTE *)(a5 + 48) )
    {
      if ( !a4 )
      {
LABEL_28:
        Src = *(void **)(a3 + 640);
        v16 = (unsigned __int64)*(unsigned __int16 *)(a3 + 632) >> 1;
LABEL_29:
        v45 = v16;
        v46 = 0;
        v17 = 0;
        goto LABEL_17;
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
                v10 = v40;
                Fcb = v50;
              }
              else
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 624LL));
                v39 = 1;
                Fcb = NtfsCreateFcb(v7, a2[11], 0, *(_QWORD *)a4, 2, TableEmptyTree);
                v50 = Fcb;
                NtfsAcquireExclusiveFcbHoldingFcbTable(v7, Fcb);
                v10 = 1;
                v40 = 1;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 624LL));
                v39 = 0;
                Scb = NtfsCreateScb(v7, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v49 = Scb;
                v42 = 1;
                v26 = *(_QWORD *)(Scb + 512);
                if ( v26 )
                {
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL), 1u);
                  v43 = 1;
                  v53 = 4;
                  v54 = *(_BYTE *)(a4 + 64);
                  v55 = 0;
                  v56 = a4 + 66;
                  v27 = (__int16 *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v53, 0LL, v58, v57);
                  v17 = 1;
                  v28 = v41;
                  v45 = v41;
                  while ( v27 )
                  {
                    v29 = *v27;
                    if ( (*v27 & 0x20) != 0 )
                    {
                      v42 = 1;
                      LOBYTE(v28) = 0;
                      v45 = v28;
                      v41 = 0;
                      break;
                    }
                    v42 = 0;
                    v28 = (unsigned __int8)v28;
                    if ( (v29 & 0x10) != 0 )
                      v28 = 1;
                    v45 = v28;
                    v41 = v28;
                    v27 = (__int16 *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v53, 0LL, v58, v57);
                    v28 = v45;
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
                  v43 = 0;
                  v7 = a1;
LABEL_45:
                  if ( !v42 )
                  {
                    if ( v10 )
                    {
                      NtfsReleaseFcb(v7, Fcb);
                      v10 = 0;
                      v40 = 0;
                      v49 = 0LL;
                    }
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[37] + 136LL), 1u);
                    v44 = 1;
                    v30 = a2[37];
                    if ( (*(_DWORD *)(v30 + 4) & 0x80000) != 0 )
                    {
                      ExReleaseResourceLite(*(PERESOURCE *)(v30 + 136));
                      v44 = 0;
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 624LL));
                      v39 = 1;
                      v31 = NtfsCreateFcb(
                              v7,
                              a2[11],
                              0,
                              *(_QWORD *)(*(_QWORD *)(a2[37] + 48LL) + 48LL),
                              2,
                              (TABLE_SEARCH_RESULT)&Src);
                      v32 = v31;
                      v50 = v31;
                      NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v31);
                      v10 = 1;
                      v40 = 1;
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 624LL));
                      v39 = 0;
                      v33 = NtfsCreateScb(a1, v32, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                      v49 = v33;
                      v42 = 1;
                      ExAcquireResourceSharedLite(
                        *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v33 + 512) + 64LL) + 136LL),
                        1u);
                      v43 = 1;
                      if ( TxfLookupIsoNameByFileId(*(_QWORD *)(v33 + 512), a2 + 1, &v52) )
                      {
                        v34 = *(_QWORD *)(a2[37] + 48LL);
                        if ( *v51 != *(_DWORD *)(v34 + 48) )
                        {
                          *(_QWORD *)(a5 + 64) = *(_QWORD *)(v34 + 48);
                          v62 = 1;
                        }
                        v35 = v52 + 36;
                        goto LABEL_55;
                      }
                      goto LABEL_56;
                    }
                    if ( !(_BYTE)v45 )
                    {
LABEL_56:
                      Src = L"$TxfSystemFile";
                      LODWORD(v16) = 14;
                      goto LABEL_29;
                    }
                  }
                  v35 = v51;
LABEL_55:
                  Src = (char *)v35 + 66;
                  LODWORD(v16) = *((unsigned __int8 *)v35 + 64);
                  v45 = v16;
                  v46 = 1;
LABEL_17:
                  v18 = 2LL * (v17 + (unsigned int)v16);
                  v19 = v18 + *(unsigned __int16 *)(a5 + 8);
                  v47 = v19;
                  if ( v19 <= *(unsigned __int16 *)(a5 + 10) )
                    goto LABEL_18;
                  if ( v19 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 2236328LL);
                    local_unwind_0();
                  }
                  else
                  {
                    v20 = ((v19 + 71) & 0xFFFFFFC0) - 8;
                    v61 = ((v19 + 71) & 0xFFC0) - 8;
                    v47 = v20;
                    if ( v20 <= 0xFFFE )
                    {
LABEL_22:
                      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v20, 0x7346744Eu);
                      v52 = PoolWithTag;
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
                      *(_QWORD *)(a5 + 16) = v52;
                      *(_WORD *)(a5 + 10) = v61;
LABEL_18:
                      memmove(
                        (void *)(*(_QWORD *)(a5 + 16) + v18),
                        *(const void **)(a5 + 16),
                        *(unsigned __int16 *)(a5 + 8));
                      memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v17), Src, 2LL * (unsigned int)v16);
                      if ( v17 )
                        **(_WORD **)(a5 + 16) = 92;
                      *(_WORD *)(a5 + 8) += 2 * (v17 + v16);
                      if ( v43 )
                        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v49 + 512) + 64LL) + 136LL));
                      if ( v44 )
                        ExReleaseResourceLite(*(PERESOURCE *)(a2[37] + 136LL));
                      if ( v39 )
                        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2[11] + 624LL));
                      if ( v10 )
                        NtfsReleaseFcb(a1, v50);
                      if ( v17 )
                      {
                        if ( !v62 )
                          return v9;
                        v9 = 31;
                        if ( !NtfsStatusDebugFlags )
                          return v9;
                        v37 = 2236425LL;
                        goto LABEL_82;
                      }
                      v9 = -2147483642;
                      if ( NtfsStatusDebugFlags )
                      {
                        v37 = 2236421LL;
                        goto LABEL_82;
                      }
                      return v9;
                    }
                  }
                  v20 = 65534;
                  v61 = -2;
                  v47 = 65534;
                  goto LABEL_22;
                }
                v7 = a1;
              }
              v45 = v41;
              v17 = 1;
              goto LABEL_45;
            }
            v10 = v40;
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
        && ((v15 = *(_QWORD *)(v13 + 6304)) == 0 || v15 != a3) )
      {
        Src = (void *)(a4 + 66);
        LODWORD(v16) = *(unsigned __int8 *)(a4 + 64);
        v45 = v16;
        v17 = 1;
        v46 = 1;
        goto LABEL_17;
      }
    }
    goto LABEL_28;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 2235828LL);
  return 3221225530LL;
}
