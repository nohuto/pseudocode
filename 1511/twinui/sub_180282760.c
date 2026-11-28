/*
 * XREFs of sub_180282760 @ 0x180282760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180282760(_BYTE *a1, __int64 a2)
{
  if ( a1[64] )
    (*(void (__fastcall **)(_BYTE *, _QWORD, __int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 0LL, a2, 4LL);
  return 0LL;
}
