/*
 * XREFs of sub_1802326A8 @ 0x1802326A8
 * Callers:
 *     sub_180233570 @ 0x180233570 (sub_180233570.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 *     sub_180231438 @ 0x180231438 (sub_180231438.c)
 */

__int64 __fastcall sub_1802326A8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  LPVOID v8; // rdi
  int v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  LPVOID v13; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  DWORD v16; // [rsp+70h] [rbp+20h] BYREF
  int v17; // [rsp+74h] [rbp+24h]
  int v18; // [rsp+78h] [rbp+28h] BYREF
  int v19; // [rsp+7Ch] [rbp+2Ch]

  v19 = HIDWORD(a2);
  v17 = HIDWORD(a1);
  v18 = 1;
  v16 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Print",
    L"EnableModernPrintDialog",
    0x10u,
    0LL,
    &v18,
    &v16);
  if ( v18 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v6 = CoCreateInstance(&rclsid, 0LL, 4u, &stru_180608DF8, &ppv);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      v8 = ppv;
      sub_180008184((__int64 *)&v13);
      v9 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, LPVOID *))(*(_QWORD *)v8 + 96LL))(
             v8,
             &unk_1806A6600,
             &unk_1806AC820,
             &v13);
      v7 = v9;
      if ( v9 < 0
        || (v9 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v13 + 24LL))(v13, a3), v7 = v9, v9 < 0) )
      {
        sub_1801F40AC((int)retaddr, 148, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v9);
      }
      sub_180008184((__int64 *)&v13);
    }
    else
    {
      sub_1801F40AC((int)retaddr, 148, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
    }
    sub_180008184((__int64 *)&ppv);
  }
  else
  {
    v13 = 0LL;
    sub_180008184((__int64 *)&v13);
    v10 = CoCreateInstance(&stru_1806A6ED0, 0LL, 5u, &stru_1806AC830, &v13);
    v7 = v10;
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v11 = sub_180231438(&v13, (__int64 *)&ppv);
      v7 = v11;
      if ( v11 < 0
        || (v11 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL), v7 = v11, v11 < 0)
        || (v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, a4, a3),
            v7 = v11,
            v11 < 0) )
      {
        sub_1801F40AC((int)retaddr, 148, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v11);
      }
      sub_180008184((__int64 *)&ppv);
    }
    else
    {
      sub_1801F40AC((int)retaddr, 148, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v10);
    }
    sub_180008184((__int64 *)&v13);
  }
  return v7;
}
