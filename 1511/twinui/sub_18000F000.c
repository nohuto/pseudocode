/*
 * XREFs of sub_18000F000 @ 0x18000F000
 * Callers:
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 *     sub_18000EFB0 @ 0x18000EFB0 (sub_18000EFB0.c)
 *     sub_18000F08C @ 0x18000F08C (sub_18000F08C.c)
 *     sub_180160D60 @ 0x180160D60 (sub_180160D60.c)
 *     sub_1801E3410 @ 0x1801E3410 (sub_1801E3410.c)
 * Callees:
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000F000(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt
  _QWORD *(__fastcall *v4)(volatile signed __int64 *, char); // rdi

  v1 = *((_QWORD *)a1 + 3);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 3, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
    {
      v4 = *(_QWORD *(__fastcall **)(volatile signed __int64 *, char))(*a1 + 56);
      if ( (char *)v4 == (char *)sub_18000EFC0 )
        sub_18000EFC0(a1, 1);
      else
        v4(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
