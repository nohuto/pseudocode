/*
 * XREFs of sub_1802A19A0 @ 0x1802A19A0
 * Callers:
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A19A0(_DWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  int v4; // ecx

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v4 = a1[2];
  if ( v4 == 7 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)a1 + 112LL))(*(_QWORD *)a1, a2);
  result = 2147650720LL;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return result;
}
