/*
 * XREFs of sub_180291E20 @ 0x180291E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A6018 @ 0x1802A6018 (sub_1802A6018.c)
 */

__int64 __fastcall sub_180291E20(__int64 a1, __int64 a2)
{
  int v3; // r9d
  int v5; // ecx
  LONG v6; // eax
  int v7; // ecx
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  HWND hWnd; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  sub_1802A6018(*(_QWORD *)(a1 + 8), &hWnd);
  if ( !GetWindowRect(hWnd, &Rect) )
    return sub_180047FCC(
             (int)retaddr,
             78,
             (int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
             v3);
  v5 = (int)*(float *)(a2 + 56);
  v13 = *(_QWORD *)&Rect.right;
  v6 = Rect.bottom - v5;
  v7 = (int)*(float *)(a2 + 52);
  v8 = *(_QWORD *)(a2 + 24);
  v12[1] = v6;
  v12[0] = Rect.right - v7;
  if ( !v8 )
    return 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 32LL))(v8, v12);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 91, (int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp", v9);
  return v10;
}
