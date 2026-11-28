/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C0087FE0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 *     IppGetEffectiveDadState @ 0x1C0063038 (IppGetEffectiveDadState.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     IppUpdateFlAddressList @ 0x1C0089FA0 (IppUpdateFlAddressList.c)
 *     IppScheduleWolWorkItem @ 0x1C00AB608 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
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
  int v9; // ecx
  bool v10; // zf
  __int64 v11; // rcx
  __int16 v12; // ax
  __int64 v13; // rdx
  int v14; // ebx
  _QWORD *v15; // rbx
  _QWORD *v16; // r12
  void (__fastcall *v17)(_QWORD *); // rax
  __int64 v18; // rbx
  void (__fastcall *v19)(_QWORD *); // rax
  void (__fastcall *v20)(_QWORD *); // rax
  int v21; // ecx
  KIRQL NewIrql[8]; // [rsp+28h] [rbp-89h] BYREF
  __int64 v23; // [rsp+30h] [rbp-81h]
  __int64 v24; // [rsp+38h] [rbp-79h]
  int v25; // [rsp+40h] [rbp-71h]
  _DWORD Size[3]; // [rsp+44h] [rbp-6Dh]
  _QWORD v27[2]; // [rsp+50h] [rbp-61h] BYREF
  int v28; // [rsp+60h] [rbp-51h]
  int v29; // [rsp+64h] [rbp-4Dh]
  _QWORD v30[8]; // [rsp+68h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+Fh] BYREF
  _QWORD v33[2]; // [rsp+C8h] [rbp+17h] BYREF

  v32 = 0LL;
  v2 = P[2];
  v33[0] = 0LL;
  LOBYTE(v1) = 0;
  v33[1] = 0LL;
  v4 = 0;
  v25 = v1;
  v5 = 0;
  v24 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)&Size[1] = *(_QWORD *)v24;
  v6 = *(_QWORD *)(*(_QWORD *)&Size[1] + 120LL);
  Size[0] = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v23 = *(_QWORD *)(v6 + 20344);
  *(_DWORD *)&NewIrql[4] = IppGetEffectiveDadState(v2);
  ScopeId = IppGetScopeId(v7, **(_QWORD **)(v2 + 16));
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 20352)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v23 + 80)) )
    {
      memset(v30, 0, sizeof(v30));
      v30[0] = *(_QWORD *)v23;
      LOWORD(v30[1]) = 10;
      HIDWORD(v30[1]) = *((_DWORD *)P + 6);
      v30[2] = &v32;
      v32 = *(_QWORD *)(v24 + 16);
      memmove(v33, **(const void ***)(v2 + 16), Size[0]);
      v9 = 24;
      v10 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
      LODWORD(v30[4]) = 1;
      if ( v10 )
        v9 = 16;
      v30[5] = &NewIrql[4];
      v30[6] = 0x400000004LL;
      LODWORD(v30[3]) = v9;
      LODWORD(v30[7]) = **(_DWORD **)&Size[1];
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 8) + 8LL))(v30);
      v11 = v23;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 80), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v11 + 88), 0, 0);
    }
    IppDereferenceNsiClientContext(v6);
  }
  if ( *(_DWORD *)(v2 + 104) == 4 && *(_DWORD *)(v24 + 32) )
  {
    v4 = (*(_WORD *)(v2 + 56) & 2) == 0;
    v12 = *(_WORD *)(v2 + 56) | 2;
  }
  else
  {
    v5 = (*(_WORD *)(v2 + 56) & 2) != 0;
    v12 = *(_WORD *)(v2 + 56) & 0xFFFD;
  }
  v13 = *(_QWORD *)(v2 + 16);
  *(_WORD *)(v2 + 56) = v12;
  v14 = ScopeId & 0xFFFFFFF;
  if ( v14 != (*(_DWORD *)(v13 + 8) & 0xFFFFFFF) )
  {
    v5 = 1;
    v4 = 1;
    *(_DWORD *)(v13 + 8) = v14 | *(_DWORD *)(v13 + 8) & 0xF0000000;
  }
  v15 = (_QWORD *)(v6 + 472);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 456), NewIrql);
  if ( (_QWORD *)*v15 != v15 )
  {
    v16 = (_QWORD *)*v15;
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v16 - 2)
                                                   + 540LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v16[3] + 4LL) << 6))) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 464));
        KeLowerIrql(NewIrql[0]);
        v27[0] = v16[2];
        v28 = *(_DWORD *)&NewIrql[4];
        v27[1] = v2;
        v29 = 255;
        if ( v5 )
        {
          v20 = *(void (__fastcall **)(_QWORD *))(v16[3] + 80LL);
          if ( v20 )
            v20(v27);
        }
        if ( v4 )
        {
          v19 = *(void (__fastcall **)(_QWORD *))(v16[3] + 72LL);
          if ( v19 )
            v19(v27);
        }
        v29 = *((_DWORD *)P + 6);
        v17 = *(void (__fastcall **)(_QWORD *))(v16[3] + 88LL);
        if ( v17 )
          v17(v27);
        NewIrql[0] = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 456));
        IppDereferenceNlClient((PIO_WORKITEM *)v16 - 2);
      }
      v16 = (_QWORD *)*v16;
    }
    while ( v16 != (_QWORD *)(v6 + 472) );
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 464));
  KeLowerIrql(NewIrql[0]);
  if ( (v4 ^ v5) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v2 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    v18 = v24;
    RtlAcquireWriteLock(v24 + 376, &LockHandle);
    if ( (*(_BYTE *)(v18 + 412) & 4) != 0 && !*((_DWORD *)P + 6) )
    {
      v21 = *(_DWORD *)(v2 + 104);
      if ( v21 >= 3 )
        IppScheduleWolWorkItem(0LL, v2);
    }
    if ( (*(_BYTE *)(v2 + 56) & 0x20) != 0 && *((_DWORD *)P + 6) == 2
      || !*((_DWORD *)P + 6) && *(_DWORD *)(v2 + 104) == 2 )
    {
      IppScheduleWolWorkItem(0LL, v2);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceLocalAddress(v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
