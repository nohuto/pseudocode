/*
 * XREFs of sub_18002B930 @ 0x18002B930
 * Callers:
 *     sub_18002B690 @ 0x18002B690 (sub_18002B690.c)
 * Callees:
 *     sub_180088EC0 @ 0x180088EC0 (sub_180088EC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B930(__int64 *a1, char a2)
{
  __int64 v2; // rax
  __int64 (*v3)(void); // rdi

  v2 = *a1;
  *((_BYTE *)a1 + 196) = a2;
  v3 = *(__int64 (**)(void))(v2 + 24);
  if ( v3 == sub_180088EC0 )
    return sub_180088EC0();
  else
    return ((__int64 (__fastcall *)(__int64 *))v3)(a1);
}
