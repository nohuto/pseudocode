/*
 * XREFs of sub_180260D34 @ 0x180260D34
 * Callers:
 *     sub_180265448 @ 0x180265448 (sub_180265448.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180260BB8 @ 0x180260BB8 (sub_180260BB8.c)
 */

__int64 __fastcall sub_180260D34(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v7 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  sub_180008184(&v6);
  v4 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_1806B0350, &v6);
  sub_180008184(&v7);
  if ( v4 >= 0 )
    v4 = sub_180260BB8(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
