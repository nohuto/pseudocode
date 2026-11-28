/*
 * XREFs of sub_1805376CC @ 0x1805376CC
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180536FCC @ 0x180536FCC (sub_180536FCC.c)
 *     sub_18053711C @ 0x18053711C (sub_18053711C.c)
 *     sub_180538A50 @ 0x180538A50 (sub_180538A50.c)
 */

__int64 __fastcall sub_1805376CC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v7; // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = 0LL;
  v6 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 && (v7 = sub_18053711C((__int64)v6, a1), (v5 = v7) != 0) )
    v8 = sub_180536FCC(v7, dword_180625D10, a3);
  else
    v8 = -2147024882;
  if ( v5 )
    sub_180538A50(v5);
  return v8;
}
