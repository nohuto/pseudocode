/*
 * XREFs of sub_18013D09C @ 0x18013D09C
 * Callers:
 *     sub_18013D010 @ 0x18013D010 (sub_18013D010.c)
 * Callees:
 *     sub_1800D3050 @ 0x1800D3050 (sub_1800D3050.c)
 *     sub_1800D30D8 @ 0x1800D30D8 (sub_1800D30D8.c)
 *     sub_1800D6D80 @ 0x1800D6D80 (sub_1800D6D80.c)
 *     sub_18010A4A0 @ 0x18010A4A0 (sub_18010A4A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013D09C(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800D3050(v3);
    v4 = sub_1800D30D8((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))*v2;
      if ( (char *)v5 == (char *)sub_18010A4A0 )
        v6 = sub_18010A4A0((__int64)v2, &iid, a1);
      else
        v6 = v5((__int64)v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = *(__int64 (__fastcall **)(__int64))(*v2 + 16LL);
    if ( v7 == sub_1800D6D80 )
      sub_1800D6D80((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
