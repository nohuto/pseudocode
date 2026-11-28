/*
 * XREFs of PdcPortSendMessageSynchronously @ 0x1801537E8
 * Callers:
 *     Pdcv2ActivationClientActivate @ 0x180152A14 (Pdcv2ActivationClientActivate.c)
 *     Pdcv2ActivationClientDeactivate @ 0x180152D20 (Pdcv2ActivationClientDeactivate.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 */

__int64 __fastcall PdcPortSendMessageSynchronously(__int64 a1, _PORT_MESSAGE *a2)
{
  NTSTATUS v4; // edi
  ULONG_PTR BufferLength; // [rsp+50h] [rbp+8h] BYREF

  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  if ( *(_QWORD *)(a1 + 8) )
  {
    memset(a2, 0, sizeof(_PORT_MESSAGE));
    BufferLength = 768LL;
    a2->u1.Length = 50332376;
    v4 = ZwAlpcSendWaitReceivePort(*(HANDLE *)(a1 + 8), 0x20000u, a2, 0LL, a2, &BufferLength, 0LL, 0LL);
    if ( v4 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 124));
  }
  else
  {
    v4 = -1073741816;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 16));
  return (unsigned int)v4;
}
