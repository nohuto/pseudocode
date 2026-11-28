/*
 * XREFs of sub_180294550 @ 0x180294550
 * Callers:
 *     sub_180294AD0 @ 0x180294AD0 (sub_180294AD0.c)
 *     sub_1802A69E0 @ 0x1802A69E0 (sub_1802A69E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 *     sub_1802953E0 @ 0x1802953E0 (sub_1802953E0.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall sub_180294550(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int (__fastcall **v2)(_QWORD, const IID *, __int64 *); // rbx
  __int64 *v3; // rdi
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  sub_18013F7D8(v5);
  v6 = 0LL;
  v2 = *a1;
  v3 = sub_180274C68(&v6);
  if ( (*v2)(a1, &stru_1805EF450, v3) >= 0 )
    sub_1802953E0(v6);
  sub_180008184(&v6);
  return sub_18013F888((__int64)v5);
}
