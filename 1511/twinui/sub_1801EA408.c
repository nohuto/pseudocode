/*
 * XREFs of sub_1801EA408 @ 0x1801EA408
 * Callers:
 *     sub_1801EB3E0 @ 0x1801EB3E0 (sub_1801EB3E0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 */

_QWORD *__fastcall sub_1801EA408(_QWORD *a1, __int64 a2, __int128 *a3)
{
  char *v5; // rdi
  char *v7; // rax
  char *v8; // rbx
  __int128 v9; // xmm6
  _QWORD *result; // rax

  v5 = 0LL;
  v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    v9 = *a3;
    sub_1801EA78C(v7);
    *((_QWORD *)v8 + 2) = a2;
    *(_QWORD *)v8 = off_18065C3D0;
    v5 = v8;
    *(_OWORD *)(v8 + 24) = v9;
  }
  result = a1;
  *a1 = v5;
  return result;
}
