/*
 * XREFs of sub_180135024 @ 0x180135024
 * Callers:
 *     sub_180134F24 @ 0x180134F24 (sub_180134F24.c)
 * Callees:
 *     sub_180135110 @ 0x180135110 (sub_180135110.c)
 *     sub_18013515C @ 0x18013515C (sub_18013515C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18053951C @ 0x18053951C (sub_18053951C.c)
 *     sub_1805395BC @ 0x1805395BC (sub_1805395BC.c)
 */

bool __fastcall sub_180135024(HANDLE TokenHandle)
{
  bool v1; // di
  __int64 v4; // rax
  void *v5; // rsi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v11[528]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 0;
  memset(v10, 0, 24);
  if ( !(unsigned int)sub_180135110(v10, -2147483646LL, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown") )
  {
    memset(v9, 0, sizeof(v9));
    v4 = sub_1805395BC(TokenHandle);
    v5 = (void *)v4;
    if ( v4 )
    {
      v6 = sub_180135110(v9, v10[0], v4);
      LocalFree(v5);
      if ( !v6 )
      {
        LODWORD(v8) = 260;
        if ( !(unsigned int)sub_18053951C(v9, v7, v11, &v8) )
          v1 = (_DWORD)v8 != 0;
      }
    }
    sub_18013515C(v9);
  }
  sub_18013515C(v10);
  return v1;
}
