/*
 * XREFs of sub_1803A4058 @ 0x1803A4058
 * Callers:
 *     sub_1803A4910 @ 0x1803A4910 (sub_1803A4910.c)
 *     sub_1803A9C28 @ 0x1803A9C28 (sub_1803A9C28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 */

__int64 __fastcall sub_1803A4058(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // esi
  __int64 v7; // rdi
  char v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_QWORD *)(a1 + 432) )
  {
    v7 = *(_QWORD *)(a1 + 216);
    if ( v7 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(*(_QWORD *)(a1 + 216))
        && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 80LL))(a2, &v9) >= 0
        && !*(_BYTE *)(a1 + 390)
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 24LL))(*(_QWORD *)(a1 + 432)) )
      {
        return (unsigned int)sub_1803A63A8(a1, a2, a3, *(_QWORD *)(a1 + 432), (unsigned __int8)(~v9 & 8) >> 3);
      }
    }
  }
  return v3;
}
