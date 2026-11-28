/*
 * XREFs of USBPORT_FreeBandwidthUSB20 @ 0x1C00045F0
 * Callers:
 *     MPx_FreeBandwidth @ 0x1C0004594 (MPx_FreeBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0014D38 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_Rebalance @ 0x1C001E064 (USBPORT_Rebalance.c)
 *     USBPORT_LockUSB2bw @ 0x1C001F6F4 (USBPORT_LockUSB2bw.c)
 *     USBPORT_UnLockUSB2bw @ 0x1C001F7C4 (USBPORT_UnLockUSB2bw.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C003334C (USB2LIB_FreeUsb2BusTime.c)
 */

__int64 __fastcall USBPORT_FreeBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  unsigned int v6; // edi
  _QWORD *v7; // r14
  int v8; // edx
  ULONG_PTR v9; // rcx
  unsigned int v10; // edx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-8h]
  int v16; // [rsp+60h] [rbp+20h] BYREF

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v15 = &v14;
  v14 = (__int64)&v14;
  result = *(unsigned int *)(a2 + 32);
  if ( (result & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) > 1 )
    {
      USBPORT_LockUSB2bw(a1, a2);
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0xF0uLL, 0x70627375u);
      v6 = 0;
      v7 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0xF0uLL);
        v9 = *(_QWORD *)(a2 + 64);
        v16 = 30;
        if ( v9 )
          USBPORT_AssertSig(v9);
        USB2LIB_FreeUsb2BusTime(v9, v8, *(_QWORD *)(a2 + 496), (_DWORD)v7, (__int64)&v16);
        v10 = v16;
        if ( v16 )
        {
          v11 = v15;
          do
          {
            v12 = v7[v6];
            if ( v12 != a2 )
            {
              v13 = (__int64 *)(v12 + 360);
              *v13 = (__int64)&v14;
              v13[1] = (__int64)v11;
              if ( (__int64 *)*v11 != &v14 )
                __fastfail(3u);
              *v11 = (__int64)v13;
              v11 = v13;
              v15 = v13;
            }
            ++v6;
          }
          while ( v6 < v10 );
        }
        ExFreePoolWithTag(v7, 0x70627375u);
        USBPORT_Rebalance(a1, &v14);
      }
      USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 568));
      return USBPORT_UnLockUSB2bw(a1, a2);
    }
    else
    {
      return USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 568));
    }
  }
  return result;
}
