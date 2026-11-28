/*
 * XREFs of sub_1805018F0 @ 0x1805018F0
 * Callers:
 *     sub_18016EB20 @ 0x18016EB20 (sub_18016EB20.c)
 *     sub_18016EB30 @ 0x18016EB30 (sub_18016EB30.c)
 *     sub_18016EB40 @ 0x18016EB40 (sub_18016EB40.c)
 *     sub_180501508 @ 0x180501508 (sub_180501508.c)
 *     sub_180501990 @ 0x180501990 (sub_180501990.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805018F0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 8);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 8, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 152))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
