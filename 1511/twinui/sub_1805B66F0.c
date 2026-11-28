/*
 * XREFs of sub_1805B66F0 @ 0x1805B66F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B66F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  char v8; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 64) + 64LL))(
    *(_QWORD *)(a1 + 64),
    1LL,
    4LL,
    &v8);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 128) + 560LL))(
         *(_QWORD *)(a1 + 128),
         a2,
         a3);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 240LL))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3);
    if ( v6 >= 0 )
      v6 = sub_1805BAD80(a1 - 16, 0LL);
  }
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64), &v8);
  return (unsigned int)v6;
}
