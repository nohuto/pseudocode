/*
 * XREFs of sub_1801E2058 @ 0x1801E2058
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2058(_DWORD *a1, _BYTE *a2)
{
  __int64 result; // rax
  int v4; // ecx

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0;
  v4 = a1[2];
  if ( v4 == 7 )
    return (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)a1 + 144LL))(*(_QWORD *)a1, a2);
  result = 2147650720LL;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return result;
}
