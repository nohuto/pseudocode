/*
 * XREFs of sub_180366FC8 @ 0x180366FC8
 * Callers:
 *     sub_180366C00 @ 0x180366C00 (sub_180366C00.c)
 *     sub_180366C74 @ 0x180366C74 (sub_180366C74.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180366FC8(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_18061E020;
  InitializeSRWLock((PSRWLOCK)(a1 + 16));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180679BD8;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
