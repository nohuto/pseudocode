/*
 * XREFs of sub_1801E4024 @ 0x1801E4024
 * Callers:
 *     sub_18027DB44 @ 0x18027DB44 (sub_18027DB44.c)
 *     sub_18027DD10 @ 0x18027DD10 (sub_18027DD10.c)
 *     sub_1803EAE4C @ 0x1803EAE4C (sub_1803EAE4C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1801E4024(__int64 *a1)
{
  __int64 v1; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return a1;
}
