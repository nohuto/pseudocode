/*
 * XREFs of sub_18052EDC0 @ 0x18052EDC0
 * Callers:
 *     sub_18052F14C @ 0x18052F14C (sub_18052F14C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18052F644 @ 0x18052F644 (sub_18052F644.c)
 */

__int64 __fastcall sub_18052EDC0(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, _QWORD *); // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // rax
  unsigned int v10; // ebp
  __int64 v11; // rdi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v9 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_18052F644(v7, v8, a2, 0LL), (v5 = v9) != 0LL) )
    v10 = (**v9)(v9, &unk_1805F9A30, a4);
  else
    v10 = -2147024882;
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v5)[2])(v5);
  v11 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
