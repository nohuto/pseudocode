/*
 * XREFs of sub_180119998 @ 0x180119998
 * Callers:
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_1801E1134 @ 0x1801E1134 (sub_1801E1134.c)
 *     sub_1801E269C @ 0x1801E269C (sub_1801E269C.c)
 *     sub_180235290 @ 0x180235290 (sub_180235290.c)
 *     sub_18029C318 @ 0x18029C318 (sub_18029C318.c)
 *     sub_18029DDC0 @ 0x18029DDC0 (sub_18029DDC0.c)
 *     sub_1802A4364 @ 0x1802A4364 (sub_1802A4364.c)
 *     sub_1802A4EE8 @ 0x1802A4EE8 (sub_1802A4EE8.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 *     sub_1803E384C @ 0x1803E384C (sub_1803E384C.c)
 *     sub_1804030F0 @ 0x1804030F0 (sub_1804030F0.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180119998(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_18011A550 )
      return sub_18011A550(v1);
    else
      return v3(v1);
  }
  return result;
}
