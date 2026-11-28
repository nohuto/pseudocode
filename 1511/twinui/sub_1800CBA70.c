/*
 * XREFs of sub_1800CBA70 @ 0x1800CBA70
 * Callers:
 *     sub_1800CB9E0 @ 0x1800CB9E0 (sub_1800CB9E0.c)
 *     sub_180457400 @ 0x180457400 (sub_180457400.c)
 *     sub_18046102C @ 0x18046102C (sub_18046102C.c)
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 *     sub_18053D8F4 @ 0x18053D8F4 (sub_18053D8F4.c)
 * Callees:
 *     sub_1800CBB20 @ 0x1800CBB20 (sub_1800CBB20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CBA70(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // esi
  void *v5; // rax
  LPVOID v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, &v7);
  if ( v4 >= 0 )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v5 )
      v5 = (void *)sub_1800CBB20(v5, v7, a1);
    if ( v5 )
    {
      v4 = 0;
      *a2 = v5;
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
