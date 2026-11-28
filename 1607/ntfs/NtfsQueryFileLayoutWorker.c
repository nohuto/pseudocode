/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C00BB320
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B08A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C010A1EC (NtfsAddFileEntryToBuffer.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // r14
  char v9; // si
  bool v10; // r15
  int v11; // ebx
  __int64 v12; // rdi
  char v13; // r12
  unsigned __int8 v14; // cl
  __int64 Scb; // r13
  __int64 v16; // r12
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // r10
  unsigned int i; // r8d
  __int64 v27; // r9
  __int64 v28; // rcx
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v31; // [rsp+40h] [rbp-108h]
  size_t v32; // [rsp+40h] [rbp-108h]
  bool v33; // [rsp+51h] [rbp-F7h]
  __int64 v35; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+78h] [rbp-D0h]
  __int64 v37; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v38; // [rsp+88h] [rbp-C0h]
  __int64 v39; // [rsp+90h] [rbp-B8h]
  __int16 v40; // [rsp+98h] [rbp-B0h] BYREF
  __int16 v41; // [rsp+9Ah] [rbp-AEh]
  __int64 v42; // [rsp+A0h] [rbp-A8h]
  __int64 v43[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v46; // [rsp+160h] [rbp+18h]
  int v47; // [rsp+168h] [rbp+20h]

  v4 = a2;
  v5 = a1;
  v38 = 0LL;
  v46 = 0;
  v33 = 0;
  v47 = 0;
  memset(v43, 0, 0x58uLL);
  v6 = *(_QWORD *)(a3 + 64);
  if ( *(_DWORD *)(v6 + 8) != 2 )
    goto LABEL_2;
  v23 = *(_DWORD *)(v4 + 8);
  if ( v23 >= *(_DWORD *)(v6 + 16LL * *(unsigned int *)(v6 + 12) + 16) )
  {
    v24 = *(_DWORD *)(v6 + 16LL * *(unsigned int *)(v6 + 12) + 24);
    if ( v23 <= v24 )
    {
      v33 = v23 == v24;
LABEL_2:
      LODWORD(v31) = 0;
      v7 = NtfsLookupInFileRecord(v5, v4, (_DWORD *)(v4 + 8), 0, 0LL, 0LL, 0, 0LL, v31, (__int64)v43);
      while ( 1 )
      {
        if ( !v7 )
        {
          if ( *(_BYTE *)(a3 + 32) )
          {
            v17 = *(_QWORD *)(a3 + 8);
            if ( v17 )
            {
              *(_BYTE *)(a3 + 33) = 1;
              *(_DWORD *)(v17 + 4) = *(_DWORD *)a3 - v17;
              *(_BYTE *)(a3 + 33) = 0;
            }
            *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
            *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
            ++*(_DWORD *)(a3 + 36);
            *(_BYTE *)(a3 + 32) = 0;
          }
          v18 = v47;
          goto LABEL_70;
        }
        v8 = 0LL;
        v39 = 0LL;
        v9 = 0;
        v10 = 1;
        v11 = 0;
        v12 = v43[0];
        if ( *(_BYTE *)(v43[0] + 8) )
        {
          v13 = 0;
          v10 = *(_QWORD *)(v43[0] + 16) == 0LL;
        }
        else
        {
          v13 = 1;
          v11 = 12;
        }
        v14 = *(_BYTE *)(v43[0] + 9);
        v41 = 2 * v14;
        v40 = v41;
        if ( v14 )
          v42 = v43[0] + *(unsigned __int16 *)(v43[0] + 10);
        Scb = NtfsCreateScb(a1, v4, *(_DWORD *)v43[0], (unsigned int)&v40, 0, 0LL, 0LL);
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1);
        if ( v13 )
        {
          v16 = a2;
          if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
            goto LABEL_12;
        }
        else
        {
          if ( !v10 )
          {
            v16 = a2;
LABEL_12:
            v5 = a1;
            goto LABEL_13;
          }
          v19 = 0LL;
          v36 = 0LL;
          v16 = a2;
          v8 = (__int64)(*(_QWORD *)(v12 + 40) + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 88) + 480LL);
          v39 = v8;
          while ( v19 <= v8 )
          {
            if ( v9 )
              goto LABEL_36;
            v35 = 0LL;
            if ( NtfsLookupRealAllocationInternal(a1, Scb, 0, v19, &v37, &v35, 0LL, 0LL) )
            {
              v20 = *(_QWORD *)(a3 + 64);
              if ( *(_DWORD *)(v20 + 8) != 1 )
                goto LABEL_36;
              v25 = v37 + v35 - 1;
              if ( !v35 )
                v25 = v37;
              for ( i = 0; i < *(_DWORD *)(v20 + 4); ++i )
              {
                v27 = *(_QWORD *)(v20 + 16LL * i + 16);
                if ( v37 <= *(_QWORD *)(v20 + 16LL * i + 24) + v27 - 1 && v25 >= v27 )
                {
                  v9 = 1;
                  break;
                }
              }
              v19 += v35;
            }
            else if ( v35 <= 0 )
            {
              ++v19;
            }
            else
            {
              v19 += v35;
            }
            v36 = v19;
          }
          if ( !v9 )
          {
            if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
              goto LABEL_12;
            v11 |= 8u;
          }
        }
LABEL_36:
        if ( !*(_BYTE *)(a3 + 32) )
        {
          v18 = NtfsAddFileEntryToBuffer(a1);
          v47 = v18;
          if ( v18 < 0 )
          {
            v4 = a2;
            v5 = a1;
            goto LABEL_70;
          }
        }
        if ( (**(_DWORD **)(a3 + 64) & 0xC) == 0 )
          goto LABEL_12;
        v21 = v12;
        v5 = a1;
        v22 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, v21, Scb, v11, v8);
        v18 = v22;
        v47 = v22;
        if ( v22 < 0 )
        {
          v4 = a2;
          goto LABEL_70;
        }
LABEL_13:
        if ( v46 )
        {
          v7 = 0;
        }
        else
        {
          if ( v43[5] )
          {
            LODWORD(Size) = 0;
            v7 = NtfsLookupExternalAttribute(v5, v16, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v43);
          }
          else
          {
            LODWORD(v32) = 0;
            v7 = NtfsLookupInFileRecord(v5, v16, 0LL, 0, 0LL, 0LL, 0, 0LL, v32, (__int64)v43);
          }
          if ( !v7 )
          {
            v46 = 1;
            if ( v43[2] )
            {
              CcUnpinData((PVOID)v43[2]);
              v43[2] = 0LL;
            }
            if ( v43[5] )
            {
              CcUnpinData((PVOID)v43[5]);
              v43[5] = 0LL;
            }
            if ( v43[9] )
            {
              CcUnpinData((PVOID)v43[9]);
              v43[9] = 0LL;
            }
            memset(v43, 0, 0x58uLL);
            LODWORD(v32) = 0;
            v7 = NtfsLookupInFileRecord(v5, v16, (_DWORD *)(v16 + 8), 0x20u, 0LL, 0LL, 0, 0LL, v32, (__int64)v43);
          }
        }
        v4 = a2;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 1206471LL);
  v18 = -1073741267;
LABEL_70:
  if ( v43[2] )
  {
    CcUnpinData((PVOID)v43[2]);
    v43[2] = 0LL;
  }
  if ( v43[5] )
  {
    CcUnpinData((PVOID)v43[5]);
    v43[5] = 0LL;
  }
  if ( v43[9] )
  {
    CcUnpinData((PVOID)v43[9]);
    v43[9] = 0LL;
  }
  if ( v38 )
    CcUnpinData(v38);
  NtfsFreeSnapshotsForFcb(v5, v4);
  v28 = *(_QWORD *)(v4 + 88);
  if ( *(_QWORD *)(*(_QWORD *)(v28 + 48) + 168LL) == v4 || *(_QWORD *)(*(_QWORD *)(v28 + 72) + 168LL) == v4 )
    NtfsReleaseFcb(v5, v4);
  if ( v18 >= 0 && v33 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 1206807LL);
    return (unsigned int)-1073741267;
  }
  return (unsigned int)v18;
}
