/*
 * XREFs of sub_1802BB9D4 @ 0x1802BB9D4
 * Callers:
 *     sub_1802BBA84 @ 0x1802BBA84 (sub_1802BBA84.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802BBC40 @ 0x1802BBC40 (sub_1802BBC40.c)
 *     sub_1802BC174 @ 0x1802BC174 (sub_1802BC174.c)
 */

__int64 __fastcall sub_1802BB9D4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, _QWORD *); // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // rax
  unsigned int v10; // esi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v9 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_1802BBC40(v7, v8, a2, 0LL), (v5 = v9) != 0LL) )
    v10 = (**v9)(v9, &unk_1805F9A30, a4);
  else
    v10 = -2147024882;
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v5)[2])(v5);
  sub_1802BC174(a2);
  return v10;
}
