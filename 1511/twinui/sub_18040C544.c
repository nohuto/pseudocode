/*
 * XREFs of sub_18040C544 @ 0x18040C544
 * Callers:
 *     sub_180409894 @ 0x180409894 (sub_180409894.c)
 *     sub_1804099D4 @ 0x1804099D4 (sub_1804099D4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_180406DA0 @ 0x180406DA0 (sub_180406DA0.c)
 *     sub_180406E38 @ 0x180406E38 (sub_180406E38.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18040C544(__int64 a1, IUnknown *a2, IUnknown *a3, __int64 *a4)
{
  __int64 v8; // rsi
  int v9; // eax

  *(_QWORD *)a1 = &off_18060ED28;
  *(_QWORD *)a1 = off_180685E38;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v8 = *a4;
  *(_QWORD *)(a1 + 32) = *a4;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  sub_1802098E8(a1 + 40, (__int64)(a4 + 1));
  v9 = sub_180406DA0((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v9 >= 0 )
    v9 = sub_180406E38((__int64 *)(a1 + 24), a3);
  *(_DWORD *)(a1 + 8) = v9;
  return a1;
}
