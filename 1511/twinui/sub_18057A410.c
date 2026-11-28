/*
 * XREFs of sub_18057A410 @ 0x18057A410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057A730 @ 0x18057A730 (sub_18057A730.c)
 *     sub_18057A818 @ 0x18057A818 (sub_18057A818.c)
 */

__int64 __fastcall sub_18057A410(
        LPUNKNOWN punkOuter,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        _OWORD *a7)
{
  _OWORD *v7; // rsi
  int v12; // ebx

  v7 = a7;
  *a7 = xmmword_1805EE448;
  if ( a4 == 3 || !(unsigned __int8)sub_18057A818(punkOuter) )
  {
    a7 = 0LL;
    sub_1800CA7D0((__int64 *)&a7);
    v12 = sub_18057A730(punkOuter);
    if ( v12 >= 0 )
      v12 = (*(__int64 (__fastcall **)(_OWORD *, __int64, __int64, _QWORD, __int64, int, _OWORD *))(*(_QWORD *)a7 + 24LL))(
              a7,
              a2,
              a3,
              a4,
              a5,
              a6,
              v7);
    sub_1800CA7D0((__int64 *)&a7);
  }
  else
  {
    v12 = 0;
    *v7 = *(_OWORD *)((__int64 (__fastcall *)(LPUNKNOWN))punkOuter->__vftable[3].Release)(punkOuter);
  }
  return (unsigned int)v12;
}
