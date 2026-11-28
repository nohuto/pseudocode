/*
 * XREFs of sub_180291F20 @ 0x180291F20
 * Callers:
 *     sub_180161B40 @ 0x180161B40 (sub_180161B40.c)
 *     sub_180161C20 @ 0x180161C20 (sub_180161C20.c)
 *     sub_180291B98 @ 0x180291B98 (sub_180291B98.c)
 *     sub_180291FB0 @ 0x180291FB0 (sub_180291FB0.c)
 *     sub_180299DCC @ 0x180299DCC (sub_180299DCC.c)
 *     sub_1802A1008 @ 0x1802A1008 (sub_1802A1008.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180291F20(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 4);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 4, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 64))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
