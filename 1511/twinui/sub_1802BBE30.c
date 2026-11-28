/*
 * XREFs of sub_1802BBE30 @ 0x1802BBE30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BBA84 @ 0x1802BBA84 (sub_1802BBA84.c)
 *     sub_1802BC174 @ 0x1802BC174 (sub_1802BC174.c)
 */

int __fastcall sub_1802BBE30(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rdx
  int result; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = -2147467259;
  if ( !*(_QWORD *)(a1 + 56) )
    goto LABEL_6;
  v11 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  v10 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  v8 = 0LL;
  sub_180030648(&v8);
  v9 = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  v4 = sub_1802BBA84(&v9, v3, &v8);
  v2 = v4;
  if ( v4 >= 0 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 56) + 32LL))(
           *(_QWORD *)(a1 + 56),
           v5,
           3LL,
           v8);
  else
    sub_180145174((int)retaddr, 156, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v4);
  sub_180030648(&v8);
  sub_1802BC174(&v10);
  result = sub_1802BC174(&v11);
  if ( v2 < 0 )
  {
LABEL_6:
    sub_180145174((int)retaddr, 162, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v2);
    return DestroyWindow(*(HWND *)(a1 + 24));
  }
  return result;
}
