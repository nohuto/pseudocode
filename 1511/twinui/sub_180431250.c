/*
 * XREFs of sub_180431250 @ 0x180431250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DAB8 @ 0x18042DAB8 (sub_18042DAB8.c)
 *     sub_18042DB80 @ 0x18042DB80 (sub_18042DB80.c)
 *     sub_1804374B4 @ 0x1804374B4 (sub_1804374B4.c)
 *     sub_1804389E4 @ 0x1804389E4 (sub_1804389E4.c)
 *     sub_180438EC4 @ 0x180438EC4 (sub_180438EC4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180431250(__int64 a1, HSTRING *a2, __int64 a3)
{
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  volatile signed __int32 **v10; // rax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING *p_string; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v19[40]; // [rsp+60h] [rbp-A0h] BYREF

  v18[1] = -2LL;
  sub_18042DAB8(v19, (char)a2);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
  if ( v6 >= 0 )
  {
    v14 = 0;
    if ( (*((int (__fastcall **)(HSTRING *, int *))*a2 + 8))(a2, &v16) >= 0
      && v16 == 2
      && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &v14) >= 0 )
    {
      v9 = v14;
      if ( v14 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180659A40);
        v13 = 0LL;
        p_string = &string;
        v10 = (volatile signed __int32 **)sub_180034DFC(&string, (_QWORD *)(a1 + 216));
        v6 = sub_18042DB80(v10, &v13);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut);
        }
LABEL_24:
        sub_180008184(&v13);
        goto LABEL_25;
      }
    }
    else
    {
      v9 = v14;
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_1804389E4(v8, v7, v9, a3 != 0);
    v13 = 0LL;
    if ( a3 )
    {
      string = 0LL;
      v6 = (*((__int64 (__fastcall **)(HSTRING *, HSTRING *))*a2 + 6))(a2, &string);
      if ( v6 >= 0 )
      {
        sub_180008184(&v13);
        WindowsGetStringRawBuffer(string, 0LL);
        v6 = sub_1804374B4((IUnknown *)(a1 - 72));
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v6 >= 0 )
    {
      string = 0LL;
      sub_180008184((__int64 *)&string);
      v18[0] = v13;
      p_string = a2;
      v6 = sub_180438EC4(&string, &p_string, v18);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(void *, HSTRING))(*(_QWORD *)ppvOut + 88LL))(ppvOut, string);
      sub_180008184((__int64 *)&string);
    }
    goto LABEL_24;
  }
LABEL_25:
  sub_18010D850((__int64)v19, v6);
  sub_180008184((__int64 *)&ppvOut);
  v19[0] = off_18068B260;
  sub_18010D270((__int64)v19);
  sub_18010D448((__int64)v19);
  return (unsigned int)v6;
}
