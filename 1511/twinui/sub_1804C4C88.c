/*
 * XREFs of sub_1804C4C88 @ 0x1804C4C88
 * Callers:
 *     sub_1804C53B0 @ 0x1804C53B0 (sub_1804C53B0.c)
 *     sub_1804C5FC0 @ 0x1804C5FC0 (sub_1804C5FC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C6EEC @ 0x1804C6EEC (sub_1804C6EEC.c)
 */

PVOID *__fastcall sub_1804C4C88(__int64 a1)
{
  PVOID *result; // rax
  __int64 v3; // rsi

  result = &RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    result = (PVOID *)sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x3Au, (__int64)&stru_1806D2328);
  }
  if ( !*(_DWORD *)(a1 + 40) )
  {
    v3 = *(_QWORD *)(a1 + 96);
    if ( !v3 )
      return (PVOID *)sub_1804C6EEC(a1);
    result = (PVOID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(a1 + 96));
    if ( (_BYTE)result )
      return (PVOID *)sub_1804C6EEC(a1);
  }
  return result;
}
