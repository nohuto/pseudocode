/*
 * XREFs of sub_18012F4DC @ 0x18012F4DC
 * Callers:
 *     sub_18012F450 @ 0x18012F450 (sub_18012F450.c)
 * Callees:
 *     sub_18010757C @ 0x18010757C (sub_18010757C.c)
 *     sub_18012F58C @ 0x18012F58C (sub_18012F58C.c)
 *     sub_18012F670 @ 0x18012F670 (sub_18012F670.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18012F4DC(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_18012F58C(v3);
    v4 = sub_18012F670(v2);
    if ( v4 >= 0 )
      v4 = sub_18010757C(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    ((void (__fastcall *)(__int64))loc_1800993F0)(v2);
  return (unsigned int)v4;
}
