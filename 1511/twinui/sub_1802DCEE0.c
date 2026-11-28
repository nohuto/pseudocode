/*
 * XREFs of sub_1802DCEE0 @ 0x1802DCEE0
 * Callers:
 *     sub_1802DCF80 @ 0x1802DCF80 (sub_1802DCF80.c)
 *     sub_1802DD620 @ 0x1802DD620 (sub_1802DD620.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DCEE0(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v4; // ebp

  *a3 = 0;
  v4 = -2147467263;
  if ( a2 )
  {
    if ( a2 == 1
      && !*(_DWORD *)(a1 + 156)
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 360LL))(*(_QWORD *)(a1 + 184)) != -1 )
    {
      *a3 = 1;
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 168) + 112LL))(
             *(_QWORD *)(a1 + 168),
             a3);
  }
  return v4;
}
