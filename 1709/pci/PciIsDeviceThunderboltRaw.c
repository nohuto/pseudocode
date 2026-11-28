/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x1C0008270
 * Callers:
 *     PciPreScanBus @ 0x1C00419D0 (PciPreScanBus.c)
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0008484 (PciFindExtCapOffsetRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall PciIsDeviceThunderboltRaw(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // r9
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  v4 = a3;
  v5 = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, _DWORD, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v8,
         0,
         2) != 2 )
    KeBugCheckEx(0xC0u, v5, v4, 0LL, 1uLL);
  if ( v8 != -32634 && v8 != 5140 )
    return 0;
  LOWORD(v6) = 11;
  return (unsigned int)PciFindExtCapOffsetRaw(a1, v5, v4, v6, PciFindIntelTbVsecCallback) != 0;
}
