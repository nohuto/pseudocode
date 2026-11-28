/*
 * XREFs of IppSetMulticastSessionState @ 0x1C00A7C0C
 * Callers:
 *     IpNlpCleanupSessionInfo @ 0x1C0067740 (IpNlpCleanupSessionInfo.c)
 *     IppProcessLeaveRequest @ 0x1C015E16C (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015E20C (IppProcessSetMulticastFilter.c)
 *     IppUninitializeSessionState @ 0x1C015E500 (IppUninitializeSessionState.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C00A7CD8 (IppModifyMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00A8AA8 (IppGetMulticastSessionStateSourceList.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall IppSetMulticastSessionState(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  unsigned int v5; // ebp
  char *v6; // rdi
  char *v7; // rsi
  __int64 v10; // r14
  __int64 v11; // rcx
  size_t v12; // r15
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  char *v19; // rax
  _QWORD *v20; // r13
  _QWORD *v21; // rbx
  unsigned int v22; // r12d
  int v23; // r13d
  int v24; // [rsp+40h] [rbp-58h]
  unsigned int v25; // [rsp+44h] [rbp-54h]
  char *PoolWithTagPriority; // [rsp+48h] [rbp-50h]
  char *v27; // [rsp+58h] [rbp-40h]
  unsigned int v28; // [rsp+A0h] [rbp+8h]

  v5 = 0;
  v25 = 0;
  v6 = 0LL;
  v7 = 0LL;
  PoolWithTagPriority = 0LL;
  v10 = a2;
  v11 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 )
  {
    PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                    (POOL_TYPE)512,
                                    (unsigned int)(v12 * v13),
                                    0x676E7049u,
                                    LowPoolPriority);
    v6 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741670;
  }
  if ( *(_DWORD *)(v10 + 24) != a3 )
  {
    v14 = *(_DWORD *)(v10 + 48);
    IppGetMulticastSessionStateSourceList(v10, v6);
    v16 = IppModifyMulticastSessionState(v15, v10, v14, v6, a3, a4, Src);
    goto LABEL_4;
  }
  if ( a4 )
  {
    v5 = a4;
    v19 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, a4 * (unsigned int)v12, 0x676E7049u, LowPoolPriority);
    v7 = v19;
    if ( !v19 )
    {
      v17 = -1073741670;
      goto LABEL_5;
    }
    memmove(v19, Src, a4 * (unsigned int)v12);
  }
  v20 = (_QWORD *)(v10 + 32);
  v21 = *(_QWORD **)(v10 + 32);
  if ( v21 == (_QWORD *)(v10 + 32) )
    goto LABEL_28;
  v11 = 0LL;
  v28 = 0;
  v24 = v5 * v12;
  do
  {
    v22 = 0;
    if ( v5 )
    {
      v23 = 0;
      do
      {
        v27 = &v7[v23];
        if ( !memcmp(v21 + 2, v27, v12) )
          break;
        ++v22;
        v23 += v12;
      }
      while ( v22 < v5 );
      v6 = PoolWithTagPriority;
      v20 = (_QWORD *)(v10 + 32);
      if ( v22 < v5 )
      {
        memmove(v27, &v7[(unsigned int)(v24 - v12)], v12);
        v11 = v28;
        --v5;
        v24 -= v12;
        goto LABEL_26;
      }
      v11 = v28;
    }
    memmove(&v6[v11], v21 + 2, v12);
    ++v25;
    v11 = (unsigned int)v12 + v28;
    v28 += v12;
LABEL_26:
    v21 = (_QWORD *)*v21;
  }
  while ( v21 != v20 );
  v10 = a2;
LABEL_28:
  v16 = IppModifyMulticastSessionState(v11, v10, v25, v6, a3, v5, v7);
LABEL_4:
  v17 = v16;
LABEL_5:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v17;
}
