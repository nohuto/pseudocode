/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01DD328
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D9754 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01D8D3C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairVolumeBitmap @ 0x1C01DCDC0 (NtfsRepairVolumeBitmap.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 i; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // r12
  char *v10; // r14
  char v11; // al
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rbx
  char *v15; // r12
  size_t v16; // r8
  char *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // r13
  __int64 v22; // r12
  int IsClearOrSet; // eax
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rbx
  __int64 v29; // r12
  __int64 *v30; // r14
  __int64 v31; // rbx
  __int64 *PoolWithTag; // rax
  size_t v33; // rbx
  __int64 *v34; // rbx
  __int64 v35; // [rsp+20h] [rbp-D8h]
  __int64 v36; // [rsp+28h] [rbp-D0h]
  __int64 v37; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-A8h]
  __int64 v40; // [rsp+58h] [rbp-A0h]
  int v41; // [rsp+60h] [rbp-98h]
  __int64 v42; // [rsp+68h] [rbp-90h] BYREF
  __int64 v43; // [rsp+70h] [rbp-88h] BYREF
  __int64 v44; // [rsp+78h] [rbp-80h]
  __int64 v45; // [rsp+80h] [rbp-78h]
  __int64 v46; // [rsp+88h] [rbp-70h]
  __int64 v47; // [rsp+90h] [rbp-68h]
  unsigned __int64 v48; // [rsp+98h] [rbp-60h]
  __int64 v49; // [rsp+A0h] [rbp-58h]
  __int64 v50; // [rsp+A8h] [rbp-50h]
  __int64 v51; // [rsp+B0h] [rbp-48h]
  __int64 v53; // [rsp+108h] [rbp+10h]

  v5 = a2;
  v40 = *(_QWORD *)(a1 + 64);
  v50 = v40;
  HIDWORD(v37) = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v45 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v48 = v8;
      v9 = *(_QWORD *)(i + 16);
      v44 = v9;
      v46 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v39 = v9;
        v12 = v11;
        v13 = v11 & 0xF;
        v14 = (v12 >> 4) & 0xF;
        ++v10;
        if ( (unsigned int)v13 > 8
          || (unsigned int)v14 > 8
          || (unsigned __int64)&v10[(unsigned int)v14 + 1 + v13] > v8
          || (v15 = &v10[(unsigned int)v13], *(v15 - 1) < 0) )
        {
          HIWORD(v53) = 0;
          goto LABEL_40;
        }
        v38 = 0LL;
        memmove(&v38, v10, (unsigned int)v13);
        v10 = v15;
        v9 = v38 + v44;
        v44 += v38;
        v8 = v48;
        if ( (_DWORD)v14 )
        {
          v16 = (unsigned int)v14;
          v17 = &v10[v14];
          v18 = 0LL;
          if ( *(v17 - 1) < 0 )
            v18 = -1LL;
          v38 = v18;
          memmove(&v38, v10, v16);
          v10 = v17;
          v19 = v38 + v46;
          v46 = v19;
          v20 = v39;
          if ( v9 + v19 - v39 > *(_QWORD *)(v40 + 288) )
          {
            HIWORD(v53) = 0;
LABEL_40:
            LODWORD(v53) = *(_DWORD *)(v5 + 44);
            WORD2(v53) = *(_WORD *)(v5 + 42);
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            LODWORD(v36) = *(unsigned __int16 *)(i + 14);
            LODWORD(v35) = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 27138, L"%x%x%x%I64x", (unsigned int)((_DWORD)v10 - i), v35, v36, v53);
            return 0;
          }
          v21 = v19;
          v43 = v19;
          v22 = v9 - v39;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v40 + 72), 0);
          do
          {
            LOBYTE(v35) = 1;
            IsClearOrSet = NtfsRunIsClearOrSet(a1, v40, v21, v22, v35, &v42);
            if ( IsClearOrSet == -1073741779 )
            {
              v25 = v42 - v21;
              v39 = v42 - v21 + v20;
              v49 = v39;
              v21 = v42;
              v43 = v42;
              v22 -= v25;
              v47 = v22;
              LOBYTE(v35) = 0;
              v26 = NtfsRunIsClearOrSet(a1, v40, v42, v22, v35, &v42);
              if ( v26 == -1073741791 )
              {
                v27 = v42 - v21;
              }
              else
              {
                if ( v26 == -1073741738 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 3021209LL);
                  NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 3021209LL);
                }
                if ( v26 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3021214LL);
                  NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021214LL);
                }
                v27 = v22;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3021228LL);
                NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021228LL);
              }
              v22 = 0LL;
              v47 = 0LL;
              v27 = 0LL;
            }
            if ( v27 > 0 )
            {
              v41 = ++HIDWORD(v37);
              if ( HIDWORD(v37) > 0x80 )
              {
                HIDWORD(v37) = 0;
                v41 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a3, a4);
              }
              NtfsRepairVolumeBitmap(a1, &v43, v27);
              v45 += v27;
              v51 = v45;
              v39 += v27;
              v49 = v39;
              v21 += v27;
              v43 = v21;
              v22 -= v27;
              v47 = v22;
            }
            v20 = v39;
          }
          while ( v22 > 0 );
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v40 + 72) + 168LL), v24);
          v5 = a2;
          v9 = v44;
          v8 = v48;
        }
      }
      v29 = v45;
      if ( v45 )
      {
        LOWORD(v37) = 0;
        v30 = 0LL;
        v31 = *(unsigned __int8 *)(i + 9);
        *(_DWORD *)(a4 + 12) |= 1u;
        if ( (_WORD)v31 )
        {
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2 * v31 + 2, 0x4846744Eu);
          v30 = PoolWithTag;
          if ( PoolWithTag )
          {
            v33 = 2 * v31;
            memmove(PoolWithTag, (const void *)(i + *(unsigned __int16 *)(i + 10)), v33);
            *(_WORD *)((char *)v30 + v33) = 0;
          }
        }
        v34 = &v37;
        if ( v30 )
          v34 = v30;
        *(_QWORD *)(a4 + 96) |= 0x10000000uLL;
        LODWORD(v36) = *(unsigned __int16 *)(i + 14);
        LODWORD(v35) = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 25012, L"%I64x%x%x%ls%I64x", *(_QWORD *)(v5 + 32), v35, v36, v34, v29, v37);
        if ( v34 != &v37 )
          ExFreePoolWithTag(v34, 0);
      }
    }
  }
  return 1;
}
