/*
 * XREFs of NtfsFreeReservedClusters @ 0x1C001DB00
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C001DDA0 (NtfsIsCompressionUnitFullyAllocated.c)
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rdi
  __int64 v7; // r15
  struct _FAST_MUTEX *v9; // r12
  __int64 *v10; // rdx
  __int64 v11; // rbp
  int v12; // r9d
  char v13; // r10
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 *v18; // r14
  _WORD *v19; // r15
  __int64 v20; // r12
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // r9d
  char IsCompressionUnitFullyAllocated; // al
  struct _FAST_MUTEX *v26; // rcx
  struct _ERESOURCE *v27; // rcx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  char v30; // [rsp+30h] [rbp-58h]
  char v31; // [rsp+34h] [rbp-54h]
  int v32; // [rsp+38h] [rbp-50h]
  int v33; // [rsp+40h] [rbp-48h]
  PKGUARDED_MUTEX Mutex; // [rsp+48h] [rbp-40h]
  int v35; // [rsp+90h] [rbp+8h]
  __int64 v36; // [rsp+98h] [rbp+10h]
  unsigned int v37; // [rsp+98h] [rbp+10h]

  v35 = a1;
  v5 = *(_QWORD *)(a2 + 176);
  v7 = a4;
  v36 = v5;
  if ( *(_WORD *)a2 != 1797 || !*(_QWORD *)(a2 + 576) || !*(_QWORD *)(a2 + 544) )
    return;
  NtfsAcquireResourceShared(a1, a2, 1u);
  v9 = (struct _FAST_MUTEX *)(v5 + 784);
  Mutex = (PKGUARDED_MUTEX)(v5 + 784);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 784));
  if ( *(_WORD *)a2 == 1797 )
  {
    v10 = *(__int64 **)(a2 + 576);
    if ( v10 )
    {
      if ( *(_QWORD *)(a2 + 544) )
      {
        LODWORD(v11) = -1;
        v12 = *(_DWORD *)(v5 + 480) + *(unsigned __int8 *)(a2 + 446);
        v30 = v12;
        v32 = -1;
        v13 = v12 + 13;
        v14 = (a3 >> (*(_BYTE *)(v5 + 480) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
        v31 = v12 + 13;
        v15 = a3 >> ((unsigned __int8)v12 + 13);
        LODWORD(v16) = -1;
        v33 = -1;
        if ( (_DWORD)v7 )
        {
          v16 = ((v7 + a3 - 1) >> v12) & 0x1FFF;
          v11 = (v7 + a3 - 1) >> v13;
          v32 = v11;
          v33 = v16;
        }
        v17 = *(__int64 **)(a2 + 576);
        if ( *v10 )
        {
          while ( 1 )
          {
            v28 = *((_DWORD *)v17 + 8);
            if ( v28 >= (unsigned int)v15 )
              break;
            v17 = (__int64 *)*v17;
            if ( v17 == v10 )
              goto LABEL_34;
          }
          if ( v28 <= (unsigned int)v11 )
          {
            v19 = (_WORD *)v17 + 18;
            v18 = v17;
            if ( v28 != (_DWORD)v15 )
            {
              LODWORD(v14) = 0;
              LODWORD(v15) = *((_DWORD *)v17 + 8);
            }
            goto LABEL_12;
          }
        }
        else if ( !(_DWORD)v15 )
        {
          v18 = *(__int64 **)(a2 + 576);
          v19 = v10 + 1;
LABEL_12:
          v20 = v36;
          while ( 1 )
          {
            v21 = *((_DWORD *)v18 + 4);
            v22 = v16;
            if ( (_DWORD)v15 != (_DWORD)v11 )
              v22 = 0x1FFF;
            v23 = v21 - 1;
            if ( v22 < v21 )
              v23 = v22;
            v37 = v23;
            if ( *v19 && (unsigned int)v14 <= v23 )
            {
              do
              {
                if ( _bittest64((const signed __int64 *)v18[3], (unsigned int)v14) )
                {
                  if ( a5
                    || *(_BYTE *)(a2 + 444)
                    || (LOBYTE(v23) = 1,
                        IsCompressionUnitFullyAllocated = NtfsIsCompressionUnitFullyAllocated(
                                                            v35,
                                                            a2,
                                                            (__int64)(((unsigned __int64)(unsigned int)v14 << v30)
                                                                    + ((unsigned __int64)(unsigned int)v15 << v13)) >> *(_BYTE *)(v20 + 480),
                                                            v23,
                                                            0LL),
                        v23 = v37,
                        IsCompressionUnitFullyAllocated) )
                  {
                    *(_DWORD *)(v18[3] + 4 * ((unsigned __int64)(unsigned int)v14 >> 5)) &= ~(1 << (v14 & 0x1F));
                    *(_QWORD *)(a2 + 544) -= *(unsigned int *)(a2 + 436);
                    if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                      *(_QWORD *)(v20 + 320) += -1LL << *(_BYTE *)(a2 + 446);
                    if ( (*v19)-- == 1 )
                      break;
                  }
                }
                LODWORD(v14) = v14 + 1;
                v13 = v30 + 13;
              }
              while ( (unsigned int)v14 <= v23 );
              LODWORD(v11) = v32;
              LODWORD(v16) = v33;
              v13 = v31;
            }
            v18 = (__int64 *)*v18;
            if ( !v18 )
              break;
            if ( (_DWORD)v15 == (_DWORD)v11 )
              break;
            v29 = *((_DWORD *)v18 + 8);
            if ( v29 > (unsigned int)v11 || v29 <= (unsigned int)v15 )
              break;
            LODWORD(v15) = *((_DWORD *)v18 + 8);
            v19 = (_WORD *)v18 + 18;
            LODWORD(v14) = 0;
          }
          v26 = Mutex;
          goto LABEL_30;
        }
      }
    }
  }
LABEL_34:
  v26 = v9;
LABEL_30:
  KeReleaseGuardedMutex(v26);
  if ( *(_WORD *)a2 == 1794 )
    v27 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v27 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v27);
}
