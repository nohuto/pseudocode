/*
 * XREFs of sub_1803EFC40 @ 0x1803EFC40
 * Callers:
 *     sub_1803F17F0 @ 0x1803F17F0 (sub_1803F17F0.c)
 *     sub_1803F5A90 @ 0x1803F5A90 (sub_1803F5A90.c)
 * Callees:
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803EFC40(__int64 a1, unsigned int a2, __int64 a3)
{
  char v6; // cl
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF

  sub_1800657A4(a1, (__int64 *)a3);
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 92) )
  {
    *(_DWORD *)(a1 + 92) = a2;
    *(_OWORD *)(a1 + 96) = *(_OWORD *)a3;
    *(_DWORD *)(a1 + 112) = *(_DWORD *)(a3 + 16);
    if ( *(_QWORD *)(a1 + 128) )
    {
      sub_180090544((__int64 *)(a1 + 120), (__int64 *)(a1 + 128));
      v7 = *(__int64 **)(a1 + 120);
      v8 = *v7;
      v9 = sub_1800656E0(a1, (__int64)v11, a3);
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v8 + 192))(v7, a2, v9);
    }
  }
  return v6;
}
