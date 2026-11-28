/*
 * XREFs of sub_180563200 @ 0x180563200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180563200(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)(a1 - 32) + 56LL))(a1 - 32, 0LL, 0LL, 4LL);
  return 0LL;
}
