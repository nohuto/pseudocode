/*
 * XREFs of sub_180032EEC @ 0x180032EEC
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 * Callees:
 *     sub_180032AC0 @ 0x180032AC0 (sub_180032AC0.c)
 *     sub_180032B40 @ 0x180032B40 (sub_180032B40.c)
 *     sub_180032D98 @ 0x180032D98 (sub_180032D98.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180032EEC(__int64 *a1, _QWORD *a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD *); // rdi
  unsigned int v6; // eax
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_180032D98((__int64 **)&v10, a1);
  v4 = v10;
  if ( v10 )
  {
    v5 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10;
    if ( v5 == sub_180032AC0 )
      v6 = sub_180032AC0((__int64)v10, (__int64)&unk_1805F9CB8, a2);
    else
      v6 = v5((__int64)v10, (__int64)&unk_1805F9CB8, a2);
    v7 = v6;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v8 == sub_180032B40 )
      sub_180032B40(v4);
    else
      v8(v4);
  }
  else
  {
    v7 = -2147024882;
  }
  sub_1800B27BC(a1);
  return v7;
}
