/*
 * XREFs of sub_1804C70B0 @ 0x1804C70B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1804C70B0(__int64 a1)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x36u, (__int64)&stru_1806D2328);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
}
