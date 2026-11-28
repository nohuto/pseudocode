/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C00A6080
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x1C00A65B0 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  _QWORD *i; // rbx
  __int64 v9; // rax
  _QWORD v10[9]; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+10h]

  v12 = a2;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v7 + 464); i != (_QWORD *)(v7 + 464); i = (_QWORD *)*i )
  {
    v9 = i[3];
    if ( *(_QWORD *)(v9 + 128) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                   + 532LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v9 + 4) << 6))) )
      {
        v10[0] = i[2];
        v10[1] = a1;
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
        KeLowerIrql(NewIrql);
        (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))(i[3] + 128LL))(v10, v12, a3, a4);
        RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), &NewIrql);
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
  KeLowerIrql(NewIrql);
}
