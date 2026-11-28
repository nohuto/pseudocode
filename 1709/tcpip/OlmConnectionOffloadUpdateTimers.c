/*
 * XREFs of OlmConnectionOffloadUpdateTimers @ 0x1C0008D14
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0002630 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C0008A40 (OlmNotifyAddInterface.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 */

void OlmConnectionOffloadUpdateTimers()
{
  char v0; // bl
  KIRQL v1; // al
  PVOID *i; // rdx
  __int64 v3; // rcx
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
    HIDWORD(v3) = HIDWORD(TimerTable);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)TimerTable + 92, 1, 0) )
    {
      LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(v3, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, 0LL);
    }
  }
}
