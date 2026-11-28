/*
 * XREFs of PerfpAddCounterSet @ 0x180064EF8
 * Callers:
 *     PerfSetCounterSetInfo @ 0x180064E50 (PerfSetCounterSetInfo.c)
 * Callees:
 *     PerfpRegisterCounterSet @ 0x180065180 (PerfpRegisterCounterSet.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall PerfpAddCounterSet(char *TableContext, _DWORD *Src)
{
  CLONG v4; // ebp
  __int64 v5; // rax
  _DWORD *v6; // rdi
  unsigned int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // eax
  _RTL_SRWLOCK *inserted; // rax
  _RTL_SRWLOCK *v12; // rbx
  unsigned int v13; // ebp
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
  v7 = 0;
  v6[46] = 32;
  if ( Src[8] )
  {
    do
    {
      v8 = 8LL * v7;
      Src[v8 + 17] = v6[46];
      v6[v8 + 65] = v6[46];
      if ( Src[v8 + 11] == 805438464 || (v9 = 4, (Src[v8 + 11] & 0x100) != 0) )
        v9 = 8;
      v6[v8 + 62] = v9;
      v10 = (v6[v8 + 60] & 1) != 0 ? 8 : (v9 + 7) & 0xFFFFFFF8;
      v6[46] += v10;
      if ( v6[46] < v10 )
        goto LABEL_18;
    }
    while ( ++v7 < Src[8] );
  }
  v6[46] += 56;
  if ( v6[46] < 0x38u )
  {
LABEL_18:
    (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v6, *((_QWORD *)TableContext + 6));
    return 534LL;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  inserted = (_RTL_SRWLOCK *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v6, v4, &NewElement);
  v12 = inserted;
  if ( inserted )
  {
    if ( NewElement )
    {
      RtlInitializeSRWLock(inserted);
      v12[2].Ptr = &v12[1];
      v12[1].Ptr = &v12[1];
      RtlInitializeGenericTableAvl(
        (PRTL_AVL_TABLE)&v12[3],
        PerfpCompareInstances,
        PerfpAllocateMemory,
        (PRTL_AVL_FREE_ROUTINE)PerfpFreeMemory,
        TableContext);
      RtlInitializeSRWLock(v12 + 16);
      v12[18].Ptr = &v12[17];
      v12[17].Ptr = &v12[17];
      v13 = PerfpRegisterCounterSet(v12);
      if ( v13 )
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v12);
    }
    else
    {
      v13 = 183;
    }
  }
  else
  {
    v13 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v6, *((_QWORD *)TableContext + 6));
  return v13;
}
