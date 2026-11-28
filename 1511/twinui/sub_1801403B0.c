/*
 * XREFs of sub_1801403B0 @ 0x1801403B0
 * Callers:
 *     sub_180140274 @ 0x180140274 (sub_180140274.c)
 * Callees:
 *     sub_1800ABBC0 @ 0x1800ABBC0 (sub_1800ABBC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801403B0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, int); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, __int64, int))(a1 + 24);
  if ( v3 == sub_1800ABBC0 )
    return sub_1800ABBC0(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
  else
    return v3(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}
