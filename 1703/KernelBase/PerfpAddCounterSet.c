/*
 * XREFs of PerfpAddCounterSet @ 0x1800820A8
 * Callers:
 *     PerfSetCounterSetInfo @ 0x180082030 (PerfSetCounterSetInfo.c)
 * Callees:
 *     PerfpRegisterCounterSet @ 0x1800822DC (PerfpRegisterCounterSet.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerfpAddCounterSet(char *TableContext, _DWORD *Src)
{
  CLONG v4; // esi
  __int64 v5; // rax
  _DWORD *v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // eax
  _RTL_SRWLOCK *inserted; // rax
  _RTL_SRWLOCK *v13; // rbp
  unsigned int v14; // esi
  BOOLEAN NewElement; // [rsp+58h] [rbp+10h] BYREF

  v4 = 32 * Src[8] + 232;
  if ( v4 < 0xC0 )
    return 534LL;
  v5 = (*((__int64 (__fastcall **)(_QWORD, _QWORD))TableContext + 4))(v4, *((_QWORD *)TableContext + 6));
  v6 = (_DWORD *)v5;
  if ( !v5 )
    return 14LL;
  *(_DWORD *)(v5 + 152) = 0;
  *(_QWORD *)(v5 + 176) = TableContext;
  memcpy_0((void *)(v5 + 192), Src, v4 - 192);
  v8 = 0;
  v6[46] = 32;
  if ( Src[8] )
  {
    v7 = 8LL;
    do
    {
      v9 = 8LL * v8;
      Src[v9 + 17] = v6[46];
      v6[v9 + 65] = v6[46];
      if ( Src[v9 + 11] == 805438464 || (v10 = 4, (Src[v9 + 11] & 0x100) != 0) )
        v10 = 8;
      v6[v9 + 62] = v10;
      v11 = (v6[v9 + 60] & 1) != 0 ? 8 : (v10 + 7) & 0xFFFFFFF8;
      v6[46] += v11;
      if ( v6[46] < v11 )
        goto LABEL_19;
    }
    while ( ++v8 < Src[8] );
  }
  v6[46] += 56;
  if ( v6[46] < 0x38u )
  {
LABEL_19:
    (*((void (__fastcall **)(_DWORD *, _QWORD, __int64))TableContext + 5))(v6, *((_QWORD *)TableContext + 6), v7);
    return 534LL;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  inserted = (_RTL_SRWLOCK *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v6, v4, &NewElement);
  v13 = inserted;
  if ( inserted )
  {
    if ( NewElement )
    {
      RtlInitializeSRWLock(inserted);
      v13[2].Ptr = &v13[1];
      v13[1].Ptr = &v13[1];
      RtlInitializeGenericTableAvl(
        (PRTL_AVL_TABLE)&v13[3],
        PerfpCompareInstances,
        PerfpAllocateMemory,
        (PRTL_AVL_FREE_ROUTINE)PerfpFreeMemory,
        TableContext);
      RtlInitializeSRWLock(v13 + 16);
      v13[18].Ptr = &v13[17];
      v13[17].Ptr = &v13[17];
      v14 = PerfpRegisterCounterSet(v13);
      if ( v14 )
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v13);
    }
    else
    {
      v14 = 183;
    }
  }
  else
  {
    v14 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v6, *((_QWORD *)TableContext + 6));
  return v14;
}
