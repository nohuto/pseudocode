/*
 * XREFs of FlpFindInterface @ 0x1C00A289C
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00A2580 (FlSetAllWolPatternParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1C018FD90 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C018FE60 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C0190090 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0190270 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01905A0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C0190650 (FlSetAllTunnelPotentialRouterParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C0195930 (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall FlpFindInterface(__int64 a1, __int64 a2, int a3)
{
  _QWORD *i; // rdx
  volatile signed __int32 *v7; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+18h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 2);
    if ( i[114] == a2 || *((_DWORD *)v7 + 234) == a3 )
    {
      _InterlockedIncrement(v7 + 14);
      goto LABEL_7;
    }
  }
  v7 = 0LL;
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v7;
}
