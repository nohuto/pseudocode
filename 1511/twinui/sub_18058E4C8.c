/*
 * XREFs of sub_18058E4C8 @ 0x18058E4C8
 * Callers:
 *     sub_18058DBD0 @ 0x18058DBD0 (sub_18058DBD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18058E4C8(_DWORD **a1, __int64 a2, __int64 *a3)
{
  int v5; // eax
  int v6; // ebx
  bool v7; // bl
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a1 + 21) + 24LL))(*((_QWORD *)*a1 + 21), *a3);
  v6 = v5;
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 1510, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v5);
  *a1[1] = v6;
  v7 = *a1[1] >= 0;
  sub_180008184(a3);
  return v7;
}
