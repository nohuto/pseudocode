/*
 * XREFs of PdcPortSendMessageSynchronously @ 0x18001EAD4
 * Callers:
 *     PdcActivationClientActivityRequest @ 0x18001EA14 (PdcActivationClientActivityRequest.c)
 * Callees:
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 __fastcall PdcPortSendMessageSynchronously(RTL_SRWLOCK *a1, _PORT_MESSAGE *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned __int32 v5; // ebx
  ULONG_PTR BufferLength; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  if ( a1[1].Ptr )
  {
    memset_0(a2, 0, sizeof(_PORT_MESSAGE));
    BufferLength = 240LL;
    a2->u1.Length = 15728840;
    v5 = ZwAlpcSendWaitReceivePort(a1[1].Ptr, 0x20000u, a2, 0LL, a2, &BufferLength, 0LL, 0LL);
  }
  else
  {
    v5 = -1073741816;
  }
  ReleaseSRWLockShared(v2);
  return v5;
}
