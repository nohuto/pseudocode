/*
 * XREFs of sub_1805129F0 @ 0x1805129F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180513670 @ 0x180513670 (sub_180513670.c)
 */

__int64 __fastcall sub_1805129F0(__int64 a1, __int64 a2, int a3)
{
  if ( !*(_BYTE *)(a1 + 56)
    && a3 == 16
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 168LL))(*(_QWORD *)(a1 + 32), a2) )
  {
    sub_180513670(a1 - 32, a1 + 100, 7LL);
  }
  return 0LL;
}
