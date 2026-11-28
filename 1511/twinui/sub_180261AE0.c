/*
 * XREFs of sub_180261AE0 @ 0x180261AE0
 * Callers:
 *     sub_180260E44 @ 0x180260E44 (sub_180260E44.c)
 *     sub_180261040 @ 0x180261040 (sub_180261040.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802617AC @ 0x1802617AC (sub_1802617AC.c)
 */

__int64 __fastcall sub_180261AE0(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_180657FC0;
  sub_1802617AC((_QWORD *)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180665998;
  *(_QWORD *)(a1 + 8) = off_180665950;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
