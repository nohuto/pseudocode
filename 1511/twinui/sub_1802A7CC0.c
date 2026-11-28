/*
 * XREFs of sub_1802A7CC0 @ 0x1802A7CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 *     sub_1801373DC @ 0x1801373DC (sub_1801373DC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A7CC0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)a2 + 32LL))(
    a2,
    0LL,
    &unk_1805F0E38,
    &v9,
    -2LL);
  sub_1801373DC(v9, 0LL);
  v6 = sub_1800C24F0(a1 - 72, 0LL);
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 324, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v6);
  return sub_180008184(&v9);
}
