/*
 * XREFs of sub_180030488 @ 0x180030488
 * Callers:
 *     sub_180030360 @ 0x180030360 (sub_180030360.c)
 *     sub_1803F8210 @ 0x1803F8210 (sub_1803F8210.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D3A4 @ 0x18002D3A4 (sub_18002D3A4.c)
 *     sub_18002FD90 @ 0x18002FD90 (sub_18002FD90.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180030488(__int64 a1)
{
  __int64 (__fastcall ****v2)(_QWORD, void *, __int64 *); // rcx
  int v3; // eax
  _QWORD *v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  __int64 v7; // rdx
  _BYTE v8[16]; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  v12 = 0LL;
  v10 = 0LL;
  v2 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72);
  if ( !*v2 )
    return sub_180008184(&v12);
  v3 = sub_18002D3A4(v2, &v12);
  if ( v3 < 0 )
  {
    v7 = 342LL;
LABEL_10:
    sub_180145174(retaddr, v7, "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp", (unsigned int)v3);
    return sub_180008184(&v12);
  }
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 552) + 40LL))(*(_QWORD *)(a1 + 552));
  v3 = dwmapi_162(*v4, 0LL, &v10);
  if ( v3 < 0 )
  {
    v7 = 343LL;
    goto LABEL_10;
  }
  v11 = *(_QWORD *)(a1 + 216);
  sub_180007414(&v11);
  sub_180088B08(v8, &v11, &xmmword_1805EE448, 0LL);
  sub_180127748(&v11);
  sub_180008184((__int64 *)(a1 + 568));
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 80LL);
  if ( v5 == sub_18002FD90 )
    sub_18002FD90(v12, &v10);
  else
    v5(v12, &v10);
  sub_180088A04(v8);
  return sub_180008184(&v12);
}
