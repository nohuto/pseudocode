/*
 * XREFs of NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01DD8A8
 * Callers:
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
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

char __fastcall NtfsVerifyAndFixAllocationsForFRSAllocate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        __int64 *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // r13
  __int64 v10; // r12
  unsigned int v11; // r15d
  int v12; // ebx
  int IsClearOrSet; // eax
  __int64 v14; // r8
  unsigned int v15; // r13d
  __int64 v16; // r13
  int v17; // eax
  int v18; // ecx
  _WORD *v19; // rdi
  size_t v20; // rbx
  _WORD *PoolWithTag; // rax
  size_t v22; // rbx
  _WORD *v23; // rbx
  __int64 v25; // [rsp+20h] [rbp-B8h]
  __int64 v26; // [rsp+28h] [rbp-B0h]
  char v27; // [rsp+50h] [rbp-88h]
  _WORD v28[2]; // [rsp+54h] [rbp-84h] BYREF
  char v29; // [rsp+58h] [rbp-80h]
  int v30; // [rsp+5Ch] [rbp-7Ch]
  __int64 v31; // [rsp+60h] [rbp-78h]
  int v32; // [rsp+68h] [rbp-70h]
  unsigned int v33; // [rsp+6Ch] [rbp-6Ch]
  __int64 v34; // [rsp+70h] [rbp-68h] BYREF
  __int64 v35; // [rsp+78h] [rbp-60h] BYREF
  __int64 v36; // [rsp+80h] [rbp-58h]
  __int64 v37; // [rsp+88h] [rbp-50h]
  __int64 v38; // [rsp+90h] [rbp-48h]

  v9 = *(_QWORD *)(a1 + 64);
  v36 = v9;
  v38 = v9;
  v31 = *a4;
  v10 = *a5;
  v35 = *a5;
  v11 = a6;
  v27 = 0;
  v12 = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
  while ( 1 )
  {
    LOBYTE(v25) = 0;
    IsClearOrSet = NtfsRunIsClearOrSet(a1, v9, v10, v11, v25, &v34);
    if ( IsClearOrSet == -1073741791 )
    {
      *(_QWORD *)(a8 + 96) |= 0x40000000uLL;
      *(_QWORD *)(a7 + 112) |= 0xA000uLL;
      v15 = v34 - v10;
    }
    else
    {
      if ( IsClearOrSet == -1073741738 )
      {
        *(_QWORD *)(a8 + 96) |= 0x40000000uLL;
        *(_QWORD *)(a7 + 112) |= 0xA000uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a7, a8);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 3021461LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 3021461LL);
      }
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3021466LL);
        NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021466LL);
      }
      v15 = v11;
    }
    if ( v15 )
    {
      v30 = v12 + 1;
      v32 = v12 + 1;
      if ( (unsigned int)(v12 + 1) > 0x80 )
      {
        v30 = 0;
        v32 = 0;
        *(_DWORD *)(a8 + 12) |= 1u;
        *(_QWORD *)(a7 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a7, a8);
      }
      NtfsRepairVolumeBitmap(a1, &v35, v15);
      v27 = 1;
      v29 = 1;
      v31 += v15;
      v37 = v31;
      v10 += v15;
      v35 = v10;
      v11 -= v15;
      v33 = v11;
      v12 = v30;
    }
    v16 = v36;
    if ( !v11 )
      break;
    LOBYTE(v25) = 1;
    v17 = NtfsRunIsClearOrSet(a1, v36, v10, v11, v25, &v34);
    if ( v17 != -1073741779 )
    {
      if ( v17 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3021563LL);
        NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021563LL);
      }
      break;
    }
    v18 = v34 - v10;
    v31 += (unsigned int)(v34 - v10);
    v37 = v31;
    v10 += (unsigned int)(v34 - v10);
    v35 = v10;
    v11 -= v18;
    v33 = v11;
    v9 = v36;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 168LL), v14);
  if ( v27 && a8 )
  {
    v28[0] = 0;
    v19 = 0LL;
    v20 = *(unsigned __int8 *)(a3 + 9);
    *(_DWORD *)(a8 + 12) |= 1u;
    if ( (_WORD)v20 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 2 * v20 + 2, 0x4846744Eu);
      v19 = PoolWithTag;
      if ( PoolWithTag )
      {
        v22 = v20;
        memmove(PoolWithTag, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), v22 * 2);
        v19[v22] = 0;
      }
    }
    v23 = v28;
    if ( v19 )
      v23 = v19;
    *(_QWORD *)(a8 + 96) |= 0x10000000uLL;
    LODWORD(v26) = *(unsigned __int16 *)(a3 + 14);
    LODWORD(v25) = *(_DWORD *)a3;
    NtfsRepairLogAddMsg(a8, 26026, L"%I64x%x%x%ls%I64x%I64x%x", *a2, v25, v26, v23, *a4, *a5, a6);
    if ( v23 != v28 )
      ExFreePoolWithTag(v23, 0);
  }
  return 1;
}
