/*
 * XREFs of sub_180534928 @ 0x180534928
 * Callers:
 *     sub_180534BA8 @ 0x180534BA8 (sub_180534BA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180534F50 @ 0x180534F50 (sub_180534F50.c)
 */

__int64 __fastcall sub_180534928(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, void *, _QWORD *); // rbx
  void *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // rax
  unsigned int v11; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9
    && (v10 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_180534F50(v9, a1, a2, a3), (v6 = v10) != 0LL) )
  {
    v11 = (**v10)(v10, &unk_1805F9A30, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v6)[2])(v6);
  sub_180008184(a2);
  return v11;
}
