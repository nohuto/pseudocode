/*
 * XREFs of FlTeredoPortNotifyChangeAtPassive @ 0x1C017AC40
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall FlTeredoPortNotifyChangeAtPassive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // r14
  __int128 v4; // xmm0
  __int64 v5; // xmm1_8
  _OWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)Context + 312LL);
  if ( RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)Context + 320LL)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v3 + 112)) )
    {
      memset(v6, 0, sizeof(v6));
      v4 = *(_OWORD *)(Context + 24);
      *(_QWORD *)&v6[0] = *(_QWORD *)v3;
      v5 = *((_QWORD *)Context + 5);
      WORD4(v6[0]) = 3;
      HIDWORD(v6[0]) = *((_DWORD *)Context + 4);
      v6[2] = v4;
      *(_QWORD *)&v6[3] = v5;
      DWORD2(v6[3]) = 1;
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v3 + 8) + 8LL))(v6);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 112), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v3 + 120), 0, 0);
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)Context + 320LL), 0xFFFFFFFE);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x676E7049u);
}
