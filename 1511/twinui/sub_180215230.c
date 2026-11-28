/*
 * XREFs of sub_180215230 @ 0x180215230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180215230(__int64 a1, HSTRING *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  string = 0LL;
  v3 = *(_QWORD *)(a1 + 96);
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 136LL))(v3, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = string;
    string = 0LL;
    *a2 = v6;
    v5 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 156, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
  }
  WindowsDeleteString(string);
  return v5;
}
