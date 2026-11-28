/*
 * XREFs of sub_1803B5D38 @ 0x1803B5D38
 * Callers:
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 *     sub_1803B5FA0 @ 0x1803B5FA0 (sub_1803B5FA0.c)
 *     sub_1803B606C @ 0x1803B606C (sub_1803B606C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1803B5D38(__int64 a1)
{
  __int64 v1; // r14
  char v2; // di

  v1 = *(_QWORD *)(a1 + 192);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 192)) )
    return *(_QWORD *)(a1 + 200) != 0LL;
  return v2;
}
