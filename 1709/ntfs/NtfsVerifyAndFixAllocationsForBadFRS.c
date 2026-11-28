/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01EF150
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsRunIsClearOrSet @ 0x1C010D7C8 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EAB28 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairVolumeBitmap @ 0x1C01EEBD8 (NtfsRepairVolumeBitmap.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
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
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rbx
  __int64 v28; // r12
  __int64 *v29; // r14
  __int64 v30; // rbx
  __int64 *PoolWithTag; // rax
  size_t v32; // rbx
  __int64 *v33; // rbx
  char v34[8]; // [rsp+20h] [rbp-D8h]
  __int64 v35; // [rsp+28h] [rbp-D0h]
  __int64 v36; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-A8h]
  __int64 v39; // [rsp+58h] [rbp-A0h]
  int v40; // [rsp+60h] [rbp-98h]
  __int64 v41; // [rsp+68h] [rbp-90h] BYREF
  __int64 v42; // [rsp+70h] [rbp-88h] BYREF
  __int64 v43; // [rsp+78h] [rbp-80h]
  __int64 v44; // [rsp+80h] [rbp-78h]
  __int64 v45; // [rsp+88h] [rbp-70h]
  __int64 v46; // [rsp+90h] [rbp-68h]
  unsigned __int64 v47; // [rsp+98h] [rbp-60h]
  __int64 v48; // [rsp+A0h] [rbp-58h]
  __int64 v49; // [rsp+A8h] [rbp-50h]
  __int64 v50; // [rsp+B0h] [rbp-48h]
  __int64 v52; // [rsp+108h] [rbp+10h]

  v5 = a2;
  v39 = a1[8];
  v49 = v39;
  HIDWORD(v36) = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v44 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v47 = v8;
      v9 = *(_QWORD *)(i + 16);
      v43 = v9;
      v45 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v38 = v9;
        v12 = v11;
        v13 = v11 & 0xF;
        v14 = (v12 >> 4) & 0xF;
        ++v10;
        if ( (unsigned int)v13 > 8
          || (unsigned int)v14 > 8
          || (unsigned __int64)&v10[(unsigned int)v14 + 1 + v13] > v8
          || (v15 = &v10[(unsigned int)v13], *(v15 - 1) < 0) )
        {
          HIWORD(v52) = 0;
          goto LABEL_40;
        }
        v37 = 0LL;
        memmove(&v37, v10, (unsigned int)v13);
        v10 = v15;
        v9 = v37 + v43;
        v43 += v37;
        v8 = v47;
        if ( (_DWORD)v14 )
        {
          v16 = (unsigned int)v14;
          v17 = &v10[v14];
          v18 = 0LL;
          if ( *(v17 - 1) < 0 )
            v18 = -1LL;
          v37 = v18;
          memmove(&v37, v10, v16);
          v10 = v17;
          v19 = v37 + v45;
          v45 = v19;
          v20 = v38;
          if ( v9 + v19 - v38 > *(_QWORD *)(v39 + 288) )
          {
            HIWORD(v52) = 0;
LABEL_40:
            LODWORD(v52) = *(_DWORD *)(v5 + 44);
            WORD2(v52) = *(_WORD *)(v5 + 42);
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            LODWORD(v35) = *(unsigned __int16 *)(i + 14);
            *(_DWORD *)v34 = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 27138, L"%x%x%x%I64x", (unsigned int)((_DWORD)v10 - i), *(_QWORD *)v34, v35, v52);
            return 0;
          }
          v21 = v19;
          v42 = v19;
          v22 = v9 - v38;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v39 + 72), 0);
          do
          {
            IsClearOrSet = NtfsRunIsClearOrSet((__int64)a1, v39, v21, v22, 1, &v41);
            if ( IsClearOrSet == -1073741779 )
            {
              v24 = v41 - v21;
              v38 = v41 - v21 + v20;
              v48 = v38;
              v21 = v41;
              v42 = v41;
              v22 -= v24;
              v46 = v22;
              v25 = NtfsRunIsClearOrSet((__int64)a1, v39, v41, v22, 0, &v41);
              if ( v25 == -1073741791 )
              {
                v26 = v41 - v21;
              }
              else
              {
                if ( v25 == -1073741738 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225864LL, 3021241LL);
                  NtfsRaiseStatusInternal((__int64)a1, -1073741432, 0, 0, 3021241LL);
                }
                if ( v25 < 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221227528LL, 3021246LL);
                  NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021246LL);
                }
                v26 = v22;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221227528LL, 3021260LL);
                NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021260LL);
              }
              v22 = 0LL;
              v46 = 0LL;
              v26 = 0LL;
            }
            if ( v26 > 0 )
            {
              v40 = ++HIDWORD(v36);
              if ( HIDWORD(v36) > 0x80 )
              {
                HIDWORD(v36) = 0;
                v40 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction((__int64)a1, a3, a4);
              }
              NtfsRepairVolumeBitmap((__int64)a1, &v42, v26);
              v44 += v26;
              v50 = v44;
              v38 += v26;
              v48 = v38;
              v21 += v26;
              v42 = v21;
              v22 -= v26;
              v46 = v22;
            }
            v20 = v38;
          }
          while ( v22 > 0 );
          NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v39 + 72) + 168LL));
          v5 = a2;
          v9 = v43;
          v8 = v47;
        }
      }
      v28 = v44;
      if ( v44 )
      {
        LOWORD(v36) = 0;
        v29 = 0LL;
        v30 = *(unsigned __int8 *)(i + 9);
        *(_DWORD *)(a4 + 12) |= 1u;
        if ( (_WORD)v30 )
        {
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v30 + 1), 0x4846744Eu);
          v29 = PoolWithTag;
          if ( PoolWithTag )
          {
            v32 = 2 * v30;
            memmove(PoolWithTag, (const void *)(i + *(unsigned __int16 *)(i + 10)), v32);
            *(_WORD *)((char *)v29 + v32) = 0;
          }
        }
        v33 = &v36;
        if ( v29 )
          v33 = v29;
        *(_QWORD *)(a4 + 96) |= 0x10000000uLL;
        LODWORD(v35) = *(unsigned __int16 *)(i + 14);
        *(_DWORD *)v34 = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 25012, L"%I64x%x%x%ls%I64x", *(_QWORD *)(v5 + 32), *(_QWORD *)v34, v35, v33, v28, v36);
        if ( v33 != &v36 )
          ExFreePoolWithTag(v33, 0);
      }
    }
  }
  return 1;
}
