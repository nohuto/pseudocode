/*
 * XREFs of sub_180366F54 @ 0x180366F54
 * Callers:
 *     sub_180366A08 @ 0x180366A08 (sub_180366A08.c)
 *     sub_180366A7C @ 0x180366A7C (sub_180366A7C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180366F54(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_18061DF18;
  InitializeSRWLock((PSRWLOCK)(a1 + 16));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180679068;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
