/*
 * XREFs of sub_180574F68 @ 0x180574F68
 * Callers:
 *     sub_180573508 @ 0x180573508 (sub_180573508.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180574F68(_QWORD *a1, __int64 a2, IMalloc_vtbl *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  _QWORD *v7; // rax

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3] || (v4 = sub_18051ECDC((__int64)a1, v5 + 1, a3), v4 >= 0) )
  {
    v7 = (_QWORD *)(*a1 + 8 * a1[1]++);
    if ( v7 )
      *v7 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v4;
}
