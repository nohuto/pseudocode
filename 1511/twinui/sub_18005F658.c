/*
 * XREFs of sub_18005F658 @ 0x18005F658
 * Callers:
 *     sub_18005FA44 @ 0x18005FA44 (sub_18005FA44.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_18008FF2C @ 0x18008FF2C (sub_18008FF2C.c)
 *     sub_1801E0578 @ 0x1801E0578 (sub_1801E0578.c)
 *     sub_1803F5CA0 @ 0x1803F5CA0 (sub_1803F5CA0.c)
 *     sub_1803FF5F8 @ 0x1803FF5F8 (sub_1803FF5F8.c)
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_180531C80 @ 0x180531C80 (sub_180531C80.c)
 *     sub_180536998 @ 0x180536998 (sub_180536998.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18005F658(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *a1;
    *a1 = v2;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
