/*
 * XREFs of sub_1802AFEBC @ 0x1802AFEBC
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AFEBC(__int64 a1)
{
  IUnknown **v2; // rax
  HRESULT v3; // ebx
  void *v4; // rdi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  volatile signed __int64 *v11; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = (IUnknown **)sub_180112850(a1, &v12);
  v3 = IUnknown_QueryService(*v2, &stru_1805EF200, &stru_1805EF200, &ppvOut);
  sub_1800B27BC(&v12);
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v4 = ppvOut;
    sub_18010C694(&v11);
    v14 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.SoftLanding", 0x2Du, 0x2Cu);
    v5 = (*(__int64 (__fastcall **)(void *, __int64, volatile signed __int64 **))(*(_QWORD *)v4 + 48LL))(v4, v14, &v11);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      sub_180008184(&v10);
      v6 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, __int128 *, __int64 *))v11)(
             v11,
             &xmmword_1806AF4E0,
             &v10);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        if ( v7 < 0 )
          sub_180145174((int)retaddr, 925, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v7);
        v3 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 923, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v6);
      }
      sub_180008184(&v10);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 920, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v5);
    }
    sub_18010C694(&v11);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 915, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v3);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
