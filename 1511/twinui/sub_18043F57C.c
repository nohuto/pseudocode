/*
 * XREFs of sub_18043F57C @ 0x18043F57C
 * Callers:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_1 @ 0x18043EC38 (-current_exception@std@@YA-AVexception_ptr@1@XZ_1.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180053DB0 @ 0x180053DB0 (sub_180053DB0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DA28 @ 0x18042DA28 (sub_18042DA28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043F57C(__int64 a1, int (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  __int64 *v4; // rbx
  __int64 v6[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 136;
  v7 = 0LL;
  sub_180008184(&v7);
  if ( (**a2)(a2, &xmmword_18061F270, &v7) >= 0 )
  {
    v4 = sub_18042DA28(v6, (__int64)a2, v7);
    sub_180053DB0(a1, (__int64)v4);
    *(_QWORD *)(a1 + 8) = v4[1];
    sub_1800D9E60(v6);
  }
  sub_180008184(&v7);
  return a1;
}
