/*
 * XREFs of USBPORT_LogAlloc @ 0x1C0005708
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C00058D0 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_LogAlloc(__int64 a1)
{
  __int64 *v1; // rdi
  PVOID PoolWithTag; // rax
  __int64 v4; // rsi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 != -16 )
  {
    *v1 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x8000uLL, 0x70627375u);
    v4 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x8000uLL);
      *v1 = v4;
    }
  }
  result = *v1;
  if ( *v1 )
  {
    *(_DWORD *)a1 = 0;
    result += 32736LL;
    *(_DWORD *)(a1 + 4) = 0x8000;
    *(_QWORD *)(a1 + 24) = result;
    *(_DWORD *)(a1 + 8) = 1023;
  }
  return result;
}
