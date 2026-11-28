/*
 * XREFs of sub_18055FE84 @ 0x18055FE84
 * Callers:
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18055FF20 @ 0x18055FF20 (sub_18055FF20.c)
 */

__int64 __fastcall sub_18055FE84(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, const IID *, _QWORD *); // rbx
  void *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rax
  unsigned int v8; // esi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 && (v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_18055FF20(v6, a1), (v4 = v7) != 0LL) )
    v8 = (**v7)(v7, &iid, a3);
  else
    v8 = -2147024882;
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v4)[2])(v4);
  return v8;
}
