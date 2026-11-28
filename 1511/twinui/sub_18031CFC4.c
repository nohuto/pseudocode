/*
 * XREFs of sub_18031CFC4 @ 0x18031CFC4
 * Callers:
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 *     sub_180319F24 @ 0x180319F24 (sub_180319F24.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180316984 @ 0x180316984 (sub_180316984.c)
 *     sub_180322264 @ 0x180322264 (sub_180322264.c)
 */

__int64 __fastcall sub_18031CFC4(__int64 a1, char a2)
{
  int v4; // ebx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 224) + 40LL))(*(_QWORD *)(a1 + 224), &v6);
  if ( v4 >= 0 && v6 )
    sub_180322264(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)), 4LL);
  if ( a2 )
    sub_180316984(a1);
  return (unsigned int)v4;
}
