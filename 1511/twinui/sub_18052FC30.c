/*
 * XREFs of sub_18052FC30 @ 0x18052FC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052FC30(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdi
  __int64 *v9[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = (volatile signed __int32 *)a1[4];
  sub_180007414(&v10);
  sub_180088B08((__int64 *)v9, (__int64 *)&v10, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v10);
  v7 = a1[5];
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, volatile signed __int32 **))(*(_QWORD *)v7 + 104LL))(a1[5], a2, &v10);
    if ( (_DWORD)v10 )
    {
      if ( a1[15] != a4 && a1[8] )
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*(a1 - 2) + 64LL))(a1 - 2, a1[5]);
    }
  }
  sub_180088A04(v9);
  return 0LL;
}
