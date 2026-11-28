/*
 * XREFs of sub_1803E5A34 @ 0x1803E5A34
 * Callers:
 *     sub_1803E5800 @ 0x1803E5800 (sub_1803E5800.c)
 *     sub_1803E5950 @ 0x1803E5950 (sub_1803E5950.c)
 *     sub_1803E5F20 @ 0x1803E5F20 (sub_1803E5F20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E5A34(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HWND WindowW; // rax
  LRESULT v7; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  __int64 v11; // [rsp+48h] [rbp+10h]

  LOBYTE(v9) = 0;
  v10 = 0;
  *a2 = v9;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 48) + 24LL))(
         *(_QWORD *)(a1 + 48),
         3LL,
         &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v7 = SendMessageW(WindowW, 0x5C6u, 0LL, 0LL);
    HIDWORD(v11) = v9;
    LOBYTE(v11) = v7 != 0;
    *a2 = v11;
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      394,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v3);
    return v4;
  }
}
