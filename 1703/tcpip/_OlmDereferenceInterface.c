/*
 * XREFs of _OlmDereferenceInterface @ 0x1C00863BC
 * Callers:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     OlmCreateOcb @ 0x1C006E04C (OlmCreateOcb.c)
 *     OlmWorkQueueRoutine @ 0x1C0085CF0 (OlmWorkQueueRoutine.c)
 *     OlmTimeoutHandler @ 0x1C0085EE8 (OlmTimeoutHandler.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0086244 (OlmNotifyOffloadEventInterface.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096360 (TcpGetAllGlobalParameters.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00BBA10 (OlmUpdateTcpGlobalParameters.c)
 *     TcpNlClientCleanupInterface @ 0x1C00BDB00 (TcpNlClientCleanupInterface.c)
 *     CleanupConnectionBlock @ 0x1C012430C (CleanupConnectionBlock.c)
 *     InitializeConnectionBlock @ 0x1C0124454 (InitializeConnectionBlock.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125148 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0125498 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0125FE8 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateStatistics @ 0x1C01261D0 (OlmUpdateStatistics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmDereferenceInterface(PVOID P, volatile signed __int32 a2)
{
  signed __int32 v4; // ebx
  volatile signed __int32 *v5; // r8
  unsigned __int32 v6; // ebx
  signed __int32 v7; // r9d
  volatile unsigned __int32 v8; // ecx
  unsigned __int32 v9; // r9d
  unsigned int i; // r11d
  __int64 v11; // rdx
  signed __int32 v13; // r9d

  if ( !*((_DWORD *)P + 80) )
    KeBugCheck(0x1Cu);
  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)P + 80, 0xFFFFFFFF);
  v5 = (volatile signed __int32 *)OlmInterfaceHistory;
  v6 = v4 - 1;
  if ( OlmInterfaceHistory )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
    v8 = *v5;
    v9 = v7 + 1;
    for ( i = 0; i < *v5; ++i )
    {
      if ( !v5[8 * (v9 % v8) + 3] )
        break;
      v13 = _InterlockedExchangeAdd(v5 + 1, 1u);
      v8 = *v5;
      v9 = v13 + 1;
    }
    if ( i < *v5 )
    {
      v11 = 8LL * (v9 % *v5);
      v5[v11 + 2] = v6;
      v5[v11 + 4] = a2;
      *(_QWORD *)&v5[v11 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
      *(_QWORD *)&v5[v11 + 8] = P;
    }
  }
  if ( !v6 )
    ExFreePoolWithTag(P, 0);
  return v6;
}
