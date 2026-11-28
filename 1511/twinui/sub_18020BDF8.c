/*
 * XREFs of sub_18020BDF8 @ 0x18020BDF8
 * Callers:
 *     sub_180210424 @ 0x180210424 (sub_180210424.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18020BDF8(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v10[1] = -2LL;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 128LL))(a1, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10[0] = 0LL;
    v12 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v6 = sub_1801EC17C(v12, v10);
    v5 = v6;
    v12 = 0LL;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD *))(*(_QWORD *)v10[0] + 48LL))(v10[0], string, a2);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 87;
    }
    else
    {
      v7 = 86;
    }
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
LABEL_9:
    sub_180008184(v10);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 83, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
LABEL_10:
  WindowsDeleteString(string);
  return v5;
}
