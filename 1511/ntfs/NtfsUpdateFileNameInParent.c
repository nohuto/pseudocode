/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00B4BA0
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C23CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C2850 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B554C (NtfsUpdateFileNameInIndex.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfUpdateDupInfo @ 0x1C013A2A8 (TxfUpdateDupInfo.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
 */

char __fastcall NtfsUpdateFileNameInParent(__int64 a1, _QWORD *a2, void *a3, __int64 a4, __int64 a5, char a6, char a7)
{
  char v10; // r12
  char v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r15
  __int64 v15; // r12
  char v16; // r14
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // r15
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int16 v24; // ax
  int v25; // eax
  char i; // si
  __int64 v27; // r9
  unsigned __int8 v28; // al
  char v29; // al
  int v30; // edx
  int v31; // r9d
  PVOID v32; // r14
  __int64 v33; // rsi
  int v35; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t Sizea; // [rsp+38h] [rbp-1A0h]
  char v38; // [rsp+51h] [rbp-187h]
  char v39; // [rsp+52h] [rbp-186h] BYREF
  char v40; // [rsp+53h] [rbp-185h] BYREF
  bool v41; // [rsp+54h] [rbp-184h]
  __int64 v42; // [rsp+58h] [rbp-180h] BYREF
  __int64 v43; // [rsp+60h] [rbp-178h]
  __int16 v44; // [rsp+68h] [rbp-170h] BYREF
  __int64 v45; // [rsp+70h] [rbp-168h] BYREF
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int16 v47; // [rsp+80h] [rbp-158h] BYREF
  __int64 v48; // [rsp+88h] [rbp-150h]
  __int16 v49; // [rsp+90h] [rbp-148h] BYREF
  __int64 v50; // [rsp+98h] [rbp-140h]
  _QWORD v51[4]; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v52[12]; // [rsp+C0h] [rbp-118h] BYREF
  int v53; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+128h] [rbp-B0h]
  __int64 v55; // [rsp+130h] [rbp-A8h]
  __int64 v56; // [rsp+140h] [rbp-98h]
  __int64 v57; // [rsp+148h] [rbp-90h]
  _OWORD v58[3]; // [rsp+150h] [rbp-88h] BYREF
  __int64 v59; // [rsp+180h] [rbp-58h]
  __int128 v60; // [rsp+188h] [rbp-50h] BYREF

  v45 = a4;
  P = a3;
  v51[1] = a1;
  v51[2] = a2;
  v10 = 0;
  v11 = 0;
  v38 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v39 = 0;
  memset(v52, 0, 0x58uLL);
  v53 = 6;
  v54 = a4;
  v55 = a5;
  v52[10] = (__int64)&v53;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0 )
    goto LABEL_8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v14 = 1;
    goto LABEL_9;
  }
  v13 = a2[37];
  if ( v13 && a2 != *(_QWORD **)(*(_QWORD *)(a2[11] + 32LL) + 168LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v11 = 1;
    v38 = 1;
    v21 = a2[37];
    if ( (*(_DWORD *)(v21 + 4) & 0x109) == 9 )
    {
      v22 = *(_QWORD *)(v21 + 88);
      v58[0] = *(_OWORD *)(v22 + 16);
      v58[1] = *(_OWORD *)(v22 + 32);
      v58[2] = *(_OWORD *)(v22 + 48);
      v59 = *(_QWORD *)(v22 + 64);
      v23 = *(_QWORD *)(v21 + 24);
      v41 = v23 == *(_QWORD *)(a1 + 360);
      v10 = v41;
      v60 = *(_OWORD *)(v23 + 256);
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v11 = 0;
      v38 = 0;
      if ( !v41 )
      {
        v25 = TxfTransMgrSearchAddTrans(a2[35], &v60, 0LL, 16LL, a1, &v42);
        if ( v25 == -1072103421 )
        {
          v14 = 1;
          v12 = 0LL;
          v42 = 0LL;
          goto LABEL_9;
        }
        if ( !v25 || v25 == 29 )
        {
          v10 = 1;
          v41 = 1;
        }
      }
      if ( v10 )
      {
        v50 = a5 + 66;
        v49 = 2 * *(unsigned __int8 *)(a5 + 64);
        v48 = 0LL;
        v47 = 0;
      }
    }
    if ( v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2[37] + 136LL));
      v38 = 0;
    }
  }
  NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), 0, (__int64)P);
  if ( (unsigned __int8)((*(_BYTE *)(a5 + 65) & 3) - 1) <= 1u )
  {
    v40 = ((*(_BYTE *)(a5 + 65) & 1) != 0) + 1;
    LOBYTE(v17) = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
    if ( !(_BYTE)v17 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 207424, v18, (__int64)(a2 + 1), (__int64)a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032A40LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 207424);
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 207424LL);
    }
    while ( 1 )
    {
      if ( !(_BYTE)v17 )
      {
        if ( !a6 )
        {
          NtfsCleanupAttributeContext(v17, v52);
          memset(v52, 0, 0x58uLL);
          v52[10] = (__int64)&v53;
          for ( i = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52); ; i = v29 )
          {
            if ( !i )
            {
              if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                                       a1,
                                       (unsigned int)&v53,
                                       (unsigned int)&v45,
                                       (unsigned int)&v39,
                                       (__int64)&P,
                                       (__int64)&v44,
                                       (__int64)&v40) )
              {
                v57 = 0x14F00032A9ALL;
                NtfsAttachCorruptionSimple(a1, 2, 2, 207514, 0, v35);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032A9ALL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741774, 207514);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 207514LL);
              }
              v32 = P;
              v33 = v45;
              NtfsAttachCorruption_IndexEntry(a1, v30, 207514, v31, v45, v44, P);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032A9ALL);
              if ( v40 )
                ExFreePoolWithTag(v32, 0);
              if ( v39 )
              {
                v51[0] = *(_QWORD *)(*(_QWORD *)(v33 + 168) + 8LL);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
                --*(_DWORD *)(*(_QWORD *)(v33 + 168) + 28LL);
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 207514);
                NtfsRaiseStatusInternal(a1, -1073741566, (int)v51, 0, 207514LL);
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 207514);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v45 + 168) + 8, *(_QWORD *)(v45 + 168), 207514LL);
            }
            v27 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
            if ( ((*(_BYTE *)(v27 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v27 == *(_DWORD *)a5 )
            {
              v28 = *(_BYTE *)(v27 + 64);
              if ( v28 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v27 + 66), (const void *)(a5 + 66), 2LL * v28) )
                break;
            }
            if ( v52[5] )
            {
              LODWORD(Sizea) = 0;
              v29 = NtfsLookupExternalAttribute(a1, (int)a2, 48, 0LL, 0, 0LL, Sizea, (__int64)v52);
            }
            else
            {
              v29 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
            }
          }
        }
        NtfsAttachCorruption_BadFRS(a1, 2, 207507, v18, (__int64)(a2 + 1), (__int64)a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032A93LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 207507);
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 207507LL);
      }
      v19 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
      v56 = v19;
      if ( *(_BYTE *)(v19 + 65) == v40 )
        break;
      if ( v52[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute(a1, (int)a2, 48, 0LL, 0, 0LL, Size, (__int64)v52);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
      }
      LOBYTE(v17) = v20;
    }
    NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), a7, 0LL);
    v12 = 0LL;
    if ( !v10 )
      goto LABEL_7;
    if ( v40 == 2 )
    {
      v48 = v19 + 66;
      v24 = *(unsigned __int8 *)(v19 + 64);
    }
    else
    {
      v50 = v19 + 66;
      v49 = 2 * *(unsigned __int8 *)(v19 + 64);
      v48 = a5 + 66;
      v24 = *(unsigned __int8 *)(a5 + 64);
    }
    v47 = 2 * v24;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v10 )
  {
LABEL_7:
    v11 = v38;
LABEL_8:
    v14 = v39;
LABEL_9:
    v15 = v43;
    v16 = 0;
    goto LABEL_73;
  }
  if ( !v42 || v42 == *(_QWORD *)(a1 + 360) )
  {
    v15 = v43;
    v16 = 0;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 360);
    v43 = v15;
    v16 = 1;
    *(_QWORD *)(a1 + 360) = v42;
    v42 = 0LL;
  }
  TxfUpdateDupInfo(a1, v45, (unsigned int)v58, (_DWORD)a2, (__int64)&v49, (unsigned __int64)&v47 & -(__int64)(v48 != 0));
  v11 = v38;
  v14 = v39;
LABEL_73:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2[37] + 136LL));
  if ( v42 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&v42, v12);
  }
  if ( v16 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(a1 + 360, v12);
    *(_QWORD *)(a1 + 360) = v15;
  }
  if ( v52[2] )
  {
    CcUnpinData((PVOID)v52[2]);
    v52[2] = 0LL;
  }
  if ( v52[5] )
  {
    CcUnpinData((PVOID)v52[5]);
    v52[5] = 0LL;
  }
  if ( v52[9] )
    CcUnpinData((PVOID)v52[9]);
  return v14;
}
