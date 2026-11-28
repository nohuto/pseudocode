/*
 * XREFs of sub_1803D24B0 @ 0x1803D24B0
 * Callers:
 *     sub_180132110 @ 0x180132110 (sub_180132110.c)
 *     sub_180165FD0 @ 0x180165FD0 (sub_180165FD0.c)
 *     sub_180165FE0 @ 0x180165FE0 (sub_180165FE0.c)
 *     sub_180165FF0 @ 0x180165FF0 (sub_180165FF0.c)
 *     sub_180166000 @ 0x180166000 (sub_180166000.c)
 *     sub_180166010 @ 0x180166010 (sub_180166010.c)
 *     sub_180166020 @ 0x180166020 (sub_180166020.c)
 *     sub_1803D1FE8 @ 0x1803D1FE8 (sub_1803D1FE8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D24B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 17);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
