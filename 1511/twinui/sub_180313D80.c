/*
 * XREFs of sub_180313D80 @ 0x180313D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180316DC0 @ 0x180316DC0 (sub_180316DC0.c)
 *     sub_180317BB4 @ 0x180317BB4 (sub_180317BB4.c)
 *     sub_18033E5B4 @ 0x18033E5B4 (sub_18033E5B4.c)
 */

__int64 __fastcall sub_180313D80(_QWORD *a1, int a2, __int64 a3, __int128 *a4)
{
  _QWORD *v4; // rbp
  _QWORD *v6; // rsi
  __int64 result; // rax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF

  v4 = a1 - 1;
  v6 = 0LL;
  v11 = 0uLL;
  sub_180316DC0(a1 - 1);
  if ( a4 )
  {
    v11 = *a4;
  }
  else
  {
    result = sub_180317BB4(v4, a3, &v11);
    if ( (int)result < 0 )
      return result;
  }
  sub_180008184(a1 + 72);
  result = sub_18033E5B4(a2, (unsigned int)&v11, a1[33], a1[29], a3, (__int64)(a1 + 72));
  if ( (int)result >= 0 )
  {
    if ( v4 )
      v6 = a1 + 7;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)a1[72] + 24LL))(a1[72], v6);
  }
  return result;
}
