/*
 * XREFs of sub_18027271C @ 0x18027271C
 * Callers:
 *     sub_180271B20 @ 0x180271B20 (sub_180271B20.c)
 *     sub_180271CC0 @ 0x180271CC0 (sub_180271CC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 */

__int64 __fastcall sub_18027271C(__int64 *a1, int a2, __int64 *a3, HSTRING *a4, HSTRING *a5, _QWORD *a6)
{
  _QWORD *v6; // rax
  HSTRING v7; // rdi
  HSTRING *v8; // r13
  __int64 v13; // rax
  int v14; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  HSTRING *v19; // rcx
  HSTRING v21; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v22; // [rsp+28h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int64 *v24; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-18h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-10h]
  __int64 v28; // [rsp+58h] [rbp-8h]
  int v29; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING v30; // [rsp+B8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0LL;
  v8 = a5;
  *a4 = 0LL;
  string = 0LL;
  *v8 = 0LL;
  *v6 = 0LL;
  WindowsDeleteString(0LL);
  v13 = *a1;
  string = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v13 + 64))(a1, &string);
  if ( v14 >= 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v28 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = sub_1800C58B0((__int64)&lpsz, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 >= 0 )
    {
      sub_1800C5BEC(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v30 = 0LL;
      v14 = sub_18026138C((__int64)&v30, (__int64 *)&lpsz);
      if ( v14 >= 0 )
      {
        v16 = *a3;
        LOBYTE(a5) = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, HSTRING **))(v16 + 64))(a3, v30, &a5);
        if ( v14 >= 0 )
        {
          if ( (_BYTE)a5 )
          {
            v24 = 0LL;
            sub_18010C694(&v24);
            v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, volatile signed __int64 **))(*a3 + 48))(a3, v30, &v24);
            if ( v14 >= 0 )
            {
              v23 = 0LL;
              sub_180008184(&v23);
              v14 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, __int128 *, __int64 *))v24)(
                      v24,
                      &xmmword_180620D80,
                      &v23);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 64LL))(v23, &v29);
                if ( v14 >= 0 && (a2 & v29) > 0 )
                {
                  v22 = 0LL;
                  WindowsDeleteString(0LL);
                  v17 = *a1;
                  v22 = 0LL;
                  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v17 + 48))(a1, &v22);
                  if ( v14 >= 0 )
                  {
                    v18 = v23;
                    WindowsDeleteString(0LL);
                    v21 = 0LL;
                    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, &v21);
                    if ( v14 < 0 )
                    {
                      v7 = v21;
                    }
                    else
                    {
                      v19 = (HSTRING *)a6;
                      *a4 = v30;
                      *v8 = v22;
                      *v19 = v21;
                      v30 = 0LL;
                      v22 = 0LL;
                      v21 = 0LL;
                    }
                    WindowsDeleteString(v7);
                  }
                  WindowsDeleteString(v22);
                }
              }
              sub_180008184(&v23);
            }
            sub_18010C694(&v24);
          }
        }
      }
      WindowsDeleteString(v30);
    }
    sub_1800C57DC((__int64)&lpsz);
  }
  WindowsDeleteString(string);
  return (unsigned int)v14;
}
