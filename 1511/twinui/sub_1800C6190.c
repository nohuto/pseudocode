/*
 * XREFs of sub_1800C6190 @ 0x1800C6190
 * Callers:
 *     sub_1800C60FC @ 0x1800C60FC (sub_1800C60FC.c)
 * Callees:
 *     sub_1800C6260 @ 0x1800C6260 (sub_1800C6260.c)
 *     sub_1800EBAF0 @ 0x1800EBAF0 (sub_1800EBAF0.c)
 *     sub_1800EBDC8 @ 0x1800EBDC8 (sub_1800EBDC8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800C6190(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rdi
  void *v5; // rax
  int v6; // ebx
  void (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v4 = sub_1800EBDC8(v5);
    v6 = sub_1800EBAF0(v4, *a2);
    if ( v6 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v7 == (char *)sub_1800C6260 )
      sub_1800C6260(v4);
    else
      v7(v4);
  }
  return (unsigned int)v6;
}
