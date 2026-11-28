/*
 * XREFs of sub_180141078 @ 0x180141078
 * Callers:
 *     sub_180140FF0 @ 0x180140FF0 (sub_180140FF0.c)
 * Callees:
 *     sub_1800C53C8 @ 0x1800C53C8 (sub_1800C53C8.c)
 *     sub_1800C5738 @ 0x1800C5738 (sub_1800C5738.c)
 *     sub_180141140 @ 0x180141140 (sub_180141140.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180141078(__int64 *a1)
{
  __int64 v2; // rdi
  void *v3; // rax
  int v4; // ebx
  void (__fastcall *v5)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800C5738((__int64)v3);
    v4 = sub_1800C53C8(v2);
    if ( v4 >= 0 )
    {
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      *a1 = v2;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v5 == (char *)sub_180141140 )
      sub_180141140(v2);
    else
      v5(v2);
  }
  return (unsigned int)v4;
}
