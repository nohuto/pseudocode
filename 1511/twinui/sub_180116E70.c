/*
 * XREFs of sub_180116E70 @ 0x180116E70
 * Callers:
 *     sub_180116DF0 @ 0x180116DF0 (sub_180116DF0.c)
 *     sub_1801673D0 @ 0x1801673D0 (sub_1801673D0.c)
 *     sub_1801673E0 @ 0x1801673E0 (sub_1801673E0.c)
 * Callees:
 *     sub_1800B9390 @ 0x1800B9390 (sub_1800B9390.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116E70(__int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt
  __int64 *(__fastcall *v5)(__int64 *, char); // rdi

  v1 = a1[4];
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 4, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
    {
      v5 = *(__int64 *(__fastcall **)(__int64 *, char))(*a1 + 48);
      if ( v5 == sub_1800B9390 )
        sub_1800B9390(a1, 1);
      else
        v5(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
