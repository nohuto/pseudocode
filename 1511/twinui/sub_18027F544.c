/*
 * XREFs of sub_18027F544 @ 0x18027F544
 * Callers:
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 *     sub_1801DC7E4 @ 0x1801DC7E4 (sub_1801DC7E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049EC0 @ 0x180049EC0 (sub_180049EC0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010C7A0 @ 0x18010C7A0 (sub_18010C7A0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18027F544(__int64 a1)
{
  bool v2; // si
  HRESULT v3; // eax
  void *v4; // rdi
  int v5; // eax
  int v6; // eax
  int v7; // edx
  HRESULT v8; // eax
  char v10; // [rsp+20h] [rbp-50h] BYREF
  bool v11; // [rsp+21h] [rbp-4Fh] BYREF
  void *v12; // [rsp+28h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int64 *v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v2 = 0;
  v10 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF200, &stru_1805EF200, &ppvOut);
  if ( v3 < 0 )
  {
    sub_180145174((int)retaddr, 715, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v3);
    goto LABEL_12;
  }
  v4 = ppvOut;
  v14 = 0LL;
  sub_18010C694(&v14);
  v17 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.StartMenu", 0x2Bu, 0x2Au);
  v5 = (*(__int64 (__fastcall **)(void *, __int64, volatile signed __int64 **))(*(_QWORD *)v4 + 48LL))(v4, v17, &v14);
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v6 = sub_18010C7A0(&v14, &v15);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 120LL))(v15, &v10);
      if ( v6 >= 0 )
      {
LABEL_10:
        sub_1800CA7D0(&v15);
        goto LABEL_11;
      }
      v7 = 723;
    }
    else
    {
      v7 = 721;
    }
    sub_180145174((int)retaddr, v7, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v6);
    goto LABEL_10;
  }
  sub_180145174((int)retaddr, 718, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v5);
LABEL_11:
  sub_18010C694(&v14);
LABEL_12:
  v11 = 0;
  v12 = 0LL;
  if ( v10 )
  {
    sub_1800CA7D0((__int64 *)&v12);
    v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF3B8, &stru_1805EED90, &v12);
    if ( v8 >= 0 )
    {
      sub_180049EC0(*(IUnknown **)(a1 + 8), (__int64)v12, &v11);
      v2 = v11;
    }
    else
    {
      sub_180145174((int)retaddr, 730, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v8);
    }
  }
  sub_1800CA7D0((__int64 *)&v12);
  sub_180008184((__int64 *)&ppvOut);
  return v2;
}
