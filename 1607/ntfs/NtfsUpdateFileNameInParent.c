/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00EA1B0
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 *     TxfUpdateDupInfo @ 0x1C01D5948 (TxfUpdateDupInfo.c)
 *     TxfReferenceTransaction @ 0x1C01F2870 (TxfReferenceTransaction.c)
 */

char __fastcall NtfsUpdateFileNameInParent(
        LARGE_INTEGER *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  char v10; // r12
  char v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r15
  LARGE_INTEGER v15; // r12
  char v16; // r14
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // r15
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  char i; // si
  __int64 v26; // r9
  unsigned __int8 v27; // al
  char v28; // al
  int v29; // edx
  int v30; // r9d
  PVOID v31; // r14
  __int16 v32; // ax
  int v34; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t Sizea; // [rsp+38h] [rbp-1A0h]
  size_t v37; // [rsp+40h] [rbp-198h]
  size_t v38; // [rsp+40h] [rbp-198h]
  size_t v39; // [rsp+40h] [rbp-198h]
  char v40; // [rsp+51h] [rbp-187h]
  _BYTE v41[13]; // [rsp+53h] [rbp-185h] BYREF
  LARGE_INTEGER v42; // [rsp+60h] [rbp-178h]
  __int64 v43; // [rsp+68h] [rbp-170h] BYREF
  __int64 v44; // [rsp+70h] [rbp-168h]
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int16 v46; // [rsp+80h] [rbp-158h] BYREF
  __int64 v47; // [rsp+88h] [rbp-150h]
  __int16 v48; // [rsp+90h] [rbp-148h] BYREF
  __int64 v49; // [rsp+98h] [rbp-140h]
  __int64 v50; // [rsp+A8h] [rbp-130h]
  LARGE_INTEGER *v51; // [rsp+B0h] [rbp-128h]
  __int64 v52[12]; // [rsp+C0h] [rbp-118h] BYREF
  int v53; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+128h] [rbp-B0h]
  __int64 v55; // [rsp+130h] [rbp-A8h]
  __int64 v56; // [rsp+140h] [rbp-98h]
  __int64 v57; // [rsp+148h] [rbp-90h]
  _OWORD v58[3]; // [rsp+150h] [rbp-88h] BYREF
  __int64 v59; // [rsp+180h] [rbp-58h]
  __int128 v60; // [rsp+188h] [rbp-50h]

  v44 = a4;
  P = a3;
  v51 = a1;
  v50 = a2;
  v10 = 0;
  v11 = 0;
  v40 = 0;
  *(_QWORD *)&v41[5] = 0LL;
  v42.QuadPart = 0LL;
  memset(v52, 0, 0x58uLL);
  v53 = 6;
  v54 = a4;
  v55 = a5;
  v52[10] = (__int64)&v53;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0 )
    goto LABEL_8;
  if ( (a1[49].HighPart & 0x80008) != 0 )
  {
    v14 = 1;
    goto LABEL_9;
  }
  v13 = *(_QWORD *)(a2 + 296);
  if ( v13 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 168LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v11 = 1;
    v40 = 1;
    v21 = *(_QWORD *)(a2 + 296);
    if ( (*(_DWORD *)(v21 + 4) & 0x109) == 9 )
    {
      v22 = *(_QWORD *)(v21 + 88);
      v58[0] = *(_OWORD *)(v22 + 16);
      v58[1] = *(_OWORD *)(v22 + 32);
      v58[2] = *(_OWORD *)(v22 + 48);
      v59 = *(_QWORD *)(v22 + 64);
      v23 = *(_QWORD *)(v21 + 24);
      v41[1] = v23 == a1[45].QuadPart;
      v10 = v41[1];
      v60 = *(_OWORD *)(v23 + 256);
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v11 = 0;
      v40 = 0;
      if ( v41[1] != 1 )
      {
        v24 = TxfReferenceTransaction(a1, 0, 0, 0, 0, (__int64)&v41[5]);
        if ( v24 == -1072103421 )
        {
          v14 = 1;
          v12 = 0LL;
          *(_QWORD *)&v41[5] = 0LL;
          goto LABEL_9;
        }
        if ( !v24 || v24 == 29 )
        {
          v10 = 1;
          v41[1] = 1;
        }
      }
      if ( v10 )
      {
        v49 = a5 + 66;
        v48 = 2 * *(unsigned __int8 *)(a5 + 64);
        v47 = 0LL;
        v46 = 0;
      }
    }
    if ( v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
      v40 = 0;
    }
  }
  NtfsUpdateFileNameInIndex((int)a1, v44, a5, (void *)(a2 + 112), a2 + 8, 0, (__int64)P);
  if ( (unsigned __int8)((*(_BYTE *)(a5 + 65) & 3) - 1) <= 1u )
  {
    v41[0] = ((*(_BYTE *)(a5 + 65) & 1) != 0) + 1;
    LODWORD(v37) = 0;
    LOBYTE(v17) = NtfsLookupInFileRecord(
                    (__int64)a1,
                    a2,
                    (_DWORD *)(a2 + 8),
                    0x30u,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    v37,
                    (__int64)v52);
    if ( !(_BYTE)v17 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 207612, v18, a2 + 8, a2);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032AFCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 207612LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 207612LL);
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
          LODWORD(v38) = 0;
          for ( i = NtfsLookupInFileRecord(
                      (__int64)a1,
                      a2,
                      (_DWORD *)(a2 + 8),
                      0x30u,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      v38,
                      (__int64)v52); ; i = v28 )
          {
            if ( !i )
            {
              if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint((int)a1, (__int64)&P, (__int64)&v43, (__int64)v41) )
              {
                v57 = 0x14F00032B56LL;
                NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 207702, 0, v34);
                NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032B56LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 207702LL);
                NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 207702LL);
              }
              v31 = P;
              NtfsAttachCorruption_IndexEntry((int)a1, v29, 207702, v30, v44, v43, P);
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032B56LL);
              if ( v41[0] )
                ExFreePoolWithTag(v31, 0);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 207702LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v44 + 168) + 8,
                *(_QWORD *)(v44 + 168),
                207702LL);
            }
            v26 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
            if ( ((*(_BYTE *)(v26 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v26 == *(_DWORD *)a5 )
            {
              v27 = *(_BYTE *)(v26 + 64);
              if ( v27 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v26 + 66), (const void *)(a5 + 66), 2LL * v27) )
                break;
            }
            if ( v52[5] )
            {
              LODWORD(Sizea) = 0;
              v28 = NtfsLookupExternalAttribute((__int64)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v52);
            }
            else
            {
              LODWORD(v39) = 0;
              v28 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v52);
            }
          }
        }
        NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 207695, v18, a2 + 8, a2);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032B4FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 207695LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 207695LL);
      }
      v19 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
      v56 = v19;
      if ( *(_BYTE *)(v19 + 65) == v41[0] )
        break;
      if ( v52[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute((__int64)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v52);
      }
      else
      {
        LODWORD(v38) = 0;
        v20 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v38, (__int64)v52);
      }
      LOBYTE(v17) = v20;
    }
    NtfsUpdateFileNameInIndex((int)a1, v44, v19, (void *)(a2 + 112), a2 + 8, a7, 0LL);
    v12 = 0LL;
    if ( !v10 )
      goto LABEL_7;
    if ( v41[0] == 2 )
    {
      v47 = v19 + 66;
      v32 = *(unsigned __int8 *)(v19 + 64);
    }
    else
    {
      v49 = v19 + 66;
      v48 = 2 * *(unsigned __int8 *)(v19 + 64);
      v47 = a5 + 66;
      v32 = *(unsigned __int8 *)(a5 + 64);
    }
    v46 = 2 * v32;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v10 )
  {
LABEL_7:
    v11 = v40;
LABEL_8:
    v14 = 0;
LABEL_9:
    v15 = v42;
    v16 = 0;
    goto LABEL_69;
  }
  if ( !*(_QWORD *)&v41[5] || *(_QWORD *)&v41[5] == a1[45].QuadPart )
  {
    v15 = v42;
    v16 = 0;
  }
  else
  {
    v15 = a1[45];
    v42 = v15;
    v16 = 1;
    a1[45] = *(LARGE_INTEGER *)&v41[5];
    *(_QWORD *)&v41[5] = 0LL;
  }
  TxfUpdateDupInfo((_DWORD)a1, v44, (unsigned int)v58, a2, (__int64)&v48, (unsigned __int64)&v46 & -(__int64)(v47 != 0));
  v11 = v40;
  v14 = 0;
LABEL_69:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  if ( *(_QWORD *)&v41[5] )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&v41[5], v12);
  }
  if ( v16 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&a1[45], v12);
    a1[45] = v15;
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
