/*
 * XREFs of sub_18057A230 @ 0x18057A230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057A730 @ 0x18057A730 (sub_18057A730.c)
 */

__int64 __fastcall sub_18057A230(LPUNKNOWN punkOuter, unsigned int a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  sub_1800CA7D0(&v6);
  v4 = sub_18057A730(punkOuter);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, a2);
  sub_1800CA7D0(&v6);
  return (unsigned int)v4;
}
