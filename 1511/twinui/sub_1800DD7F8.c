/*
 * XREFs of sub_1800DD7F8 @ 0x1800DD7F8
 * Callers:
 *     sub_180043A94 @ 0x180043A94 (sub_180043A94.c)
 *     sub_1800DDBF4 @ 0x1800DDBF4 (sub_1800DDBF4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 *     sub_1800484A0 @ 0x1800484A0 (sub_1800484A0.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800DDA20 @ 0x1800DDA20 (sub_1800DDA20.c)
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E3B3C @ 0x1804E3B3C (sub_1804E3B3C.c)
 *     sub_1804E3C4C @ 0x1804E3C4C (sub_1804E3C4C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800DD7F8(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  HWND v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  int v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h]
  RECT rc; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  v20 = -2LL;
  *a5 = 0LL;
  v8 = (HWND)sub_1800C00A0(a2);
  if ( v8 && (GetWindowLongPtrW(v8, -16) & 0x10000) != 0 )
  {
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v18 = 0LL;
    if ( !(unsigned __int8)sub_1804E3C4C(v9, a2) )
    {
      if ( a4 )
      {
        if ( *a4 )
        {
          v10 = *(_QWORD *)(a1 + 176);
          sub_180008184(&v18);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, *a4, &v18) >= 0 )
          {
            v17 = 0LL;
            v11 = v18;
            sub_1800484A0(&v17);
            if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v11 + 80LL))(v11, &unk_1805F5C48, &v17) >= 0
              && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 32LL))(v17, &v19) >= 0
              && v19 == 2 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v17 + 24LL))(v17, &rc);
              if ( v12 < 0 )
                sub_180145174(
                  retaddr,
                  863LL,
                  "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  (unsigned int)v12);
            }
            sub_1800484A0(&v17);
          }
        }
      }
    }
    if ( (IsRectEmpty(&rc) || (int)sub_1804E3B3C(a1, &rc, a5) < 0)
      && (v17 = 0LL, (int)sub_1800DDA20(a1, a2, a5) < 0)
      && (v14 = sub_1800DDF08(a1, a2, v13, a5, v17), v15 = v14, v14 < 0) )
    {
      sub_1800E45D0(retaddr, 880LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v14);
      sub_1801368F0(&v17);
    }
    else
    {
      v15 = 0;
    }
    sub_180043A60(&v18);
  }
  else
  {
    v15 = -2147023728;
    sub_1800E45D0(retaddr, 845LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", 2147943568LL);
  }
  return v15;
}
