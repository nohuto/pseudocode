/*
 * XREFs of sub_1805B4E10 @ 0x1805B4E10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BA4AC @ 0x1805BA4AC (sub_1805BA4AC.c)
 */

__int64 __fastcall sub_1805B4E10(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 360LL))(*(_QWORD *)(a1 + 72));
  v6 = v4;
  if ( v4 == -1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 136) + 40LL))(
               *(_QWORD *)(a1 + 136),
               0LL,
               &v6);
    if ( (int)result < 0 )
      return result;
    v4 = v6;
  }
  return sub_1805BA4AC(a1 - 8, v4, a2);
}
