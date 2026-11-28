/*
 * XREFs of sub_180293F04 @ 0x180293F04
 * Callers:
 *     sub_180295290 @ 0x180295290 (sub_180295290.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_180293F04(__int64 a1)
{
  int v2; // eax

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x28u, (__int64)&stru_1806212B8);
  }
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 16), 0x1388u)
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x29u, (__int64)&stru_1806212B8);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x2Au, (__int64)&stru_1806212B8, v2);
  }
  return 0LL;
}
