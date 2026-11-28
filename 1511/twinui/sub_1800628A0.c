/*
 * XREFs of sub_1800628A0 @ 0x1800628A0
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D404 @ 0x18002D404 (sub_18002D404.c)
 *     sub_18002D464 @ 0x18002D464 (sub_18002D464.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800628A0(__int64 a1)
{
  HWND v2; // rcx
  __int64 result; // rax
  tagRECT *v4; // rdx
  HWND v5; // rcx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-30h] BYREF
  tagRECT v11; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *(HWND *)(a1 + 40);
  Rect = 0LL;
  GetWindowRect(v2, &Rect);
  result = sub_1801380D4(&Rect, a1 + 2536);
  if ( !(_BYTE)result )
  {
    v5 = *(HWND *)(a1 + 40);
    *(_QWORD *)&v11.left = 0LL;
    *(_QWORD *)&v11.right = 0LL;
    *v4 = Rect;
    GetClientRect(v5, &v11);
    v6 = *(_QWORD *)(a1 + 2504);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD, tagRECT *))(*(_QWORD *)v6 + 104LL))(*(_QWORD *)(a1 + 2504), &v11);
      v9 = 0LL;
      sub_18002D404((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 2504), &v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
      sub_180008184(&v9);
    }
    v8 = 0LL;
    if ( *(_QWORD *)(a1 + 2528) )
    {
      v7 = sub_18002D464((__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 2528), (__int64)&v8);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v8 + 24LL))(v8, &Rect);
      else
        sub_180145174(retaddr, 837LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v7);
    }
    return sub_1800CA7D0(&v8);
  }
  return result;
}
