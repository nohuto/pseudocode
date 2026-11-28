/*
 * XREFs of sub_180228160 @ 0x180228160
 * Callers:
 *     sub_18015DCF0 @ 0x18015DCF0 (sub_18015DCF0.c)
 *     sub_18015DD00 @ 0x18015DD00 (sub_18015DD00.c)
 *     sub_18015DD10 @ 0x18015DD10 (sub_18015DD10.c)
 *     sub_18015DD20 @ 0x18015DD20 (sub_18015DD20.c)
 *     sub_18015DD30 @ 0x18015DD30 (sub_18015DD30.c)
 *     sub_18015DD40 @ 0x18015DD40 (sub_18015DD40.c)
 *     sub_18015DD50 @ 0x18015DD50 (sub_18015DD50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180228160(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 15);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 15, v1 - 1, v1);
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
