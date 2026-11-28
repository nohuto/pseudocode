/*
 * XREFs of PdcpAlpcProcessMessage @ 0x1800833E0
 * Callers:
 *     PdcpAlpcCallback @ 0x180083380 (PdcpAlpcCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     PdcpProcessMessageInternal @ 0x1800835BC (PdcpProcessMessageInternal.c)
 *     PdcPrint @ 0x180083F2C (PdcPrint.c)
 */

__int64 __fastcall PdcpAlpcProcessMessage(RTL_SRWLOCK *a1)
{
  PVOID Ptr; // rcx
  NTSTATUS v3; // ebx
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rbp
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-3C8h] BYREF
  ULONG_PTR RequiredBufferSize; // [rsp+48h] [rbp-3C0h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer[20]; // [rsp+50h] [rbp-3B8h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+F0h] [rbp-318h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  AlpcInitializeMessageAttribute(0x20000000u, Buffer, 0xA0uLL, &RequiredBufferSize);
  AcquireSRWLockShared(a1 + 2);
  Ptr = a1[1].Ptr;
  if ( Ptr )
  {
    BufferLength = 768LL;
    v3 = ZwAlpcSendWaitReceivePort(Ptr, 0, 0LL, 0LL, &ReceiveMessage, &BufferLength, Buffer, 0LL);
    MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(Buffer, 0x20000000u);
    if ( v3 == -1073741789 )
    {
      PdcPrint(1u, "%s: Error receiving message from PO %x\n");
      v3 = ZwAlpcCancelMessage(a1[1].Ptr, 0, MessageAttribute);
      ReleaseSRWLockShared(a1 + 2);
    }
    else
    {
      ReleaseSRWLockShared(a1 + 2);
      if ( v3 >= 0 )
        return (unsigned int)PdcpProcessMessageInternal(a1, &ReceiveMessage, MessageAttribute);
      else
        PdcPrint(1u, "%s: Error receiving message from PO %x\n");
    }
  }
  else
  {
    ReleaseSRWLockShared(a1 + 2);
    return (unsigned int)-1073741758;
  }
  return (unsigned int)v3;
}
