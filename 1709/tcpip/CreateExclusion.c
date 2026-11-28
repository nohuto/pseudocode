/*
 * XREFs of CreateExclusion @ 0x1C00A8D84
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00A8C64 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG ClearBits; // esi
  ULONG v9; // r12d
  _WORD *v11; // rdi
  ULONG v12; // r13d
  ULONG v13; // r15d
  unsigned int v14; // r14d
  __int64 v15; // r15
  unsigned __int16 SetBits; // r13
  ULONG v17; // ecx
  _WORD *PoolWithTag; // rax
  signed __int32 v19; // eax
  _QWORD *v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rdx
  signed __int32 v23; // eax
  ULONG i; // esi
  char v26; // [rsp+20h] [rbp-168h]
  char v27; // [rsp+21h] [rbp-167h]
  KIRQL NewIrql; // [rsp+22h] [rbp-166h]
  int v29; // [rsp+24h] [rbp-164h]
  unsigned int v30; // [rsp+2Ch] [rbp-15Ch]
  unsigned int v31; // [rsp+30h] [rbp-158h]
  _WORD *v33; // [rsp+38h] [rbp-150h]
  _QWORD v34[30]; // [rsp+50h] [rbp-138h] BYREF

  v7 = 0;
  ClearBits = a3;
  v9 = a4;
  v33 = 0LL;
  v11 = 0LL;
  v27 = 0;
  v29 = *(_DWORD *)(a1 + 212);
  if ( a3 )
  {
    v26 = 0;
  }
  else
  {
    v26 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), a4, *(_DWORD *)(a1 + 212));
  }
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits == -1 )
    goto LABEL_44;
  while ( 1 )
  {
    v12 = v9 + ClearBits;
    v13 = ClearBits >> 8;
    v31 = v9 + ClearBits - 1;
    v14 = ClearBits >> 8;
    v30 = v31 >> 8;
    if ( ClearBits >> 8 <= v31 >> 8 )
    {
      do
      {
        v15 = *(_QWORD *)(a1 + 8LL * v14 + 232);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(
          (PKSPIN_LOCK)v15,
          (PKLOCK_QUEUE_HANDLE)&v34[3 * (v14 - (ClearBits >> 8))]);
        while ( *(_DWORD *)(v15 + 8) )
          ;
        ++v14;
      }
      while ( v14 <= (v9 + ClearBits - 1) >> 8 );
      v11 = v33;
      v12 = v9 + ClearBits;
      v13 = ClearBits >> 8;
    }
    if ( !RtlAreBitsClear((PRTL_BITMAP)(a1 + 216), ClearBits, v9) )
    {
      SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 216), 1u, ClearBits);
      LOWORD(v29) = SetBits;
      goto LABEL_34;
    }
    if ( v26
      && ((v17 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 152), 8), ClearBits < v17)
       || v12 > v17 + *(unsigned __int16 *)(a1 + 154)) )
    {
      if ( !v27 )
      {
        v27 = 1;
        SetBits = v17;
        LOWORD(v29) = v17;
        goto LABEL_34;
      }
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x45506E49u);
      v33 = PoolWithTag;
      v11 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[8] = a2;
        PoolWithTag[5] = v31;
        *((_QWORD *)PoolWithTag + 3) = a5;
        *((_QWORD *)PoolWithTag + 4) = a6;
        *((_DWORD *)PoolWithTag + 5) = (unsigned __int16)ClearBits;
        PoolWithTag[4] = ClearBits;
        do
        {
          v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
          *((_DWORD *)v11 + 3) = v19 + 1;
        }
        while ( v19 == -1 );
        v20 = 0LL;
        v21 = *(_QWORD *)(a1 + 144);
        v22 = (_QWORD *)(a1 + 144);
        if ( !v21 )
          goto LABEL_31;
        do
        {
          if ( !v20 && v11[4] < *(_WORD *)(v21 + 8) )
            v20 = v22;
          if ( *((_DWORD *)v11 + 3) == *(_DWORD *)(v21 + 12) )
          {
            do
            {
              v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
              *((_DWORD *)v11 + 3) = v23 + 1;
            }
            while ( v23 == -1 );
            v22 = (_QWORD *)(a1 + 144);
          }
          else
          {
            v22 = (_QWORD *)v21;
          }
          v21 = *v22;
        }
        while ( *v22 );
        if ( !v20 )
LABEL_31:
          v20 = v22;
        *(_QWORD *)v11 = *v20;
        *v20 = v11;
        RtlSetBits((PRTL_BITMAP)(a1 + 216), ClearBits, v9);
        goto LABEL_33;
      }
    }
    v9 = 0;
LABEL_33:
    SetBits = v29;
LABEL_34:
    for ( i = v13; i <= v30; ++i )
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v34[3 * (i - v13)]);
    if ( v11 )
      break;
    if ( v26 )
    {
      if ( v9 )
      {
        ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), v9, SetBits);
        if ( ClearBits != -1 )
          continue;
      }
    }
    goto LABEL_44;
  }
  if ( v26 )
    _InterlockedExchange((volatile __int32 *)(a1 + 212), (v31 + 1) % 0xFFFF);
  *a7 = *((unsigned int *)v11 + 3);
LABEL_44:
  KeLowerIrql(NewIrql);
  if ( v11 )
    return (unsigned __int16)v11[4];
  return v7;
}
