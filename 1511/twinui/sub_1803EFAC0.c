/*
 * XREFs of sub_1803EFAC0 @ 0x1803EFAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1803EFAC0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v2 + 424LL))(*(_QWORD *)(a1 + 72), a2);
  }
  else
  {
    *a2 = &off_18075D888;
    sub_180007414(a2);
  }
  return a2;
}
