/*
 * XREFs of PciIsUnconfiguredBridge @ 0x1C00081AC
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C00428D0 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciIsUnconfiguredBridge(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rdi
  char result; // al
  _BYTE v7[40]; // [rsp+40h] [rbp-28h] BYREF
  char v8; // [rsp+70h] [rbp+8h] BYREF
  char v9; // [rsp+88h] [rbp+20h] BYREF

  v4 = (unsigned int)a3;
  v5 = (unsigned int)a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, char *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a2,
         a3,
         &v8,
         24,
         1) != 1 )
    KeBugCheckEx(0xC0u, v5, v4, 0x18uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v5,
         (unsigned int)v4,
         &v9,
         25,
         1) != 1 )
    KeBugCheckEx(0xC0u, v5, v4, 0x19uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v5,
         (unsigned int)v4,
         v7,
         26,
         1) != 1 )
    KeBugCheckEx(0xC0u, v5, v4, 0x1AuLL, 1uLL);
  result = 0;
  if ( !v9 && !v8 && !v7[0] )
    return 1;
  return result;
}
