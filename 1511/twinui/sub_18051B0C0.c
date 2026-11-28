/*
 * XREFs of sub_18051B0C0 @ 0x18051B0C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051B9FC @ 0x18051B9FC (sub_18051B9FC.c)
 */

__int64 __fastcall sub_18051B0C0(__int64 a1, __int64 a2, char a3)
{
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 40)
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v6) >= 0
    && v6
    && (a3 & 0x2B) != 0 )
  {
    sub_18051B9FC(a1 - 64);
  }
  return 0LL;
}
