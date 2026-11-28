/*
 * XREFs of sub_1801439E0 @ 0x1801439E0
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_1801EE274 @ 0x1801EE274 (sub_1801EE274.c)
 *     sub_180298EF0 @ 0x180298EF0 (sub_180298EF0.c)
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 *     sub_180575298 @ 0x180575298 (sub_180575298.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801439E0(_DWORD *a1, _QWORD *a2)
{
  int v3; // ecx
  __int64 result; // rax

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v3 = a1[2];
  if ( v3 == 7 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)a1 + 152LL))(*(_QWORD *)a1, a2);
  result = 2147650720LL;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return result;
}
