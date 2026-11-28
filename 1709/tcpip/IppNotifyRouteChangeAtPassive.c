/*
 * XREFs of IppNotifyRouteChangeAtPassive @ 0x1C0002EE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0199A2C (Ipv6pUpdatePrefixBasedAddress.c)
 */

void __fastcall IppNotifyRouteChangeAtPassive(_QWORD *P)
{
  _QWORD *v2; // rbx
  __int64 v3; // r12
  _DWORD *v4; // r13
  __int64 v5; // r14
  __int64 v6; // rsi
  int v7; // eax
  int v8; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[8]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+B0h] [rbp+30h] BYREF

  memset(v10, 0, sizeof(v10));
  v2 = (_QWORD *)P[2];
  v3 = *(_QWORD *)(*v2 + 48LL);
  v4 = *(_DWORD **)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v6 = *(_QWORD *)(v5 + 17440);
  memset(v10, 0, sizeof(v10));
  v10[0] = *(_QWORD *)v6;
  LOWORD(v10[1]) = 16;
  v10[2] = v2 + 1;
  LODWORD(v10[3]) = 48;
  if ( (int *)v5 != &Ipv4Global )
    LODWORD(v10[3]) = 72;
  v7 = *((_DWORD *)P + 6);
  LODWORD(v10[4]) = 0;
  HIDWORD(v10[1]) = v7;
  if ( v7 == 2 )
  {
    v8 = *(_DWORD *)(*v2 + 112LL);
    v10[5] = &v11;
    v11 = v8;
    v10[6] = 0x1000000004LL;
  }
  LODWORD(v10[7]) = *v4;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v10);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 112), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v6 + 120), 0, 0);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 392) )
    ;
  if ( (int *)v5 != &Ipv4Global && (*(_BYTE *)(*(_QWORD *)(*v2 + 48LL) + 400LL) & 2) != 0 )
    Ipv6pUpdatePrefixBasedAddress(*v2, v2 + 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceNsiClientContext(v5);
  IppDereferenceRoute(*v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
