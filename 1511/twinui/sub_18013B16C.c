/*
 * XREFs of sub_18013B16C @ 0x18013B16C
 * Callers:
 *     sub_18007CA24 @ 0x18007CA24 (sub_18007CA24.c)
 * Callees:
 *     sub_1800CF780 @ 0x1800CF780 (sub_1800CF780.c)
 *     sub_18013B210 @ 0x18013B210 (sub_18013B210.c)
 *     sub_18013B288 @ 0x18013B288 (sub_18013B288.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013B16C(_QWORD *a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *, void *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (volatile signed __int32 *)sub_18013B288(v2);
    v4 = **(__int64 (__fastcall ***)(volatile signed __int32 *, void *, _QWORD *))v3;
    if ( (char *)v4 == (char *)sub_18013B210 )
      v5 = sub_18013B210(v3, &unk_180616980, a1);
    else
      v5 = v4(v3, &unk_180616980, a1);
    v6 = v5;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == sub_1800CF780 )
      sub_1800CF780(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
