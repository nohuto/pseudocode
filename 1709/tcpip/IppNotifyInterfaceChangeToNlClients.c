/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C0001BA4
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 *     IpFlcPnpEvent @ 0x1C00A1840 (IpFlcPnpEvent.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01664E0 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C000BDA8 (IppDereferenceNlClient.c)
 *     IppQueryInterface @ 0x1C000C4B4 (IppQueryInterface.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  __int64 v4; // rdi
  _QWORD *i; // rsi
  void (__fastcall *v6)(_QWORD *); // rax
  void (__fastcall *v7)(_QWORD *, _BYTE *, __int64); // rax
  __int64 v8; // r8
  void (__fastcall *v9)(_QWORD *, _BYTE *); // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v11[48]; // [rsp+30h] [rbp-30h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v11, 0, 0x28uLL);
  IppQueryInterface(a1, v11);
  RtlAcquireReadLock((PKSPIN_LOCK)(v4 + 464));
  for ( i = *(_QWORD **)(v4 + 480); i != (_QWORD *)(v4 + 480); i = (_QWORD *)*i )
  {
    if ( !(unsigned __int8)RoReferenceEx(*(i - 2) + 548LL + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6)) )
      continue;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
    KeLowerIrql(NewIrql);
    v10[0] = i[2];
    v10[1] = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v9 = *(void (__fastcall **)(_QWORD *, _BYTE *))(i[3] + 40LL);
          if ( v9 )
            v9(v10, v11);
          goto LABEL_10;
        case 2:
          v6 = *(void (__fastcall **)(_QWORD *))(i[3] + 48LL);
          goto LABEL_8;
        case 3:
          v6 = *(void (__fastcall **)(_QWORD *))(i[3] + 56LL);
LABEL_8:
          if ( v6 )
            v6(v10);
          goto LABEL_10;
      }
      if ( a2 != 4 )
      {
        if ( a2 != 5 )
          goto LABEL_10;
        v7 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(i[3] + 64LL);
        if ( !v7 )
          goto LABEL_10;
        v8 = 2LL;
        goto LABEL_25;
      }
      v7 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(i[3] + 64LL);
      if ( v7 )
      {
        v8 = 1LL;
LABEL_25:
        v7(v10, v11, v8);
      }
    }
    else
    {
      v7 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(i[3] + 64LL);
      if ( v7 )
      {
        v8 = 0LL;
        goto LABEL_25;
      }
    }
LABEL_10:
    RtlAcquireReadLock((PKSPIN_LOCK)(v4 + 464));
    IppDereferenceNlClient(i - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
  KeLowerIrql(NewIrql);
}
