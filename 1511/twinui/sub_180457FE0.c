/*
 * XREFs of sub_180457FE0 @ 0x180457FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180457FE0(__int64 a1, int (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  __int64 v5; // [rsp+68h] [rbp+38h] BYREF
  __int64 v6; // [rsp+70h] [rbp+40h] BYREF
  __int64 v7; // [rsp+78h] [rbp+48h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  if ( (**a2)(a2, &xmmword_18063D968, &v7) >= 0 )
  {
    v5 = 0LL;
    sub_180008184(&v5);
    if ( (int)sub_180554B7C(a1 + 560, 905LL, &v5) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v5);
    sub_180008184(&v5);
  }
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (**a2)(a2, (__int128 *)&stru_1806AA008, &v6) >= 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 216LL))(v6, a1 + 1188, 1LL);
  sub_180008184(&v6);
  sub_180008184(&v7);
  return 0LL;
}
