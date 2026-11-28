/*
 * XREFs of sub_180441A10 @ 0x180441A10
 * Callers:
 *     sub_18015EC60 @ 0x18015EC60 (sub_18015EC60.c)
 *     sub_180260DD8 @ 0x180260DD8 (sub_180260DD8.c)
 *     sub_18026427C @ 0x18026427C (sub_18026427C.c)
 *     sub_180291724 @ 0x180291724 (sub_180291724.c)
 *     sub_1802920C8 @ 0x1802920C8 (sub_1802920C8.c)
 *     sub_18043E490 @ 0x18043E490 (sub_18043E490.c)
 *     sub_1804400C4 @ 0x1804400C4 (sub_1804400C4.c)
 *     sub_180441B40 @ 0x180441B40 (sub_180441B40.c)
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180441A10(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 3);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 3, v1 - 1, v1);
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
