/*
 * XREFs of sub_1805ABECC @ 0x1805ABECC
 * Callers:
 *     sub_1805AF140 @ 0x1805AF140 (sub_1805AF140.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AD250 @ 0x1805AD250 (sub_1805AD250.c)
 */

_BOOL8 __fastcall sub_1805ABECC(_DWORD **a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v5 = *a2;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a1 + 10) + 192LL))(
          *((_QWORD *)*a1 + 10),
          v5) )
    *a1[1] = sub_1805AD250(*a1 + 30, &v5);
  return *a1[1] >= 0;
}
