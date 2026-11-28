/*
 * XREFs of CreateExclusion @ 0x1C00BFCB0
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00BFB2C (AcquirePortReservationWithFlags.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v8; // r15d
  ULONG ClearBits; // esi
  _WORD *v11; // rdi
  ULONG v12; // r13d
  ULONG v13; // r12d
  unsigned int v14; // r14d
  char v15; // r14
  ULONG v16; // ecx
  _WORD *PoolWithTag; // rax
  signed __int32 v18; // eax
  _QWORD *v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rdx
  signed __int32 v22; // eax
  ULONG v23; // esi
  char v25; // [rsp+20h] [rbp-158h]
  char v26; // [rsp+21h] [rbp-157h]
  KIRQL NewIrql; // [rsp+22h] [rbp-156h]
  int v28; // [rsp+24h] [rbp-154h]
  unsigned int v29; // [rsp+28h] [rbp-150h]
  unsigned int v31; // [rsp+30h] [rbp-148h]
  _QWORD v32[30]; // [rsp+40h] [rbp-138h] BYREF

  v7 = 0;
  v8 = a4;
  ClearBits = a3;
  v26 = 0;
  v11 = 0LL;
  v28 = *(_DWORD *)(a1 + 212);
  if ( a3 )
  {
    v25 = 0;
  }
  else
  {
    v25 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), a4, *(_DWORD *)(a1 + 212));
  }
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits == -1 )
    goto LABEL_41;
  while ( 1 )
  {
    v12 = v8 + ClearBits;
    v13 = ClearBits >> 8;
    v31 = v8 + ClearBits - 1;
    v14 = ClearBits >> 8;
    v29 = v31 >> 8;
    if ( ClearBits >> 8 <= v31 >> 8 )
    {
      do
      {
        RtlAcquireWriteLockAtDpcLevel(
          *(_QWORD *)(a1 + 8LL * v14 + 232),
          (struct _KLOCK_QUEUE_HANDLE *)&v32[3 * (v14 - v13)]);
        ++v14;
      }
      while ( v14 <= (v8 + ClearBits - 1) >> 8 );
      v12 = v8 + ClearBits;
    }
    if ( !RtlAreBitsClear((PRTL_BITMAP)(a1 + 216), ClearBits, v8) )
    {
      v15 = v25;
      LOWORD(v28) = RtlFindSetBits((PRTL_BITMAP)(a1 + 216), 1u, ClearBits);
      goto LABEL_31;
    }
    v15 = v25;
    if ( v25
      && ((v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 152), 8), ClearBits < v16)
       || v12 > v16 + *(unsigned __int16 *)(a1 + 154)) )
    {
      if ( v26 )
        goto LABEL_14;
      v26 = 1;
      LOWORD(v28) = v16;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x45506E49u);
      v11 = PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_14:
        v8 = 0;
        goto LABEL_31;
      }
      PoolWithTag[8] = a2;
      PoolWithTag[5] = v12 - 1;
      *((_QWORD *)PoolWithTag + 3) = a5;
      *((_QWORD *)PoolWithTag + 4) = a6;
      *((_DWORD *)PoolWithTag + 5) = (unsigned __int16)ClearBits;
      PoolWithTag[4] = ClearBits;
      do
      {
        v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
        *((_DWORD *)v11 + 3) = v18 + 1;
      }
      while ( v18 == -1 );
      v19 = 0LL;
      v20 = *(_QWORD *)(a1 + 144);
      v21 = (_QWORD *)(a1 + 144);
      if ( !v20 )
        goto LABEL_29;
      do
      {
        if ( !v19 && v11[4] < *(_WORD *)(v20 + 8) )
          v19 = v21;
        if ( *((_DWORD *)v11 + 3) == *(_DWORD *)(v20 + 12) )
        {
          do
          {
            v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
            *((_DWORD *)v11 + 3) = v22 + 1;
          }
          while ( v22 == -1 );
          v21 = (_QWORD *)(a1 + 144);
        }
        else
        {
          v21 = (_QWORD *)v20;
        }
        v20 = *v21;
      }
      while ( *v21 );
      if ( !v19 )
LABEL_29:
        v19 = v21;
      *(_QWORD *)v11 = *v19;
      *v19 = v11;
      RtlSetBits((PRTL_BITMAP)(a1 + 216), ClearBits, v8);
    }
LABEL_31:
    v23 = ClearBits >> 8;
    if ( v13 <= v29 )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v32[3 * (v23 - v13)]);
        ++v23;
      }
      while ( v23 <= v29 );
    }
    if ( v11 )
      break;
    if ( v15 )
    {
      if ( v8 )
      {
        ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), v8, (unsigned __int16)v28);
        if ( ClearBits != -1 )
          continue;
      }
    }
    goto LABEL_41;
  }
  if ( v15 )
    _InterlockedExchange((volatile __int32 *)(a1 + 212), (v31 + 1) % 0xFFFF);
  *a7 = *((unsigned int *)v11 + 3);
LABEL_41:
  KeLowerIrql(NewIrql);
  if ( v11 )
    return (unsigned __int16)v11[4];
  return v7;
}
