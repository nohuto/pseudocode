/*
 * XREFs of CreateExclusion @ 0x1C00B9E70
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00B9D50 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v8; // r12d
  ULONG ClearBits; // esi
  _WORD *v11; // rdi
  ULONG v12; // r15d
  ULONG v13; // r13d
  ULONG i; // r14d
  _WORD *PoolWithTag; // rax
  signed __int32 v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  ULONG v20; // esi
  signed __int32 v22; // eax
  char v23; // [rsp+20h] [rbp-158h]
  KIRQL NewIrql; // [rsp+21h] [rbp-157h]
  ULONG v25; // [rsp+24h] [rbp-154h]
  int v26; // [rsp+28h] [rbp-150h]
  struct _KLOCK_QUEUE_HANDLE LockHandle[10]; // [rsp+40h] [rbp-138h] BYREF

  v7 = 0;
  v8 = a4;
  ClearBits = a3;
  v26 = *(_DWORD *)(a1 + 212);
  v11 = 0LL;
  if ( a3 )
  {
    v23 = 0;
  }
  else
  {
    v23 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), a4, *(_DWORD *)(a1 + 212));
  }
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits != -1 )
  {
    while ( 1 )
    {
      v12 = ClearBits >> 8;
      v25 = v8 + ClearBits - 1;
      v13 = v25 >> 8;
      for ( i = ClearBits >> 8; i <= v13; ++i )
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 8LL * i + 232), &LockHandle[i - v12]);
      if ( RtlAreBitsClear((PRTL_BITMAP)(a1 + 216), ClearBits, v8) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x45506E49u);
        v11 = PoolWithTag;
        if ( PoolWithTag )
        {
          PoolWithTag[8] = a2;
          PoolWithTag[5] = v25;
          *((_QWORD *)PoolWithTag + 3) = a5;
          *((_QWORD *)PoolWithTag + 4) = a6;
          *((_DWORD *)PoolWithTag + 5) = (unsigned __int16)ClearBits;
          PoolWithTag[4] = ClearBits;
          do
          {
            v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
            *((_DWORD *)v11 + 3) = v16 + 1;
          }
          while ( v16 == -1 );
          v17 = 0LL;
          v18 = *(_QWORD *)(a1 + 144);
          v19 = (_QWORD *)(a1 + 144);
          if ( !v18 )
            goto LABEL_11;
          do
          {
            if ( !v17 && v11[4] < *(_WORD *)(v18 + 8) )
              v17 = v19;
            if ( *((_DWORD *)v11 + 3) == *(_DWORD *)(v18 + 12) )
            {
              do
              {
                v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
                *((_DWORD *)v11 + 3) = v22 + 1;
              }
              while ( v22 == -1 );
              v19 = (_QWORD *)(a1 + 144);
            }
            else
            {
              v19 = (_QWORD *)v18;
            }
            v18 = *v19;
          }
          while ( *v19 );
          if ( !v17 )
LABEL_11:
            v17 = v19;
          *(_QWORD *)v11 = *v17;
          *v17 = v11;
          RtlSetBits((PRTL_BITMAP)(a1 + 216), ClearBits, v8);
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        LOWORD(v26) = RtlFindSetBits((PRTL_BITMAP)(a1 + 216), 1u, ClearBits);
      }
      v20 = ClearBits >> 8;
      if ( v12 <= v13 )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle[v20 - v12]);
          ++v20;
        }
        while ( v20 <= v13 );
      }
      if ( v11 )
        break;
      if ( v23 )
      {
        if ( v8 )
        {
          ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), v8, (unsigned __int16)v26);
          if ( ClearBits != -1 )
            continue;
        }
      }
      goto LABEL_19;
    }
    if ( v23 )
      _InterlockedExchange((volatile __int32 *)(a1 + 212), (v25 + 1) % 0xFFFF);
    *a7 = *((unsigned int *)v11 + 3);
  }
LABEL_19:
  KeLowerIrql(NewIrql);
  if ( v11 )
    return (unsigned __int16)v11[4];
  return v7;
}
