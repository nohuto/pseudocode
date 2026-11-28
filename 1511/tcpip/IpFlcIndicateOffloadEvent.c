/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C00A3800
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v9; // rax
  _QWORD v10[9]; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+10h]

  v12 = a2;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 456), &NewIrql);
  for ( i = *(PIO_WORKITEM **)(v7 + 472); i != (PIO_WORKITEM *)(v7 + 472); i = (PIO_WORKITEM *)*i )
  {
    v9 = i[3];
    if ( *((_QWORD *)v9 + 16) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)v9 + 2)
                                                             + 135) )
      {
        v10[0] = i[2];
        v10[1] = a1;
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 464));
        KeLowerIrql(NewIrql);
        (*((void (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))i[3] + 16))(v10, v12, a3, a4);
        NewIrql = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 456));
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 464));
  KeLowerIrql(NewIrql);
}
