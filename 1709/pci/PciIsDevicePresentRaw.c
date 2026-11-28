/*
 * XREFs of PciIsDevicePresentRaw @ 0x1C00079F0
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C0042260 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall PciIsDevicePresentRaw(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int (__fastcall *v3)(__int64, _QWORD, __int64, __int16 *, _DWORD, int); // rax
  __int64 v4; // rcx
  ULONG_PTR v5; // rdi
  ULONG_PTR v6; // rbx
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int16 *, _DWORD, int))(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  v8 = 0;
  v6 = (unsigned int)a3;
  if ( v3(v4, a2, a3, &v8, 0, 2) != 2 )
    KeBugCheckEx(0xC0u, v5, v6, 0LL, 1uLL);
  return (unsigned __int16)(v8 - 1) <= 0xFFFDu;
}
