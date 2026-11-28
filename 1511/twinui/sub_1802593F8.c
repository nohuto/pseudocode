/*
 * XREFs of sub_1802593F8 @ 0x1802593F8
 * Callers:
 *     sub_1802583A8 @ 0x1802583A8 (sub_1802583A8.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 *     sub_180258760 @ 0x180258760 (sub_180258760.c)
 *     sub_180258980 @ 0x180258980 (sub_180258980.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_180250818 @ 0x180250818 (sub_180250818.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180257C64 @ 0x180257C64 (sub_180257C64.c)
 *     sub_1802595A8 @ 0x1802595A8 (sub_1802595A8.c)
 *     sub_180259738 @ 0x180259738 (sub_180259738.c)
 *     sub_18025B2D4 @ 0x18025B2D4 (sub_18025B2D4.c)
 */

__int64 __fastcall sub_1802593F8(__int64 a1)
{
  DWORD v2; // edx
  INTERNET_COOKIE2 *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdi
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  HSTRING string; // [rsp+80h] [rbp+20h] BYREF
  __int64 v14; // [rsp+88h] [rbp+28h] BYREF
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_1800C57DC((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v4 = sub_180250818(v3, v2, (const WCHAR *)L"MUID", &v10);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v4 = sub_18025B2D4(v10, 0LL, &v15);
    if ( v4 >= 0 )
    {
      v4 = sub_180259738(a1, v15, &string);
      if ( v4 >= 0 )
      {
        v4 = sub_1802595A8(a1, v15, &v14);
        if ( v4 >= 0 )
        {
          if ( (_DWORD)v14 + (_DWORD)string )
          {
            v14 = 0LL;
            v4 = sub_180257C64(&v15, &v14);
            if ( v4 >= 0 )
            {
              string = 0LL;
              v5 = v14;
              WindowsDeleteString(0LL);
              string = 0LL;
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &string);
              if ( v4 >= 0 )
              {
                StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                v4 = sub_18025155C(*(RTL_SRWLOCK **)(a1 + 176), 0, L"POST", 0LL, StringRawBuffer, 0, 0LL, 0LL);
                if ( (qword_18075F640 & 8) != 0 )
                {
                  v7 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  sub_180247934(v8, &stru_18065B240, v7, (const wchar_t *)&pszDefault, v4);
                }
              }
              WindowsDeleteString(string);
            }
            sub_180008184(&v14);
          }
        }
      }
    }
    sub_180008184(&v15);
  }
  sub_1800C57DC((__int64)&v10);
  return (unsigned int)v4;
}
