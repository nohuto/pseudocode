/*
 * XREFs of sub_1801467D0 @ 0x1801467D0
 * Callers:
 *     sub_180146ED8 @ 0x180146ED8 (sub_180146ED8.c)
 * Callees:
 *     sub_180044BF0 @ 0x180044BF0 (sub_180044BF0.c)
 *     sub_1801474F0 @ 0x1801474F0 (sub_1801474F0.c)
 *     sub_1801475D0 @ 0x1801475D0 (sub_1801475D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801467D0(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v4; // rbx
  void *v5; // rax
  volatile signed __int32 *v6; // rax
  __int64 (__fastcall *v7)(volatile signed __int32 *, void *, _QWORD *); // rdi
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = (volatile signed __int32 *)sub_1801474F0(v5, a1), (v4 = v6) != 0LL) )
  {
    v7 = **(__int64 (__fastcall ***)(volatile signed __int32 *, void *, _QWORD *))v6;
    if ( (char *)v7 == (char *)sub_1801475D0 )
      v8 = sub_1801475D0(v6, &unk_18061A918, a2);
    else
      v8 = v7(v6, &unk_18061A918, a2);
    v9 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
  {
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v10 == sub_180044BF0 )
      sub_180044BF0(v4);
    else
      v10(v4);
  }
  return v9;
}
