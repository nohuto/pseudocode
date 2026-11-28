/*
 * XREFs of sub_18021A9D0 @ 0x18021A9D0
 * Callers:
 *     sub_180221B00 @ 0x180221B00 (sub_180221B00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18021A9D0(__int64 a1)
{
  unsigned int v2; // edi

  v2 = 0;
  do
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, v2++);
  while ( (unsigned __int64)(int)v2 < 6 );
  return 0LL;
}
