/*
 * XREFs of sub_180262154 @ 0x180262154
 * Callers:
 *     sub_18021DA20 @ 0x18021DA20 (sub_18021DA20.c)
 *     sub_18021DC10 @ 0x18021DC10 (sub_18021DC10.c)
 *     sub_18021DF40 @ 0x18021DF40 (sub_18021DF40.c)
 *     sub_18022F51C @ 0x18022F51C (sub_18022F51C.c)
 *     sub_18024FE90 @ 0x18024FE90 (sub_18024FE90.c)
 *     sub_180260E44 @ 0x180260E44 (sub_180260E44.c)
 *     sub_180261040 @ 0x180261040 (sub_180261040.c)
 *     sub_18026C800 @ 0x18026C800 (sub_18026C800.c)
 *     sub_18026C8FC @ 0x18026C8FC (sub_18026C8FC.c)
 *     sub_1802FCB24 @ 0x1802FCB24 (sub_1802FCB24.c)
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 *     sub_1805C69B0 @ 0x1805C69B0 (sub_1805C69B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180262154(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
