/*
 * XREFs of sub_180548F4C @ 0x180548F4C
 * Callers:
 *     sub_1800B3080 @ 0x1800B3080 (sub_1800B3080.c)
 *     sub_1802DF734 @ 0x1802DF734 (sub_1802DF734.c)
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548E90 @ 0x180548E90 (sub_180548E90.c)
 */

__int64 __fastcall sub_180548F4C(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax

  v8 = -2147467259;
  v9 = sub_180548E90(a1);
  if ( v9 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, __int64, int))(*(_QWORD *)v9 + 24LL))(
             v9,
             a1,
             a2,
             a3,
             a4);
  return v8;
}
