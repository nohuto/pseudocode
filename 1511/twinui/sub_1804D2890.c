/*
 * XREFs of sub_1804D2890 @ 0x1804D2890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_1804D2890(__int64 a1)
{
  int v1; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 56LL))(*(_QWORD *)(a1 + 104));
  if ( v1 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xEu, (__int64)&stru_1806D2728, v1);
  }
  return (unsigned int)v1;
}
