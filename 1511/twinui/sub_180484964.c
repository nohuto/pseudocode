/*
 * XREFs of sub_180484964 @ 0x180484964
 * Callers:
 *     sub_18047C830 @ 0x18047C830 (sub_18047C830.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180484964(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1;
  v9 = 0LL;
  sub_180008184(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_1806A9820,
         &unk_1806CA590,
         &v9);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = v9;
    sub_1800CE624(&v8);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a3, 18LL);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, 0LL);
    sub_1800CE624(&v8);
  }
  sub_180008184(&v9);
  return (unsigned int)v5;
}
