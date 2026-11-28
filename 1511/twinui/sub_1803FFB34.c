/*
 * XREFs of sub_1803FFB34 @ 0x1803FFB34
 * Callers:
 *     sub_1803FFE20 @ 0x1803FFE20 (sub_1803FFE20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803FFCC4 @ 0x1803FFCC4 (sub_1803FFCC4.c)
 */

__int64 __fastcall sub_1803FFB34(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, _QWORD *); // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // rax
  unsigned int v10; // esi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v9 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_1803FFCC4(v7, v8, a2, 0LL), (v5 = v9) != 0LL) )
    v10 = (**v9)(v9, &unk_1805F9A30, a4);
  else
    v10 = -2147024882;
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v5)[2])(v5);
  sub_180008184(a2);
  return v10;
}
