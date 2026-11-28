/*
 * XREFs of sub_180566D74 @ 0x180566D74
 * Callers:
 *     sub_1802061B4 @ 0x1802061B4 (sub_1802061B4.c)
 *     sub_1802DD910 @ 0x1802DD910 (sub_1802DD910.c)
 *     sub_1802DDF80 @ 0x1802DDF80 (sub_1802DDF80.c)
 *     sub_1804583E0 @ 0x1804583E0 (sub_1804583E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180566D74(
        __int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    v7 = (**a1)(a1, &xmmword_1806A9108, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
