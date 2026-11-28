/*
 * XREFs of USBPORT_LogAlloc @ 0x1C0005B78
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0005D40 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_LogAlloc(__int64 a1)
{
  __int64 *v1; // rdi
  POOL_TYPE v3; // ecx
  PVOID PoolWithTag; // rax
  __int64 v5; // rsi
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = ExDefaultNonPagedPoolType;
  if ( v1 )
  {
    *v1 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(v3, 0x8000uLL, 0x70627375u);
    v5 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x8000uLL);
      *v1 = v5;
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
