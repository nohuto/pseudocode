/*
 * XREFs of sub_180540C00 @ 0x180540C00
 * Callers:
 *     sub_18053FD60 @ 0x18053FD60 (sub_18053FD60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180541B90 @ 0x180541B90 (sub_180541B90.c)
 */

__int64 __fastcall sub_180540C00(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx

  *a3 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD *))(**(_QWORD **)(a1 + 208) + 40LL))(
         *(_QWORD *)(a1 + 208),
         0LL,
         a2,
         1LL,
         a3);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_180541B90(*((_QWORD *)RequestContext + 2), a2, *a3);
  }
  return v5;
}
