/*
 * XREFs of sub_1802F699C @ 0x1802F699C
 * Callers:
 *     sub_1802F62D8 @ 0x1802F62D8 (sub_1802F62D8.c)
 *     sub_1802F6474 @ 0x1802F6474 (sub_1802F6474.c)
 *     sub_1802F6588 @ 0x1802F6588 (sub_1802F6588.c)
 *     sub_1802F6610 @ 0x1802F6610 (sub_1802F6610.c)
 *     sub_1802F66AC @ 0x1802F66AC (sub_1802F66AC.c)
 *     sub_1802F6D00 @ 0x1802F6D00 (sub_1802F6D00.c)
 *     sub_1802FB690 @ 0x1802FB690 (sub_1802FB690.c)
 *     sub_1802FB6BC @ 0x1802FB6BC (sub_1802FB6BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F699C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_180672368;
  *(_QWORD *)a1 = off_180672448;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
