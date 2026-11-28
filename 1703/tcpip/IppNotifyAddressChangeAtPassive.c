/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C008AEE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C008AEB8 (IppDereferenceNsiClientContext.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppGetEffectiveDadState @ 0x1C008B40C (IppGetEffectiveDadState.c)
 *     IppUpdateFlAddressList @ 0x1C0090784 (IppUpdateFlAddressList.c)
 *     IppScheduleWolWorkItem @ 0x1C00ACB68 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0170150 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  int v1; // r12d
  __int64 v2; // rdi
  bool v4; // r14
  bool v5; // si
  __int64 v6; // r15
  __int64 v7; // r8
  int ScopeId; // ebx
  int v9; // r9d
  int v10; // ecx
  bool v11; // zf
  volatile signed __int32 *v12; // rcx
  __int16 v13; // r14
  __int16 v14; // ax
  __int64 v15; // rdx
  int v16; // ebx
  int *v17; // rax
  int *v18; // rbx
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  signed __int32 v21; // eax
  void (__fastcall *v22)(_QWORD *); // rax
  void (__fastcall *v23)(_QWORD *); // rax
  __int64 *v24; // rsi
  __int64 *v25; // rbx
  __int64 v26; // r8
  __int16 v27; // si
  void (__fastcall *v28)(_QWORD *); // rax
  int v29; // ecx
  KIRQL NewIrql[8]; // [rsp+28h] [rbp-99h] BYREF
  volatile signed __int32 *v31; // [rsp+30h] [rbp-91h]
  int *v32; // [rsp+38h] [rbp-89h]
  int v33; // [rsp+40h] [rbp-81h]
  __int64 *v34; // [rsp+48h] [rbp-79h]
  _QWORD v35[2]; // [rsp+50h] [rbp-71h] BYREF
  int v36; // [rsp+60h] [rbp-61h]
  int v37; // [rsp+64h] [rbp-5Dh]
  __int64 v38; // [rsp+68h] [rbp-59h] BYREF
  __int16 v39; // [rsp+70h] [rbp-51h]
  int v40; // [rsp+74h] [rbp-4Dh]
  __int64 *v41; // [rsp+78h] [rbp-49h]
  int v42; // [rsp+80h] [rbp-41h]
  int v43; // [rsp+88h] [rbp-39h]
  KIRQL *v44; // [rsp+90h] [rbp-31h]
  int v45; // [rsp+98h] [rbp-29h]
  int v46; // [rsp+9Ch] [rbp-25h]
  int v47; // [rsp+A0h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+A8h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v50; // [rsp+D8h] [rbp+17h] BYREF
  _QWORD v51[2]; // [rsp+E0h] [rbp+1Fh] BYREF

  v2 = P[2];
  v50 = 0LL;
  v51[0] = 0LL;
  LOBYTE(v1) = 0;
  v51[1] = 0LL;
  v4 = 0;
  v5 = 0;
  v34 = *(__int64 **)(v2 + 8);
  v33 = v1;
  v32 = (int *)*v34;
  v6 = *((_QWORD *)v32 + 5);
  *(_WORD *)NewIrql = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  v31 = *(volatile signed __int32 **)(v6 + 17440);
  *(_DWORD *)&NewIrql[4] = IppGetEffectiveDadState(v2);
  ScopeId = IppGetScopeId(v7, **(_QWORD **)(v2 + 16));
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 17448)) )
  {
    if ( RoReferenceEx(v31 + 20) )
    {
      memset(&v38, 0, (unsigned int)(v9 + 62));
      v38 = *(_QWORD *)v31;
      v39 = 10;
      v40 = *((_DWORD *)P + 6);
      v41 = &v50;
      v50 = v34[2];
      memmove(v51, **(const void ***)(v2 + 16), *(unsigned __int16 *)NewIrql);
      v10 = 24;
      v11 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
      v43 = 1;
      if ( v11 )
        v10 = 16;
      v44 = &NewIrql[4];
      v45 = 4;
      v46 = 4;
      v42 = v10;
      v47 = *v32;
      (*(void (__fastcall **)(__int64 *))(*((_QWORD *)v31 + 1) + 8LL))(&v38);
      v12 = v31;
      if ( _InterlockedExchangeAdd(v31 + 20, 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v12 + 22), 0, 0);
    }
    IppDereferenceNsiClientContext(v6);
  }
  if ( *(_DWORD *)(v2 + 104) == 4 && *((_DWORD *)v34 + 8) )
  {
    v13 = *(_WORD *)(v2 + 56);
    v14 = v13 | 2;
    v4 = (v13 & 2) == 0;
  }
  else
  {
    v27 = *(_WORD *)(v2 + 56);
    v14 = v27 & 0xFFFD;
    v5 = (v27 & 2) != 0;
  }
  v15 = *(_QWORD *)(v2 + 16);
  *(_WORD *)(v2 + 56) = v14;
  v16 = ScopeId & 0xFFFFFFF;
  if ( v16 != (*(_DWORD *)(v15 + 8) & 0xFFFFFFF) )
  {
    v5 = 1;
    v4 = 1;
    *(_DWORD *)(v15 + 8) = v16 | *(_DWORD *)(v15 + 8) & 0xF0000000;
  }
  NewIrql[0] = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 464));
  v17 = *(int **)(v6 + 480);
  v32 = v17;
  if ( v17 != (int *)(v6 + 480) )
  {
    do
    {
      v18 = v17 - 4;
      v19 = *((_QWORD *)v17 - 2);
      v20 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)v17 + 3) + 4LL) << 6;
      while ( 1 )
      {
        v21 = *(_DWORD *)(v20 + v19 + 548);
        if ( (v21 & 1) != 0 )
          break;
        if ( v21 == _InterlockedCompareExchange((volatile signed __int32 *)(v20 + v19 + 548), v21 + 2, v21) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
          KeLowerIrql(NewIrql[0]);
          v35[0] = *((_QWORD *)v18 + 4);
          v36 = *(_DWORD *)&NewIrql[4];
          v35[1] = v2;
          v37 = 255;
          if ( v5 )
          {
            v28 = *(void (__fastcall **)(_QWORD *))(*((_QWORD *)v18 + 5) + 80LL);
            if ( v28 )
              v28(v35);
          }
          if ( v4 )
          {
            v23 = *(void (__fastcall **)(_QWORD *))(*((_QWORD *)v18 + 5) + 72LL);
            if ( v23 )
              v23(v35);
          }
          v37 = *((_DWORD *)P + 6);
          v22 = *(void (__fastcall **)(_QWORD *))(*((_QWORD *)v18 + 5) + 88LL);
          if ( v22 )
            v22(v35);
          NewIrql[0] = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 464)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 464), &v48);
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
          }
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)v18 + 5) + 4LL) << 6)
                                           + *(_QWORD *)v18
                                           + 548),
                 0xFFFFFFFE) == 3 )
          {
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem(*((PIO_WORKITEM *)v18 + 8), IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v18);
            else
              IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v18);
          }
          break;
        }
      }
      v17 = *(int **)v32;
      v32 = v17;
    }
    while ( v17 != (int *)(v6 + 480) );
    LOBYTE(v1) = v33;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
  KeLowerIrql(NewIrql[0]);
  if ( (v4 ^ v5) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v2 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    v24 = v34;
    v25 = v34 + 48;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v34 + 48, &LockHandle);
    while ( *((_DWORD *)v25 + 2) )
      ;
    if ( (*((_BYTE *)v24 + 420) & 4) != 0 && !*((_DWORD *)P + 6) )
    {
      v29 = *(_DWORD *)(v2 + 104);
      if ( v29 >= 3 )
      {
        LOBYTE(v1) = 8;
        if ( v29 == 3 )
          LOBYTE(v1) = 40;
        LOBYTE(v26) = v1;
        IppScheduleWolWorkItem(0LL, v2, v26);
      }
    }
    if ( (*(_BYTE *)(v2 + 56) & 0x20) != 0 && *((_DWORD *)P + 6) == 2
      || !*((_DWORD *)P + 6) && *(_DWORD *)(v2 + 104) == 2 )
    {
      IppScheduleWolWorkItem(0LL, v2, (unsigned __int8)v1 | 0x10u);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceLocalAddress(v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
