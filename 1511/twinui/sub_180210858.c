/*
 * XREFs of sub_180210858 @ 0x180210858
 * Callers:
 *     sub_180210904 @ 0x180210904 (sub_180210904.c)
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180210858(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), char a2)
{
  int v3; // ebx
  __int16 v5; // [rsp+28h] [rbp-20h] BYREF
  __int16 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = sub_18020E2C0((__int64)&v7, a1, 4u);
  if ( v3 >= 0 )
  {
    v5 = 11;
    if ( a2 )
      v6 = -1;
    else
      v6 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v7 + 48LL))(v7, &xmmword_1806B34B8, &v5);
  }
  sub_18004DAB0(&v7);
  return (unsigned int)v3;
}
