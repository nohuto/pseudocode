/*
 * XREFs of sub_18021238C @ 0x18021238C
 * Callers:
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18021238C(__int64 a1, HSTRING *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v7; // rdi
  HSTRING v9; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    string = 0LL;
    v12 = 0LL;
    sub_180008184(&v12);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &stru_1806AA038,
           &v12);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1643;
LABEL_6:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
      sub_180008184(&v12);
      WindowsDeleteString(string);
      string = 0LL;
      return v5;
    }
    v7 = v12;
    WindowsDeleteString(string);
    string = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1644;
      goto LABEL_6;
    }
    v9 = string;
    string = 0LL;
    *a2 = v9;
    sub_180008184(&v12);
    WindowsDeleteString(string);
    string = 0LL;
  }
  return 0LL;
}
