/*
 * XREFs of OlmConnectionOffloadUpdateTimers @ 0x1C0084CD4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0084A00 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00BA338 (OlmNotifyDeleteInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 */

void OlmConnectionOffloadUpdateTimers()
{
  char v0; // bl
  KIRQL v1; // al
  PVOID *i; // rdx
  unsigned __int64 MicrosecondCount; // rax

  v0 = 0;
  v1 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  for ( i = (PVOID *)InterfaceList; i != &InterfaceList; i = (PVOID *)*i )
  {
    if ( (*((_BYTE *)i + 308) & 5) == 5 || (*((_DWORD *)i + 77) & 0xA) == 0xA )
    {
      v0 = 1;
      break;
    }
  }
  KeReleaseSpinLock(&InterfaceListLock, v1);
  if ( v0 )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)TimerTable + 92, 1, 0) )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, 0LL);
    }
  }
}
