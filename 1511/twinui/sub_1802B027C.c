/*
 * XREFs of sub_1802B027C @ 0x1802B027C
 * Callers:
 *     sub_1802AF83C @ 0x1802AF83C (sub_1802AF83C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B027C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  LPVOID v7; // rdi
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  int v11; // [rsp+50h] [rbp+20h] BYREF
  int v12; // [rsp+54h] [rbp+24h]
  __int64 v13; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  v12 = HIDWORD(a1);
  v11 = 1;
  if ( (int)sub_180128CF0(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
              (const WCHAR *)L"IsActive",
              a4,
              &v11) >= 0
    && !v11 )
  {
    return 2147500033LL;
  }
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&rclsid, 0LL, 4u, &stru_180608DF8, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v7 = ppv;
    sub_180008184(&v13);
    v8 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v7 + 96LL))(
           v7,
           &unk_1806B2C70,
           &unk_1806B2C70,
           &v13);
    v6 = v8;
    if ( v8 >= 0 )
    {
      combase_140(v13, 0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v13 + 24LL))(v13, 1LL, &pszDefault);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v9 = 686;
    }
    else
    {
      v9 = 684;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v8);
LABEL_12:
    sub_180008184(&v13);
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 682, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v5);
LABEL_13:
  sub_180008184((__int64 *)&ppv);
  return v6;
}
