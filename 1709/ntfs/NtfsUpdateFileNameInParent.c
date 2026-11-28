/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00F6440
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01EFAD4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfUpdateDupInfo @ 0x1C0163118 (TxfUpdateDupInfo.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 */

char __fastcall NtfsUpdateFileNameInParent(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5, char a6, char a7)
{
  char v10; // r12
  char v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r14
  __int64 v15; // r12
  char v16; // r15
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // r14
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int16 v24; // ax
  int v25; // eax
  char i; // r14
  __int64 v27; // r9
  unsigned __int8 v28; // al
  char v29; // al
  int v30; // edx
  int v31; // r9d
  PVOID v32; // r15
  __int64 v33; // r14
  int IgnoreCase; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t Sizea; // [rsp+38h] [rbp-1A0h]
  char v38; // [rsp+51h] [rbp-187h]
  char v39; // [rsp+52h] [rbp-186h] BYREF
  char v40; // [rsp+53h] [rbp-185h] BYREF
  bool v41; // [rsp+54h] [rbp-184h]
  char v42; // [rsp+55h] [rbp-183h]
  __int64 v43; // [rsp+58h] [rbp-180h] BYREF
  __int64 v44; // [rsp+60h] [rbp-178h]
  char v45; // [rsp+68h] [rbp-170h]
  __int16 v46; // [rsp+6Ch] [rbp-16Ch] BYREF
  __int64 v47; // [rsp+70h] [rbp-168h] BYREF
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int16 v49; // [rsp+80h] [rbp-158h] BYREF
  __int64 v50; // [rsp+88h] [rbp-150h]
  __int16 v51; // [rsp+90h] [rbp-148h] BYREF
  __int64 v52; // [rsp+98h] [rbp-140h]
  __int64 v53; // [rsp+A0h] [rbp-138h]
  _QWORD v54[3]; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v55[12]; // [rsp+C0h] [rbp-118h] BYREF
  int v56; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+128h] [rbp-B0h]
  __int64 v58; // [rsp+130h] [rbp-A8h]
  __int64 v59; // [rsp+140h] [rbp-98h]
  _OWORD v60[3]; // [rsp+148h] [rbp-90h] BYREF
  __int64 v61; // [rsp+178h] [rbp-60h]
  __int128 v62; // [rsp+180h] [rbp-58h] BYREF

  v47 = a4;
  P = a3;
  v54[2] = a1;
  v54[1] = a2;
  v10 = 0;
  v41 = 0;
  v11 = 0;
  v38 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v39 = 0;
  v45 = 0;
  v53 = 0LL;
  memset(v55, 0, 0x58uLL);
  v56 = 6;
  v57 = a4;
  v58 = a5;
  v55[10] = (__int64)&v56;
  v12 = 0LL;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0 )
    goto LABEL_8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v14 = 1;
    goto LABEL_9;
  }
  v13 = *(_QWORD *)(a2 + 304);
  if ( v13 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 168LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v11 = 1;
    v38 = 1;
    v21 = *(_QWORD *)(a2 + 304);
    if ( (*(_DWORD *)(v21 + 4) & 0x109) == 9 )
    {
      v22 = *(_QWORD *)(v21 + 88);
      v60[0] = *(_OWORD *)(v22 + 16);
      v60[1] = *(_OWORD *)(v22 + 32);
      v60[2] = *(_OWORD *)(v22 + 48);
      v61 = *(_QWORD *)(v22 + 64);
      v23 = *(_QWORD *)(v21 + 24);
      v41 = v23 == *(_QWORD *)(a1 + 360);
      v10 = v41;
      v62 = *(_OWORD *)(v23 + 256);
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v11 = 0;
      v38 = 0;
      if ( !v41 )
      {
        v25 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 288), &v62, 0LL, 16LL, a1, &v43);
        v12 = 0LL;
        if ( v25 == -1072103421 )
        {
          v14 = 1;
          v43 = 0LL;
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
        v52 = a5 + 66;
        v51 = 2 * *(unsigned __int8 *)(a5 + 64);
        v50 = 0LL;
        v49 = 0;
      }
    }
    if ( v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
      v38 = 0;
    }
  }
  NtfsUpdateFileNameInIndex(a1, v47, a5, (void *)(a2 + 112), a2 + 8, 0, (__int64)P);
  if ( (unsigned __int8)((*(_BYTE *)(a5 + 65) & 3) - 1) <= 1u )
  {
    v40 = (*(_BYTE *)(a5 + 65) & 1) + 1;
    LOBYTE(v17) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
    v42 = v17;
    if ( !(_BYTE)v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207667, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032B33LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207667LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207667LL);
    }
    while ( 1 )
    {
      if ( !(_BYTE)v17 )
      {
        if ( !a6 )
        {
          NtfsCleanupAttributeContext(v17, v55);
          memset(v55, 0, 0x58uLL);
          v55[10] = (__int64)&v56;
          for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55); ; i = v29 )
          {
            if ( !i )
            {
              if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                                       a1,
                                       (unsigned int)&v56,
                                       (unsigned int)&v47,
                                       (unsigned int)&v39,
                                       (__int64)&P,
                                       (__int64)&v46,
                                       (__int64)&v40) )
              {
                v59 = 0x14F00032B8DLL;
                NtfsAttachCorruptionSimple(a1, 2, 2, 207757, 0, IgnoreCase);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032B8DLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 207757LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 207757LL);
              }
              v32 = P;
              v33 = v47;
              NtfsAttachCorruption_IndexEntry(a1, v30, 207757, v31, v47, v46, P);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032B8DLL);
              if ( v40 )
                ExFreePoolWithTag(v32, 0);
              if ( v39 )
              {
                v54[0] = *(_QWORD *)(*(_QWORD *)(v33 + 168) + 8LL);
                ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v33 + 168) + 28LL));
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207757LL);
                NtfsRaiseStatusInternal(a1, -1073741566, (int)v54, 0, 207757LL);
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207757LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v47 + 168) + 8, *(_QWORD *)(v47 + 168), 207757LL);
            }
            v27 = v55[0] + *(unsigned __int16 *)(v55[0] + 20);
            if ( ((*(_BYTE *)(v27 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v27 == *(_DWORD *)a5 )
            {
              v28 = *(_BYTE *)(v27 + 64);
              if ( v28 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v27 + 66), (const void *)(a5 + 66), 2LL * v28) )
                break;
            }
            if ( v55[5] )
            {
              LODWORD(Sizea) = 0;
              v29 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Sizea, (__int64)v55);
            }
            else
            {
              v29 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
            }
          }
        }
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207750, v18, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032B86LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207750LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207750LL);
      }
      v19 = v55[0] + *(unsigned __int16 *)(v55[0] + 20);
      v53 = v19;
      if ( *(_BYTE *)(v19 + 65) == v40 )
        break;
      if ( v55[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v55);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
      }
      v42 = v20;
      LOBYTE(v17) = v20;
    }
    NtfsUpdateFileNameInIndex(a1, v47, v19, (void *)(a2 + 112), a2 + 8, a7, 0LL);
    v12 = 0LL;
    if ( !v10 )
      goto LABEL_7;
    if ( v40 == 2 )
    {
      v50 = v19 + 66;
      v24 = *(unsigned __int8 *)(v19 + 64);
    }
    else
    {
      v52 = v19 + 66;
      v51 = 2 * *(unsigned __int8 *)(v19 + 64);
      v50 = a5 + 66;
      v24 = *(unsigned __int8 *)(a5 + 64);
    }
    v49 = 2 * v24;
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
    v15 = v44;
    v16 = 0;
    goto LABEL_73;
  }
  if ( !v43 || v43 == *(_QWORD *)(a1 + 360) )
  {
    v15 = v44;
    v16 = 0;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 360);
    v44 = v15;
    v16 = 1;
    *(_QWORD *)(a1 + 360) = v43;
    v43 = 0LL;
  }
  TxfUpdateDupInfo(a1, v47, (unsigned int)v60, a2, (__int64)&v51, (unsigned __int64)&v49 & -(__int64)(v50 != 0));
  v11 = v38;
  v14 = v39;
LABEL_73:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  if ( v43 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&v43, v12);
  }
  if ( v16 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(a1 + 360, v12);
    *(_QWORD *)(a1 + 360) = v15;
  }
  if ( v55[2] )
  {
    CcUnpinData((PVOID)v55[2]);
    v55[2] = 0LL;
  }
  if ( v55[5] )
  {
    CcUnpinData((PVOID)v55[5]);
    v55[5] = 0LL;
  }
  if ( v55[9] )
    CcUnpinData((PVOID)v55[9]);
  return v14;
}
