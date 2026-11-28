/*
 * XREFs of sub_1805BCDB8 @ 0x1805BCDB8
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805B0D08 @ 0x1805B0D08 (sub_1805B0D08.c)
 *     sub_1805B1BA4 @ 0x1805B1BA4 (sub_1805B1BA4.c)
 *     sub_1805B7E40 @ 0x1805B7E40 (sub_1805B7E40.c)
 */

__int64 __fastcall sub_1805BCDB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  volatile signed __int32 *v10; // rbx
  void *v11; // rax
  __int64 v12; // rsi
  int v13; // edi
  volatile signed __int32 *v15; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  v10 = 0LL;
  *a5 = 0LL;
  v11 = operator new(0x308uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11
    && (v15 = (volatile signed __int32 *)sub_1805B1BA4((__int64)v11, a1, a2, a3, a4),
        v12 = (__int64)v15,
        (v10 = v15) != 0LL) )
  {
    a5 = 0LL;
    v13 = sub_1805B0D08((__int64 *)&v15, (__int64 *)&a5);
    if ( v13 >= 0 )
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 160LL))(a2, a5);
    sub_180008184((__int64 *)&a5);
    if ( v13 >= 0 )
    {
      v10 = 0LL;
      *v5 = v12 + 8;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v10 )
    sub_1805B7E40(v10);
  return (unsigned int)v13;
}
