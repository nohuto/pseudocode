/*
 * XREFs of sub_18059B148 @ 0x18059B148
 * Callers:
 *     sub_18059B050 @ 0x18059B050 (sub_18059B050.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059B148(__int64 a1, __int64 a2)
{
  int v2; // r10d
  unsigned int v4; // ebp
  __int64 v5; // rdi
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  int v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+4Ch] [rbp+14h]

  v2 = *(_DWORD *)(a2 + 16);
  v4 = 500 * v2 / 100 + 2 * (v2 / 100);
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v5 = (unsigned int)MulDiv(96, v2, 100);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**(_QWORD **)(a1 + 40) + 264LL))(
           *(_QWORD *)(a1 + 40),
           v5,
           &v9,
           &v11);
    if ( v6 >= 0 )
      return v9;
    else
      sub_180145174((int)retaddr, 235, (int)"shell\\twinui\\applayout\\lib\\applayoutitem.cpp", v6);
  }
  return v4;
}
