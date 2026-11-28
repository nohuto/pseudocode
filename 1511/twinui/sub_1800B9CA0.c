/*
 * XREFs of sub_1800B9CA0 @ 0x1800B9CA0
 * Callers:
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 *     sub_1801673F0 @ 0x1801673F0 (sub_1801673F0.c)
 *     sub_180167400 @ 0x180167400 (sub_180167400.c)
 *     sub_180167410 @ 0x180167410 (sub_180167410.c)
 * Callees:
 *     sub_1800B8990 @ 0x1800B8990 (sub_1800B8990.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B9CA0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt
  _QWORD *(__fastcall *v5)(volatile signed __int64 *, char); // rdi

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
    {
      v5 = *(_QWORD *(__fastcall **)(volatile signed __int64 *, char))(*a1 + 48);
      if ( (char *)v5 == (char *)sub_1800B8990 )
        sub_1800B8990(a1, 1);
      else
        v5(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
