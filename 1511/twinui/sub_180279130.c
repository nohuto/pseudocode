/*
 * XREFs of sub_180279130 @ 0x180279130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180279130(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  int v5; // eax

  v2 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 28) == a2 )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 16) + 40LL))(a1 - 16, a2);
  if ( v5 >= 0 )
    *(_DWORD *)(a1 + 28) = a2;
  if ( v5 != -2147467263 )
    return (unsigned int)v5;
  return v2;
}
