/*
 * XREFs of FlpFindInterface @ 0x1C009BEBC
 * Callers:
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C00846A0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FlSetAllWolPatternParameters @ 0x1C00994D0 (FlSetAllWolPatternParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C00995C0 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C00BA6F0 (FlSetAllInterfaceParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1C017A410 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C017A4E0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C017A6F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C017E44C (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall FlpFindInterface(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v5; // rdx
  volatile signed __int32 *v6; // rbx
  KIRQL NewIrql; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h]

  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  v5 = *(_QWORD **)(a1 + 24);
  v10 = a2;
  while ( v5 != (_QWORD *)(a1 + 24) )
  {
    v6 = (volatile signed __int32 *)(v5 - 2);
    if ( v5[114] == a2 || *((_DWORD *)v6 + 234) == a3 )
    {
      _InterlockedIncrement(v6 + 14);
      goto LABEL_5;
    }
    v5 = (_QWORD *)*v5;
  }
  v6 = 0LL;
LABEL_5:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v6;
}
