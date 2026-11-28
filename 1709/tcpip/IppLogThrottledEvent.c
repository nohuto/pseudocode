/*
 * XREFs of IppLogThrottledEvent @ 0x1C00BBB54
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C0194904 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppLogThrottledEvent(__int64 a1, __int64 a2, volatile signed __int64 *a3)
{
  signed __int64 v3; // rcx
  signed __int64 v4; // rax
  volatile signed __int64 v5; // rtt
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v7; // rbx

  v3 = MEMORY[0xFFFFF78000000014];
  while ( 1 )
  {
    v4 = *a3;
    if ( *a3 )
    {
      if ( v4 > v3 - 864000000000LL )
        break;
    }
    v5 = *a3;
    if ( v5 == _InterlockedCompareExchange64(a3, v3, v4) )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
      v7 = ErrorLogEntry;
      if ( ErrorLogEntry )
      {
        memset(ErrorLogEntry, 0, 0x30uLL);
        v7[3] = -2147479442;
        IoWriteErrorLogEntry(v7);
      }
      return;
    }
  }
}
