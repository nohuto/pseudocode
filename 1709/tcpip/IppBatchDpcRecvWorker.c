/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C0179BF8
 * Callers:
 *     IppBatchDpcWorker @ 0x1C0179D10 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C0179D38 (IppBatchRecvPacket.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void *__fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  _QWORD **v1; // rbx
  void *result; // rax

  v1 = *(_QWORD ***)(a1 + 72);
  if ( *v1 )
  {
    IppFlcReceivePacketsCore((__int64)v1[2], *v1, 1, 0);
    IppDereferenceSubInterface(v1[2]);
    return memset(v1, 0, 0x20uLL);
  }
  return result;
}
