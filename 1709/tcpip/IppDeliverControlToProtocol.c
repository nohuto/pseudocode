/*
 * XREFs of IppDeliverControlToProtocol @ 0x1C006A6CC
 * Callers:
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00AA860 (Icmpv6pHandleError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDeliverControlToProtocol(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(__int64); // rax
  _QWORD *v3; // rbx
  void (__fastcall *v4)(_QWORD *); // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 40) )
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v2 = *(void (__fastcall **)(__int64))(a1 + 8);
  if ( v2 )
  {
    v2(a2);
  }
  else
  {
    v3 = *(_QWORD **)(a1 + 48);
    if ( v3 )
    {
      v5[0] = v3[4];
      v5[1] = a2;
      v4 = *(void (__fastcall **)(_QWORD *))(v3[5] + 32LL);
      if ( v4 )
        v4(v5);
      else
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4LL) << 6) + *v3 + 548),
             0xFFFFFFFE) == 3 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem((PIO_WORKITEM)v3[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v3);
        else
          IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v3);
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741250;
    }
  }
}
