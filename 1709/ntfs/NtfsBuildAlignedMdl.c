/*
 * XREFs of NtfsBuildAlignedMdl @ 0x1C003E810
 * Callers:
 *     NtfsNonCachedNonAlignedIo @ 0x1C003F910 (NtfsNonCachedNonAlignedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

_QWORD *__fastcall NtfsBuildAlignedMdl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  struct _MDL *v9; // rsi
  _QWORD *v10; // r15
  __int64 v11; // r14
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  unsigned __int64 MappedSystemVa; // r12
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // r14
  PMDL Mdl; // rdi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  struct _MDL *v23; // rsi
  CSHORT v24; // ax
  PVOID v25; // rax
  __int64 v26; // rdx
  _QWORD *result; // rax
  __int64 v28; // [rsp+0h] [rbp-B8h] BYREF
  char *PoolWithTag; // [rsp+30h] [rbp-88h]
  unsigned __int64 v30; // [rsp+38h] [rbp-80h]
  unsigned __int64 v31; // [rsp+40h] [rbp-78h]
  void *v32; // [rsp+48h] [rbp-70h]
  PMDL v33; // [rsp+50h] [rbp-68h]
  _QWORD *v34; // [rsp+58h] [rbp-60h]
  unsigned __int64 v35; // [rsp+60h] [rbp-58h]
  SIZE_T v36; // [rsp+68h] [rbp-50h]
  struct _MDL *v37; // [rsp+70h] [rbp-48h]
  __int64 *v38; // [rsp+78h] [rbp-40h]

  v38 = &v28;
  v34 = 0LL;
  PoolWithTag = 0LL;
  v33 = 0LL;
  v9 = *(struct _MDL **)(a2 + 8);
  v37 = v9;
  *a7 = 0LL;
  v10 = ExAllocateFromNPagedLookasideList(&NtfsAlignedMdlContextLookasideList);
  v34 = v10;
  v11 = a4 & -a6;
  v12 = a5;
  v31 = a5;
  v13 = -a6 & (a4 + a5 + (__int64)(a6 - 1));
  if ( v11 == a4 && v13 == a5 + a4 )
    local_unwind_0();
  if ( (v9->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (unsigned __int64)v9->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v9,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v9->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
    v12 = v31;
  }
  if ( !MappedSystemVa )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796831LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796831LL);
  }
  v15 = v11 + MappedSystemVa - a4;
  v32 = (void *)v15;
  v16 = v12 + MappedSystemVa;
  v36 = v12 + MappedSystemVa;
  v17 = v13 + MappedSystemVa - a4;
  v31 = v17;
  v30 = v17;
  if ( v13 <= v11
    || v13 > *(_QWORD *)(a3 + 24)
    || v13 - v11 > 0xFFFFFFFFLL
    || v15 > MappedSystemVa
    || v16 <= MappedSystemVa
    || v17 < v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 796850LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 796850LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL) + 8LL) + 152LL) & (unsigned int)v15) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226612LL, 796860LL);
    NtfsRaiseStatusInternal(a1, -1073740684, 0, 0, 796860LL);
  }
  if ( v15 >= MappedSystemVa )
    v18 = 0LL;
  else
    v18 = (((v11 + MappedSystemVa - a4) & 0xFFF) - (v11 - a4) + 4095) >> 12;
  if ( v17 <= v16 )
  {
    v19 = 0LL;
    goto LABEL_29;
  }
  v19 = ((v16 & 0xFFF) - v16 + v17 + 4095) >> 12;
  v35 = v19;
  if ( v18 && (v16 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
  {
    --v19;
LABEL_29:
    v35 = v19;
  }
  v32 = (void *)(v15 & 0xFFF);
  v30 = ((unsigned __int64)v32 + v17 - v15 + 4095) >> 12;
  v36 = (v19 + v18) << 12;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v36, 0x4446744Eu);
  Mdl = IoAllocateMdl(&PoolWithTag[v15 & 0xFFF], (int)v31 - (int)v15, 0, 0, 0LL);
  v33 = Mdl;
  if ( !Mdl )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796946LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796946LL);
  }
  Mdl->ByteCount = v36 - (_DWORD)v32;
  MmBuildMdlForNonPagedPool(Mdl);
  Mdl->ByteCount = v31 - v15;
  v21 = v30 - v19 - v18;
  v30 = v21;
  if ( v21 )
  {
    v32 = &Mdl[1].Next + v18;
    if ( v19 )
    {
      memmove(&Mdl[1].Next + v18 + v21, &Mdl[1].Next + v18, 8 * v19);
      v21 = v30;
    }
    v22 = ((v15 & 0xFFFFFFFFFFFFF000uLL) + (v18 << 12) - (MappedSystemVa & 0xFFFFFFFFFFFFF000uLL)) >> 12;
    v23 = v37;
    memmove(v32, &v37[1].Next + v22, 8 * v21);
    Mdl->MdlFlags &= ~4u;
    v24 = Mdl->MdlFlags | 0x10;
    Mdl->MdlFlags = v24;
    if ( (v24 & 5) != 0 )
      v25 = Mdl->MappedSystemVa;
    else
      v25 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v25 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 797012LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 797012LL);
    }
    Mdl->StartVa = (PVOID)((unsigned __int64)Mdl->MappedSystemVa & 0xFFFFFFFFFFFFF000uLL);
    v26 = (unsigned int)MmMdlPageContentsState(v23, 2LL);
  }
  else
  {
    v26 = 1LL;
  }
  MmMdlPageContentsState(Mdl, v26);
  memset(v10, 0, 0x30uLL);
  v10[1] = PoolWithTag;
  *v10 = Mdl;
  v10[2] = *(_QWORD *)(a2 + 8);
  v10[3] = *(_QWORD *)(a2 + 112);
  v10[4] = a4;
  *((_DWORD *)v10 + 10) = a5;
  *((_DWORD *)v10 + 11) = a6;
  result = a7;
  *a7 = v10;
  return result;
}
