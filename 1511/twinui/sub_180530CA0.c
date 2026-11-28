/*
 * XREFs of sub_180530CA0 @ 0x180530CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053231C @ 0x18053231C (sub_18053231C.c)
 */

__int64 __fastcall sub_180530CA0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 *v6[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = 0;
  if ( *(_BYTE *)(a1 + 255)
    || !*(_QWORD *)(a1 + 88)
    || (v7 = *(volatile signed __int32 **)(a1 + 48),
        sub_180007414(&v7),
        sub_180088B08((__int64 *)v6, (__int64 *)&v7, (__int64 *)&xmmword_1805EE448, 0LL),
        sub_180127748(&v7),
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(
               *(_QWORD *)(a1 + 88),
               a1 + 216,
               0LL,
               0LL),
        sub_180088A04(v6),
        v4 >= 0) )
  {
    if ( a2 )
      return (unsigned int)sub_18053231C(a1 - 16, a2);
  }
  return (unsigned int)v4;
}
