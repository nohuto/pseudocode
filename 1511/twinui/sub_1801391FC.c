/*
 * XREFs of sub_1801391FC @ 0x1801391FC
 * Callers:
 *     sub_180139170 @ 0x180139170 (sub_180139170.c)
 * Callees:
 *     sub_180097080 @ 0x180097080 (sub_180097080.c)
 *     sub_180106E30 @ 0x180106E30 (sub_180106E30.c)
 *     sub_18013929C @ 0x18013929C (sub_18013929C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801391FC(_QWORD *a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 (*v4)(); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (volatile signed __int32 *)sub_18013929C(v2);
    v4 = **(__int64 (***)())v3;
    if ( v4 == sub_180106E30 )
      v5 = sub_180106E30();
    else
      v5 = ((__int64 (__fastcall *)(volatile signed __int32 *, const IID *, _QWORD *))v4)(v3, &iid, a1);
    v6 = v5;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == sub_180097080 )
      sub_180097080(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
