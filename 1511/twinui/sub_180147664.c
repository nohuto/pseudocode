/*
 * XREFs of sub_180147664 @ 0x180147664
 * Callers:
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 *     sub_180146ED8 @ 0x180146ED8 (sub_180146ED8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180147664(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi

  v4 = 0LL;
  *a4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( *a2 != (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 8 * v4) + 24LL))(*(_QWORD *)(*a1 + 8 * v4)) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
