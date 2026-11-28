/*
 * XREFs of PdcPortSendMessage @ 0x180581638
 * Callers:
 *     PdcpNotificationClientCallback @ 0x1805813A0 (PdcpNotificationClientCallback.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall PdcPortSendMessage(RTL_SRWLOCK *a1, _PORT_MESSAGE *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned __int32 v5; // ebx

  v2 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  if ( a1[1].Ptr )
  {
    memset_0(a2, 0, sizeof(_PORT_MESSAGE));
    a2->u1.Length = 50332376;
    v5 = ZwAlpcSendWaitReceivePort(a1[1].Ptr, 0x10000u, a2, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v5 = -1073741816;
  }
  ReleaseSRWLockShared(v2);
  return v5;
}
