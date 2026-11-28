/*
 * XREFs of PciIsDeviceSlotImplementedRaw @ 0x1C00083FC
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rdi
  unsigned int v6; // esi
  unsigned __int8 v8; // [rsp+68h] [rbp+20h] BYREF
  char v9; // [rsp+69h] [rbp+21h]

  v4 = a3;
  v5 = a2;
  if ( !a4 )
    return 0;
  v6 = a4 + 2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v8,
         a4 + 2,
         2) != 2 )
    KeBugCheckEx(0xC0u, v5, v4, v6, 1uLL);
  if ( (((v8 >> 4) - 4) & 0xFFFD) != 0 )
    return 0;
  else
    return v9 & 1;
}
