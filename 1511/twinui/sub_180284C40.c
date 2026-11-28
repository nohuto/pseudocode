/*
 * XREFs of sub_180284C40 @ 0x180284C40
 * Callers:
 *     sub_18028447C @ 0x18028447C (sub_18028447C.c)
 *     sub_180284570 @ 0x180284570 (sub_180284570.c)
 *     sub_1802BAFC0 @ 0x1802BAFC0 (sub_1802BAFC0.c)
 *     sub_18050D3B0 @ 0x18050D3B0 (sub_18050D3B0.c)
 *     sub_18050E150 @ 0x18050E150 (sub_18050E150.c)
 *     sub_18050F890 @ 0x18050F890 (sub_18050F890.c)
 * Callees:
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801408A4 @ 0x1801408A4 (sub_1801408A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180284C40(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147947423LL;
  v11 = a1;
  sub_1800CEB98((__int64)&v8, &v11);
  LODWORD(v11) = *(_DWORD *)(v2 + 104);
  v3 = *(_QWORD *)(v2 + 96);
  if ( !v3 )
    __fastfail(7u);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v3 + 16LL))(*(_QWORD *)(v2 + 96), &v11);
  v6 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 58, (int)"Shell\\inc\\SmartCookie.h", v4);
  if ( v9 )
  {
    v9 = 0;
    v7 = v8;
    *(_DWORD *)(v8 + 104) = 0;
    sub_1801408A4(v7, v5);
    *(_QWORD *)(v7 + 96) = 0LL;
  }
  return v6;
}
