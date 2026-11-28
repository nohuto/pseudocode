/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C000C960
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppUpdateFlAddressList @ 0x1C000CE80 (IppUpdateFlAddressList.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     IppScheduleWolWorkItem @ 0x1C00A1394 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  int v1; // r14d
  __int64 v2; // rbx
  bool v4; // r12
  _DWORD *v5; // rcx
  bool v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v9; // eax
  char v10; // al
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  int v13; // ecx
  bool v14; // zf
  __int16 v15; // r12
  __int16 v16; // ax
  __int64 v17; // rdx
  int v18; // r8d
  int v19; // r8d
  _QWORD *v20; // rax
  _QWORD *v21; // r14
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  signed __int32 v24; // eax
  void (__fastcall *v25)(_QWORD *); // rax
  _DWORD *v26; // rsi
  _DWORD *v27; // rdi
  __int64 v28; // r8
  void (__fastcall *v29)(_QWORD *); // rax
  void (__fastcall *v30)(_QWORD *); // rax
  __int16 v31; // r15
  int v32; // eax
  KIRQL NewIrql[2]; // [rsp+28h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+28h] [rbp-E0h]
  int v35; // [rsp+2Ch] [rbp-DCh] BYREF
  _QWORD *v36; // [rsp+38h] [rbp-D0h]
  _DWORD *v37; // [rsp+40h] [rbp-C8h]
  __int64 v38; // [rsp+48h] [rbp-C0h]
  _QWORD v39[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v40; // [rsp+60h] [rbp-A8h]
  int v41; // [rsp+64h] [rbp-A4h]
  __int64 v42; // [rsp+68h] [rbp-A0h]
  _QWORD v43[8]; // [rsp+78h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v47; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v48[2]; // [rsp+108h] [rbp+0h] BYREF

  v2 = P[2];
  v47 = 0LL;
  LOBYTE(v1) = 0;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v4 = 0;
  v5 = *(_DWORD **)(v2 + 8);
  v6 = 0;
  v37 = v5;
  LODWORD(v38) = v1;
  v42 = *(_QWORD *)v5;
  v7 = *(_QWORD *)(v42 + 40);
  v8 = *(_QWORD *)(v7 + 17440);
  *(_WORD *)NewIrql = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v9 = *(_DWORD *)(v2 + 104);
  if ( v9 == 4 && !v5[8] )
    v9 = 3;
  v35 = v9;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 168LL))(**(_QWORD **)(v2 + 16));
  LODWORD(v36) = IppGetInterfaceScopeZoneInline(v37, v10 & 0xF);
  while ( 1 )
  {
    v11 = *(_DWORD *)(v7 + 17448);
    if ( (v11 & 1) != 0 )
      break;
    if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 17448), v11 + 2, v11) )
    {
      while ( 1 )
      {
        v12 = *(_DWORD *)(v8 + 80);
        if ( (v12 & 1) != 0 )
          break;
        if ( v12 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 80), v12 + 2, v12) )
        {
          memset(v43, 0, sizeof(v43));
          v43[0] = *(_QWORD *)v8;
          LOWORD(v43[1]) = 10;
          HIDWORD(v43[1]) = *((_DWORD *)P + 6);
          v43[2] = &v47;
          v47 = *((_QWORD *)v37 + 2);
          memmove(v48, **(const void ***)(v2 + 16), *(unsigned __int16 *)NewIrql);
          v13 = 24;
          v14 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL) == 2;
          LODWORD(v43[4]) = 1;
          if ( v14 )
            v13 = 16;
          v43[5] = &v35;
          v43[6] = 0x400000004LL;
          LODWORD(v43[3]) = v13;
          LODWORD(v43[7]) = *(_DWORD *)v42;
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 8) + 8LL))(v43);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 80), 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v8 + 88), 0, 0);
          break;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 17448), 0xFFFFFFFE) == 3 )
        NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v7 + 17440) + 16LL));
      break;
    }
  }
  if ( *(_DWORD *)(v2 + 104) == 4 && v37[8] )
  {
    v15 = *(_WORD *)(v2 + 56);
    v16 = v15 | 2;
    v4 = (v15 & 2) == 0;
  }
  else
  {
    v31 = *(_WORD *)(v2 + 56);
    v16 = v31 & 0xFFFD;
    v6 = (v31 & 2) != 0;
  }
  v17 = *(_QWORD *)(v2 + 16);
  v18 = (int)v36;
  *(_WORD *)(v2 + 56) = v16;
  v19 = v18 & 0xFFFFFFF;
  if ( v19 != (*(_DWORD *)(v17 + 8) & 0xFFFFFFF) )
  {
    v6 = 1;
    v4 = 1;
    *(_DWORD *)(v17 + 8) = v19 | *(_DWORD *)(v17 + 8) & 0xF0000000;
  }
  NewIrqla = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 472));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 464)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 464), &v44);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 472));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
  }
  v20 = *(_QWORD **)(v7 + 480);
  v36 = v20;
  if ( v20 != (_QWORD *)(v7 + 480) )
  {
    do
    {
      v21 = v20 - 2;
      v22 = *(v20 - 2);
      v23 = (unsigned __int64)*(unsigned __int16 *)(v20[3] + 4LL) << 6;
      while ( 1 )
      {
        v24 = *(_DWORD *)(v23 + v22 + 548);
        if ( (v24 & 1) != 0 )
          break;
        if ( v24 == _InterlockedCompareExchange((volatile signed __int32 *)(v23 + v22 + 548), v24 + 2, v24) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
          KeLowerIrql(NewIrqla);
          v39[0] = v21[4];
          v40 = v35;
          v39[1] = v2;
          v41 = 255;
          if ( v6 )
          {
            v30 = *(void (__fastcall **)(_QWORD *))(v21[5] + 80LL);
            if ( v30 )
              v30(v39);
          }
          if ( v4 )
          {
            v29 = *(void (__fastcall **)(_QWORD *))(v21[5] + 72LL);
            if ( v29 )
              v29(v39);
          }
          v41 = *((_DWORD *)P + 6);
          v25 = *(void (__fastcall **)(_QWORD *))(v21[5] + 88LL);
          if ( v25 )
            v25(v39);
          NewIrqla = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 472));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 464)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 464), &v45);
            _InterlockedIncrement((volatile signed __int32 *)(v7 + 472));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
          }
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v21[5] + 4LL) << 6) + *v21 + 548),
                 0xFFFFFFFE) == 3 )
          {
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem((PIO_WORKITEM)v21[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v21);
            else
              IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v21);
          }
          break;
        }
      }
      v20 = (_QWORD *)*v36;
      v36 = v20;
    }
    while ( v20 != (_QWORD *)(v7 + 480) );
    LOBYTE(v1) = v38;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 472));
  KeLowerIrql(NewIrqla);
  if ( (v4 ^ v6) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v2 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    v26 = v37;
    v27 = v37 + 96;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v37 + 48, &LockHandle);
    while ( v27[2] )
      ;
    if ( (v26[105] & 4) != 0 && !*((_DWORD *)P + 6) )
    {
      v32 = *(_DWORD *)(v2 + 104);
      if ( v32 >= 3 )
      {
        LOBYTE(v1) = 40;
        if ( v32 != 3 )
          LOBYTE(v1) = 8;
        LOBYTE(v28) = v1;
        IppScheduleWolWorkItem(0LL, v2, v28);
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
