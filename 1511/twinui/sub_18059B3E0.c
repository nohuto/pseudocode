/*
 * XREFs of sub_18059B3E0 @ 0x18059B3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059B3E0(__int64 a1, __int64 a2)
{
  int v2; // edx
  unsigned int v3; // ebp
  unsigned int v5; // eax
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  v3 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v5 = MulDiv(96, v2, 100);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(**(_QWORD **)(a1 + 16) + 264LL))(
         *(_QWORD *)(a1 + 16),
         v5,
         &v9,
         &v10);
  if ( v6 >= 0 )
    return (unsigned int)v9;
  else
    sub_180145174((int)retaddr, 204, (int)"shell\\twinui\\applayout\\lib\\applayoutoperationitem.cpp", v6);
  return v3;
}
