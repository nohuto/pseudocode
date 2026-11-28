/*
 * XREFs of sub_18025DDC0 @ 0x18025DDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D698 @ 0x18025D698 (sub_18025D698.c)
 */

__int64 __fastcall sub_18025DDC0(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rdi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int64 *v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v15 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v6 = ppv;
    sub_180008184(&v14);
    v7 = (*(__int64 (__fastcall **)(LPVOID, const IID *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &stru_1805EF200,
           &stru_1805EF200,
           &v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        52,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v7);
LABEL_13:
      sub_180008184(&v14);
      goto LABEL_14;
    }
    v13 = 0LL;
    v8 = v14;
    sub_18010C694(&v13);
    v17 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.QuickConnect", 0x2Eu, 0x2Du);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int64 **))(*(_QWORD *)v8 + 48LL))(v8, v17, &v13);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = sub_18025D698(&v13, &v15);
      v5 = v9;
      if ( v9 >= 0 )
      {
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)(a1 + 64);
        v9 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, __int64))(*(_QWORD *)v15 + 56LL))(
               v15,
               &hstringHeader,
               a2);
        v5 = v9;
        if ( v9 >= 0 )
        {
LABEL_12:
          sub_18010C694(&v13);
          goto LABEL_13;
        }
        v10 = 64;
      }
      else
      {
        v10 = 60;
      }
    }
    else
    {
      v10 = 58;
    }
    sub_1800E45D0(
      (int)retaddr,
      v10,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      v9);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 49, (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp", v4);
LABEL_14:
  sub_180008184((__int64 *)&ppv);
  sub_180008184(&v15);
  return v5;
}
