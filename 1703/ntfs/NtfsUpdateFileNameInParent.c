/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00DABFC
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00DB5D8 (NtfsUpdateFileNameInIndex.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfUpdateDupInfo @ 0x1C0152C64 (TxfUpdateDupInfo.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 */

char __fastcall NtfsUpdateFileNameInParent(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5, char a6, char a7)
{
  char v10; // r12
  char v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // cl
  char v15; // r14
  __int64 v16; // r12
  char v17; // r15
  __int64 v18; // rcx
  int v19; // r9d
  __int64 v20; // r14
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int16 v25; // ax
  int v26; // eax
  char i; // r14
  __int64 v28; // r9
  unsigned __int8 v29; // al
  char v30; // al
  int v31; // edx
  int v32; // r9d
  PVOID v33; // r15
  __int64 v34; // r14
  int IgnoreCase; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t Sizea; // [rsp+38h] [rbp-1A0h]
  size_t v39; // [rsp+40h] [rbp-198h]
  size_t v40; // [rsp+40h] [rbp-198h]
  size_t v41; // [rsp+40h] [rbp-198h]
  char v42; // [rsp+51h] [rbp-187h]
  char v43; // [rsp+52h] [rbp-186h] BYREF
  char v44; // [rsp+53h] [rbp-185h] BYREF
  bool v45; // [rsp+54h] [rbp-184h]
  char v46; // [rsp+55h] [rbp-183h]
  __int64 v47; // [rsp+58h] [rbp-180h] BYREF
  __int64 v48; // [rsp+60h] [rbp-178h]
  char v49; // [rsp+68h] [rbp-170h]
  char v50; // [rsp+69h] [rbp-16Fh]
  __int16 v51; // [rsp+6Ch] [rbp-16Ch] BYREF
  __int64 v52; // [rsp+70h] [rbp-168h] BYREF
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int16 v54; // [rsp+80h] [rbp-158h] BYREF
  __int64 v55; // [rsp+88h] [rbp-150h]
  __int16 v56; // [rsp+90h] [rbp-148h] BYREF
  __int64 v57; // [rsp+98h] [rbp-140h]
  __int64 v58; // [rsp+A0h] [rbp-138h]
  _QWORD v59[3]; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v60[12]; // [rsp+C0h] [rbp-118h] BYREF
  int v61; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v62; // [rsp+128h] [rbp-B0h]
  __int64 v63; // [rsp+130h] [rbp-A8h]
  __int64 v64; // [rsp+140h] [rbp-98h]
  _OWORD v65[3]; // [rsp+148h] [rbp-90h] BYREF
  __int64 v66; // [rsp+178h] [rbp-60h]
  __int128 v67; // [rsp+180h] [rbp-58h] BYREF

  v52 = a4;
  P = a3;
  v59[2] = a1;
  v59[1] = a2;
  v10 = 0;
  v45 = 0;
  v11 = 0;
  v42 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v43 = 0;
  v49 = 0;
  v58 = 0LL;
  memset(v60, 0, 0x58uLL);
  v61 = 6;
  v62 = a4;
  v63 = a5;
  v60[10] = (__int64)&v61;
  v12 = 0LL;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0 )
    goto LABEL_8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v15 = 1;
    goto LABEL_9;
  }
  v13 = *(_QWORD *)(a2 + 304);
  if ( v13 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 168LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v11 = 1;
    v42 = 1;
    v22 = *(_QWORD *)(a2 + 304);
    if ( (*(_DWORD *)(v22 + 4) & 0x109) == 9 )
    {
      v23 = *(_QWORD *)(v22 + 88);
      v65[0] = *(_OWORD *)(v23 + 16);
      v65[1] = *(_OWORD *)(v23 + 32);
      v65[2] = *(_OWORD *)(v23 + 48);
      v66 = *(_QWORD *)(v23 + 64);
      v24 = *(_QWORD *)(v22 + 24);
      v45 = v24 == *(_QWORD *)(a1 + 360);
      v10 = v45;
      v67 = *(_OWORD *)(v24 + 256);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v11 = 0;
      v42 = 0;
      if ( !v45 )
      {
        v26 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 288), &v67, 0LL, 16LL, a1, &v47);
        v12 = 0LL;
        if ( v26 == -1072103421 )
        {
          v15 = 1;
          v47 = 0LL;
          goto LABEL_9;
        }
        if ( !v26 || v26 == 29 )
        {
          v10 = 1;
          v45 = 1;
        }
      }
      if ( v10 )
      {
        v57 = a5 + 66;
        v56 = 2 * *(unsigned __int8 *)(a5 + 64);
        v55 = 0LL;
        v54 = 0;
      }
    }
    if ( v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
      v42 = 0;
    }
  }
  NtfsUpdateFileNameInIndex(a1, v52, a5, (void *)(a2 + 112), a2 + 8, 0, (__int64)P);
  v14 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v14 & 3) - 1) <= 1u )
  {
    v44 = ((v14 & 1) != 0) + 1;
    v50 = v44;
    LODWORD(v39) = 0;
    LOBYTE(v18) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v39, (__int64)v60);
    v46 = v18;
    if ( !(_BYTE)v18 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 207598, v19, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032AEELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 207598LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207598LL);
    }
    while ( 1 )
    {
      if ( !(_BYTE)v18 )
      {
        if ( !a6 )
        {
          NtfsCleanupAttributeContext(v18, v60);
          memset(v60, 0, 0x58uLL);
          v60[10] = (__int64)&v61;
          LODWORD(v40) = 0;
          for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v40, (__int64)v60); ; i = v30 )
          {
            if ( !i )
            {
              if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                                       a1,
                                       (unsigned int)&v61,
                                       (unsigned int)&v52,
                                       (unsigned int)&v43,
                                       (__int64)&P,
                                       (__int64)&v51,
                                       (__int64)&v44) )
              {
                v64 = 0x14F00032B48LL;
                NtfsAttachCorruptionSimple(a1, 2, 2, 207688, 0, IgnoreCase);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032B48LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 207688LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 207688LL);
              }
              v33 = P;
              v34 = v52;
              NtfsAttachCorruption_IndexEntry(a1, v31, 207688, v32, v52, v51, P);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032B48LL);
              if ( v44 )
                ExFreePoolWithTag(v33, 0);
              if ( v43 )
              {
                v59[0] = *(_QWORD *)(*(_QWORD *)(v34 + 168) + 8LL);
                ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 168) + 28LL));
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 207688LL);
                NtfsRaiseStatusInternal(a1, -1073741566, (int)v59, 0, 207688LL);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 207688LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v52 + 168) + 8, *(_QWORD *)(v52 + 168), 207688LL);
            }
            v28 = v60[0] + *(unsigned __int16 *)(v60[0] + 20);
            if ( ((*(_BYTE *)(v28 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v28 == *(_DWORD *)a5 )
            {
              v29 = *(_BYTE *)(v28 + 64);
              if ( v29 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v28 + 66), (const void *)(a5 + 66), 2LL * v29) )
                break;
            }
            if ( v60[5] )
            {
              LODWORD(Sizea) = 0;
              v30 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v60);
            }
            else
            {
              LODWORD(v41) = 0;
              v30 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v41, (__int64)v60);
            }
          }
        }
        NtfsAttachCorruption_BadFRS(a1, 2, 207681, v19, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032B41LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 207681LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207681LL);
      }
      v20 = v60[0] + *(unsigned __int16 *)(v60[0] + 20);
      v58 = v20;
      if ( *(_BYTE *)(v20 + 65) == v44 )
        break;
      if ( v60[5] )
      {
        LODWORD(Size) = 0;
        v21 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v60);
      }
      else
      {
        LODWORD(v40) = 0;
        v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v40, (__int64)v60);
      }
      v46 = v21;
      LOBYTE(v18) = v21;
    }
    NtfsUpdateFileNameInIndex(a1, v52, v20, (void *)(a2 + 112), a2 + 8, a7, 0LL);
    v12 = 0LL;
    if ( !v10 )
      goto LABEL_7;
    if ( v44 == 2 )
    {
      v55 = v20 + 66;
      v25 = *(unsigned __int8 *)(v20 + 64);
    }
    else
    {
      v57 = v20 + 66;
      v56 = 2 * *(unsigned __int8 *)(v20 + 64);
      v55 = a5 + 66;
      v25 = *(unsigned __int8 *)(a5 + 64);
    }
    v54 = 2 * v25;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v10 )
  {
LABEL_7:
    v11 = v42;
LABEL_8:
    v15 = v43;
LABEL_9:
    v16 = v48;
    v17 = 0;
    goto LABEL_73;
  }
  if ( !v47 || v47 == *(_QWORD *)(a1 + 360) )
  {
    v16 = v48;
    v17 = 0;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 360);
    v48 = v16;
    v17 = 1;
    *(_QWORD *)(a1 + 360) = v47;
    v47 = 0LL;
  }
  TxfUpdateDupInfo(a1, v52, (unsigned int)v65, a2, (__int64)&v56, (unsigned __int64)&v54 & -(__int64)(v55 != 0));
  v11 = v42;
  v15 = v43;
LABEL_73:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  if ( v47 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&v47, v12);
  }
  if ( v17 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(a1 + 360, v12);
    *(_QWORD *)(a1 + 360) = v16;
  }
  if ( v60[2] )
  {
    CcUnpinData((PVOID)v60[2]);
    v60[2] = 0LL;
  }
  if ( v60[5] )
  {
    CcUnpinData((PVOID)v60[5]);
    v60[5] = 0LL;
  }
  if ( v60[9] )
    CcUnpinData((PVOID)v60[9]);
  return v15;
}
