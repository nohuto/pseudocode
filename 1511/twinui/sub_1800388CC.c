/*
 * XREFs of sub_1800388CC @ 0x1800388CC
 * Callers:
 *     sub_180038828 @ 0x180038828 (sub_180038828.c)
 * Callees:
 *     sub_18001D2D0 @ 0x18001D2D0 (sub_18001D2D0.c)
 *     sub_18001D370 @ 0x18001D370 (sub_18001D370.c)
 *     sub_180038EE0 @ 0x180038EE0 (sub_180038EE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800388CC(_QWORD *a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (volatile signed __int32 *)sub_180038EE0(v2);
    v4 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v3;
    if ( v4 == sub_18001D2D0 )
      v5 = sub_18001D2D0((__int64)v3, (__int64)&stru_1805F16C8, a1);
    else
      v5 = v4((__int64)v3, (__int64)&stru_1805F16C8, a1);
    v6 = v5;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == sub_18001D370 )
      sub_18001D370(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
