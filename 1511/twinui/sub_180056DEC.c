/*
 * XREFs of sub_180056DEC @ 0x180056DEC
 * Callers:
 *     sub_180056D60 @ 0x180056D60 (sub_180056D60.c)
 * Callees:
 *     sub_1800105B0 @ 0x1800105B0 (sub_1800105B0.c)
 *     sub_1800105C0 @ 0x1800105C0 (sub_1800105C0.c)
 *     sub_1800574C0 @ 0x1800574C0 (sub_1800574C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180056DEC(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 (*v4)(); // rbp
  unsigned int v5; // eax
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rdi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800574C0(v3);
    v4 = **(__int64 (***)())(v2 + 16);
    if ( v4 == sub_1800105B0 )
      v5 = sub_1800105B0();
    else
      v5 = ((__int64 (__fastcall *)(__int64, const IID *, _QWORD *))v4)(v2 + 16, &iid, a1);
    v6 = v5;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v2 )
  {
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)(v2 + 16) + 16LL);
    if ( v7 == sub_1800105C0 )
      sub_1800105C0((volatile signed __int32 *)(v2 + 16));
    else
      v7((volatile signed __int32 *)(v2 + 16));
  }
  return v6;
}
