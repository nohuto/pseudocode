/*
 * XREFs of sub_18005FA44 @ 0x18005FA44
 * Callers:
 *     sub_18005FDD0 @ 0x18005FDD0 (sub_18005FDD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_18002C128 @ 0x18002C128 (sub_18002C128.c)
 *     sub_18002C170 @ 0x18002C170 (sub_18002C170.c)
 *     sub_18002C208 @ 0x18002C208 (sub_18002C208.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     sub_18005F99C @ 0x18005F99C (sub_18005F99C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005FA44(__int64 a1)
{
  __int64 *v1; // r15
  HWND v3; // rcx
  int v4; // r9d
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  tagRECT v16; // [rsp+38h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-28h] BYREF
  tagRECT v18; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v1 = (__int64 *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    v3 = *(HWND *)(a1 + 456);
    Rect = 0LL;
    v16 = 0LL;
    if ( !GetWindowRect(v3, &Rect) )
      return sub_180047FCC((int)retaddr, 804, (int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v4);
    v5 = sub_18002C170(a1, &Rect, &v16);
    v6 = v5;
    if ( v5 < 0 )
    {
      v14 = 805LL;
      goto LABEL_14;
    }
    if ( !(unsigned __int8)sub_1801380D4(&v16, a1 + 536) )
    {
      v15 = 0LL;
      sub_180008184(&v15);
      v13 = sub_18002C128(a1, &v16, &v15);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 144LL))(v15, *v1, 0LL);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v18.left = v16.left - Rect.left;
          v18.right = v16.right - Rect.left;
          v18.top = v16.top - Rect.top;
          v18.bottom = v16.bottom - Rect.top;
          v13 = (*(__int64 (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  &v18,
                  0LL,
                  0LL);
          v6 = v13;
          if ( v13 >= 0 )
          {
            sub_18005F658(v1, &v15);
            sub_180008184(&v15);
            goto LABEL_5;
          }
          v12 = 813LL;
        }
        else
        {
          v12 = 812LL;
        }
      }
      else
      {
        v12 = 809LL;
      }
      sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v13);
      sub_180008184(&v15);
      return v6;
    }
  }
LABEL_5:
  if ( !*(_QWORD *)(a1 + 496) )
    goto LABEL_8;
  if ( !*(_QWORD *)(a1 + 264)
    || (sub_180008184((__int64 *)(a1 + 504)),
        sub_180008184((__int64 *)(a1 + 496)),
        v9 = *(_QWORD *)(a1 + 520),
        v10 = *(_QWORD *)(a1 + 512),
        sub_18005F99C(a1, &v18, (_DWORD *)(a1 + 48)),
        v5 = sub_18002BEE0(a1, v11, v10, v9, a1 + 496, a1 + 504),
        v6 = v5,
        v5 >= 0) )
  {
    v5 = sub_18002C208(a1, *(_QWORD *)(a1 + 496), *(_QWORD *)(a1 + 504));
    v6 = v5;
    if ( v5 < 0 )
    {
      v14 = 830LL;
      goto LABEL_14;
    }
LABEL_8:
    v7 = *(_QWORD *)(a1 + 528);
    if ( !v7 )
      return 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           *(_QWORD *)(a1 + 528),
           a1 + 48,
           0LL,
           0LL);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v14 = 835LL;
    goto LABEL_14;
  }
  v14 = 828LL;
LABEL_14:
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v5);
  return v6;
}
