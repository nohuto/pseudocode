/*
 * XREFs of sub_1803FCCB0 @ 0x1803FCCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1803FCCB0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbp

  v2 = *(_QWORD **)(a1 + 784);
  v4 = &v2[*(_QWORD *)(a1 + 792)];
  while ( 1 )
  {
    if ( v2 == v4 )
    {
      *a2 = 0LL;
      return a2;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 344LL))(*v2) )
      break;
    ++v2;
  }
  *a2 = *v2;
  sub_1800902D8(a2);
  return a2;
}
