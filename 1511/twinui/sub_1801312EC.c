/*
 * XREFs of sub_1801312EC @ 0x1801312EC
 * Callers:
 *     sub_180131260 @ 0x180131260 (sub_180131260.c)
 * Callees:
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     sub_1801067F0 @ 0x1801067F0 (sub_1801067F0.c)
 *     sub_1801313C4 @ 0x1801313C4 (sub_1801313C4.c)
 *     sub_1801315F8 @ 0x1801315F8 (sub_1801315F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801312EC(_QWORD *a1)
{
  __int64 (***v2)(); // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (*v5)(); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xC8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (__int64 (***)())sub_1801313C4(v3);
    v4 = sub_1801315F8(v2);
    if ( v4 >= 0 )
    {
      v5 = **v2;
      if ( v5 == sub_1801067F0 )
        v6 = sub_1801067F0();
      else
        v6 = ((__int64 (__fastcall *)(__int64 (***)(), const IID *, _QWORD *))v5)(v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = (__int64 (__fastcall *)(__int64))(*v2)[2];
    if ( v7 == sub_18009B680 )
      sub_18009B680((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
