/*
 * XREFs of sub_180116FE0 @ 0x180116FE0
 * Callers:
 *     sub_180116FB4 @ 0x180116FB4 (sub_180116FB4.c)
 *     sub_180166F00 @ 0x180166F00 (sub_180166F00.c)
 *     sub_180166F10 @ 0x180166F10 (sub_180166F10.c)
 * Callees:
 *     sub_180117510 @ 0x180117510 (sub_180117510.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116FE0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt
  void (__fastcall *v5)(volatile signed __int64 *, __int64); // rdi

  v1 = *((_QWORD *)a1 + 4);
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
      v5 = *(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48);
      if ( (char *)v5 == (char *)sub_180117510 )
        sub_180117510(a1, 1LL);
      else
        v5(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
