/*
 * XREFs of sub_18005F220 @ 0x18005F220
 * Callers:
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 * Callees:
 *     sub_18005EC18 @ 0x18005EC18 (sub_18005EC18.c)
 *     sub_18008CC70 @ 0x18008CC70 (sub_18008CC70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F1338 @ 0x1803F1338 (sub_1803F1338.c)
 */

__int64 __fastcall sub_18005F220(_QWORD **a1)
{
  __int64 (__fastcall *v2)(_QWORD *); // rsi
  char v3; // al
  __int64 v4; // rcx

  v2 = *(__int64 (__fastcall **)(_QWORD *))(*a1[30] + 64LL);
  if ( (char *)v2 == (char *)sub_18008CC70 )
    v3 = sub_18008CC70(a1[30]);
  else
    v3 = v2(a1[30]);
  v4 = (__int64)(a1 - 25);
  if ( !v3 )
    return sub_18005EC18(v4);
  sub_1803F1338(v4);
  return ((__int64 (__fastcall *)(_QWORD **))(*a1)[5])(a1);
}
