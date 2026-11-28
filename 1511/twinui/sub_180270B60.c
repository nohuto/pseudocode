/*
 * XREFs of sub_180270B60 @ 0x180270B60
 * Callers:
 *     sub_18015EC10 @ 0x18015EC10 (sub_18015EC10.c)
 *     sub_18015EC20 @ 0x18015EC20 (sub_18015EC20.c)
 *     sub_18015EC30 @ 0x18015EC30 (sub_18015EC30.c)
 *     sub_18015FA70 @ 0x18015FA70 (sub_18015FA70.c)
 *     sub_180270864 @ 0x180270864 (sub_180270864.c)
 *     sub_180270C90 @ 0x180270C90 (sub_180270C90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180270B60(volatile signed __int64 *a1)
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
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 144))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
