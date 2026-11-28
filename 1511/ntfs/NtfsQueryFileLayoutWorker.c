/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C00D3C30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B9C10 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C00FFFE8 (NtfsAddFileEntryToBuffer.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // r12
  char v9; // r15
  int v10; // r14d
  __int64 v11; // rdi
  char v12; // si
  unsigned __int8 v13; // cl
  __int64 Scb; // rdx
  __int64 v15; // rcx
  int v16; // r15d
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r10
  unsigned int i; // r8d
  __int64 v25; // r9
  __int64 v26; // rcx
  size_t Size; // [rsp+20h] [rbp-128h]
  size_t v29; // [rsp+38h] [rbp-110h]
  bool v30; // [rsp+51h] [rbp-F7h]
  bool v31; // [rsp+52h] [rbp-F6h]
  __int64 v32; // [rsp+60h] [rbp-E8h]
  __int64 v33; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v34; // [rsp+70h] [rbp-D8h]
  __int64 v35; // [rsp+78h] [rbp-D0h]
  __int64 v36; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v37; // [rsp+88h] [rbp-C0h]
  __int64 v38; // [rsp+90h] [rbp-B8h]
  __int16 v39; // [rsp+98h] [rbp-B0h] BYREF
  __int16 v40; // [rsp+9Ah] [rbp-AEh]
  __int64 v41; // [rsp+A0h] [rbp-A8h]
  __int64 v42[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v44; // [rsp+160h] [rbp+18h]
  int v45; // [rsp+168h] [rbp+20h]

  v5 = a1;
  v37 = 0LL;
  v44 = 0;
  v30 = 0;
  v45 = 0;
  memset(v42, 0, 0x58uLL);
  v6 = *(_QWORD *)(a3 + 64);
  if ( *(_DWORD *)(v6 + 8) != 2 )
    goto LABEL_2;
  v21 = *(_DWORD *)(a2 + 8);
  if ( v21 >= *(_DWORD *)(v6 + 16LL * *(unsigned int *)(v6 + 12) + 16) )
  {
    v22 = *(_DWORD *)(v6 + 16LL * *(unsigned int *)(v6 + 12) + 24);
    if ( v21 <= v22 )
    {
      v30 = v21 == v22;
LABEL_2:
      v7 = NtfsLookupInFileRecord(v5, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
      while ( 1 )
      {
        if ( !v7 )
        {
          if ( *(_BYTE *)(a3 + 32) )
          {
            v15 = *(_QWORD *)(a3 + 8);
            if ( v15 )
            {
              *(_BYTE *)(a3 + 33) = 1;
              *(_DWORD *)(v15 + 4) = *(_DWORD *)a3 - v15;
              *(_BYTE *)(a3 + 33) = 0;
            }
            *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
            *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
            ++*(_DWORD *)(a3 + 36);
            *(_BYTE *)(a3 + 32) = 0;
          }
          v16 = v45;
          goto LABEL_69;
        }
        v8 = 0LL;
        v38 = 0LL;
        v9 = 0;
        v31 = 1;
        v10 = 0;
        v11 = v42[0];
        if ( *(_BYTE *)(v42[0] + 8) )
        {
          v12 = 0;
          v31 = *(_QWORD *)(v42[0] + 16) == 0LL;
        }
        else
        {
          v12 = 1;
          v10 = 12;
        }
        v13 = *(_BYTE *)(v42[0] + 9);
        v40 = 2 * v13;
        v39 = v40;
        if ( v13 )
          v41 = v42[0] + *(unsigned __int16 *)(v42[0] + 10);
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v42[0], (unsigned int)&v39, 0, 0LL, 0LL);
        v32 = Scb;
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, Scb, v11);
          Scb = v32;
        }
        if ( v12 )
        {
          if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
            goto LABEL_12;
        }
        else
        {
          if ( !v31 )
            goto LABEL_12;
          v17 = 0LL;
          v35 = 0LL;
          v8 = (__int64)(*(_QWORD *)(v11 + 40) + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 88) + 472LL);
          v38 = v8;
          while ( v17 <= v8 )
          {
            if ( v9 )
              goto LABEL_35;
            v33 = 0LL;
            if ( (unsigned __int8)NtfsLookupRealAllocation(a1, Scb, v17, &v36, &v33, 0LL, 0LL) )
            {
              v18 = *(_QWORD *)(a3 + 64);
              if ( *(_DWORD *)(v18 + 8) != 1 )
                goto LABEL_35;
              v23 = v36 + v33 - 1;
              if ( !v33 )
                v23 = v36;
              for ( i = 0; ; ++i )
              {
                v34 = i;
                if ( i >= *(_DWORD *)(v18 + 4) )
                  break;
                v25 = *(_QWORD *)(v18 + 16LL * i + 16);
                if ( v36 <= *(_QWORD *)(v18 + 16LL * i + 24) + v25 - 1 && v23 >= v25 )
                {
                  v9 = 1;
                  break;
                }
              }
              v17 += v33;
            }
            else if ( v33 <= 0 )
            {
              ++v17;
            }
            else
            {
              v17 += v33;
            }
            v35 = v17;
            Scb = v32;
          }
          if ( !v9 )
          {
            if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
              goto LABEL_12;
            v10 |= 8u;
          }
        }
LABEL_35:
        if ( !*(_BYTE *)(a3 + 32) )
        {
          v16 = NtfsAddFileEntryToBuffer(a1);
          v45 = v16;
          if ( v16 < 0 )
          {
            v5 = a1;
            goto LABEL_69;
          }
        }
        if ( (**(_DWORD **)(a3 + 64) & 0xC) == 0 )
        {
LABEL_12:
          v5 = a1;
          goto LABEL_13;
        }
        LODWORD(Size) = v10;
        v19 = v11;
        v5 = a1;
        v20 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, v19, v32, Size, v8);
        v16 = v20;
        v45 = v20;
        if ( v20 < 0 )
          goto LABEL_69;
LABEL_13:
        if ( v44 )
        {
          v7 = 0;
        }
        else
        {
          if ( v42[5] )
          {
            LODWORD(v29) = 0;
            v7 = NtfsLookupExternalAttribute(v5, a2, 0, 0LL, 0, 0LL, v29, (__int64)v42);
          }
          else
          {
            v7 = NtfsLookupInFileRecord(v5, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
          }
          if ( !v7 )
          {
            v44 = 1;
            if ( v42[2] )
            {
              CcUnpinData((PVOID)v42[2]);
              v42[2] = 0LL;
            }
            if ( v42[5] )
            {
              CcUnpinData((PVOID)v42[5]);
              v42[5] = 0LL;
            }
            if ( v42[9] )
            {
              CcUnpinData((PVOID)v42[9]);
              v42[9] = 0LL;
            }
            memset(v42, 0, 0x58uLL);
            v7 = NtfsLookupInFileRecord(v5, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
          }
        }
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741267, 1205705);
  v16 = -1073741267;
LABEL_69:
  if ( v42[2] )
  {
    CcUnpinData((PVOID)v42[2]);
    v42[2] = 0LL;
  }
  if ( v42[5] )
  {
    CcUnpinData((PVOID)v42[5]);
    v42[5] = 0LL;
  }
  if ( v42[9] )
  {
    CcUnpinData((PVOID)v42[9]);
    v42[9] = 0LL;
  }
  if ( v37 )
    CcUnpinData(v37);
  NtfsFreeSnapshotsForFcb(v5, a2);
  v26 = *(_QWORD *)(a2 + 88);
  if ( *(_QWORD *)(*(_QWORD *)(v26 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v26 + 72) + 168LL) == a2 )
    NtfsReleaseFcb(v5, a2);
  if ( v16 >= 0 && v30 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741267, 1206041);
    return (unsigned int)-1073741267;
  }
  return (unsigned int)v16;
}
