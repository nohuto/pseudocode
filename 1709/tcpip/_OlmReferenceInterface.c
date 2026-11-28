/*
 * XREFs of _OlmReferenceInterface @ 0x1C000B864
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0008A40 (OlmNotifyAddInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C000B560 (OlmScheduleWorkQueueRoutine.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpGetAllGlobalParameters @ 0x1C00995E0 (TcpGetAllGlobalParameters.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00A9FBC (OlmUpdateTcpGlobalParameters.c)
 *     OlmGetNextInterface @ 0x1C00AA04C (OlmGetNextInterface.c)
 *     OlmTimeoutHandler @ 0x1C00B7594 (OlmTimeoutHandler.c)
 *     FindAndReferenceOffloadInterface @ 0x1C012B120 (FindAndReferenceOffloadInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C012C454 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C012CFA4 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmReferenceInterface(__int64 a1, volatile signed __int32 a2)
{
  signed __int32 v4; // r10d
  volatile signed __int32 *v5; // r8
  unsigned __int32 v6; // r10d
  signed __int32 v7; // r9d
  volatile unsigned __int32 v8; // ecx
  unsigned __int32 v9; // r9d
  unsigned int i; // r11d
  __int64 v11; // rdx
  signed __int32 v13; // r9d

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 320), 1u);
  v5 = (volatile signed __int32 *)OlmInterfaceHistory;
  v6 = v4 + 1;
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
      *(_QWORD *)&v5[v11 + 8] = a1;
    }
  }
  return v6;
}
