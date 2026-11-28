/*
 * XREFs of IpFlcIndicateWakeEvent @ 0x1C0158880
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x1C00A65B0 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0159968 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppHandleWolContextEviction @ 0x1C0164D48 (IppHandleWolContextEviction.c)
 */

void __fastcall IpFlcIndicateWakeEvent(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  char v10; // cl
  __int16 v11; // ax
  PIO_WORKITEM *i; // rsi
  PIO_WORKITEM v13; // rax
  KIRQL NewIrql; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+51h] [rbp-1Fh] BYREF
  char v16[6]; // [rsp+52h] [rbp-1Eh] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-18h] BYREF

  v6 = *(_QWORD *)(a1 + 112);
  v15 = 0;
  v9 = *(_QWORD *)(v6 + 64);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        if ( a5 )
        {
          if ( a4 >= 0x160 && a6 >= 0x40 )
          {
            IppParseAndFillNetworkAndTransportHeaderInfo(
              *(_DWORD *)(v9 + 24),
              (_DWORD)a3,
              a5 + 48,
              a5 + 16,
              a5 + 32,
              a5 + 52,
              a5 + 54,
              (__int64)&v15,
              (__int64)v16);
            v10 = v15 & 1 | *(_BYTE *)(a5 + 12) & 0xFC | (2 * (v16[0] & 1));
            *(_BYTE *)(a5 + 12) = v10;
            if ( (v10 & 1) != 0 )
            {
              v11 = 2;
              if ( (int *)v9 != &Ipv4Global )
                v11 = 23;
              *(_WORD *)(a5 + 14) = v11;
            }
          }
        }
      }
    }
  }
  else if ( a3 && a4 >= 4 )
  {
    IppHandleWolContextEviction(a1, *a3, a5);
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v9 + 448), &NewIrql);
  for ( i = *(PIO_WORKITEM **)(v9 + 464); i != (PIO_WORKITEM *)(v9 + 464); i = (PIO_WORKITEM *)*i )
  {
    v13 = i[3];
    if ( *((_QWORD *)v13 + 19)
      && RoReferenceEx((volatile signed __int32 *)*(i - 2) + 16 * (unsigned __int64)*((unsigned __int16 *)v13 + 2) + 133) )
    {
      v17[0] = i[2];
      v17[1] = a1;
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 456));
      KeLowerIrql(NewIrql);
      (*((void (__fastcall **)(_QWORD *, _QWORD, unsigned int *, _QWORD, __int64, unsigned int))i[3] + 19))(
        v17,
        a2,
        a3,
        a4,
        a5,
        a6);
      RtlAcquireReadLock((volatile signed __int32 *)(v9 + 448), &NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 456));
  KeLowerIrql(NewIrql);
}
