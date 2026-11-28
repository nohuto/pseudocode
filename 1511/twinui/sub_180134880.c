/*
 * XREFs of sub_180134880 @ 0x180134880
 * Callers:
 *     sub_180134920 @ 0x180134920 (sub_180134920.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134880(__int64 a1, __int64 a2, const WCHAR *a3, UINT *a4)
{
  UINT v7; // esi
  int v8; // r9d
  __int64 v9; // rbp
  int v10; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  UINT v14; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  a4[1] = 0;
  v7 = RegisterWindowMessageW(a3);
  if ( !v7 )
    return sub_180047FCC((int)retaddr, 257, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v8);
  v14 = 0;
  if ( a1 )
    v9 = a1 + 96;
  else
    v9 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, UINT *))(*(_QWORD *)a2 + 24LL))(a2, v7, v9, &v14);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0((int)retaddr, 260, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v10);
    return v11;
  }
  else
  {
    a4[1] = v14;
    result = 0LL;
    *a4 = v7;
  }
  return result;
}
