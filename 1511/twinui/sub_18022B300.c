/*
 * XREFs of sub_18022B300 @ 0x18022B300
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 *     sub_18022B1FC @ 0x18022B1FC (sub_18022B1FC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18022B300(__int64 a1, HWND a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  int v6; // edx
  HANDLE v8; // rax
  int v9; // r9d
  unsigned __int32 v10; // eax
  HSTRING v11; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  DWORD dwProcessId[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v15; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _BYTE v18[32]; // [rsp+68h] [rbp-A0h] BYREF
  UINT32 *v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  const WCHAR *v21; // [rsp+98h] [rbp-70h] BYREF
  const WCHAR *v22; // [rsp+A8h] [rbp-60h] BYREF
  const WCHAR *v23; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v24; // [rsp+C8h] [rbp-40h] BYREF
  const WCHAR *v25; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR packageFamilyName[64]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR String[264]; // [rsp+168h] [rbp+60h] BYREF
  _UNKNOWN *retaddr; // [rsp+390h] [rbp+288h]

  v17 = -2LL;
  dwProcessId[0] = 0;
  packageFamilyNameLength[0] = 64;
  string = 0LL;
  v3 = sub_18022B1FC(a1, &string);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = v3;
    v6 = 2217;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v5);
LABEL_4:
    if ( string )
      WindowsDeleteString(string);
    return v4;
  }
  GetWindowThreadProcessId(a2, dwProcessId);
  if ( !dwProcessId[0] )
  {
    v4 = -2147024809;
    v5 = -2147024809;
    v6 = 2221;
    goto LABEL_3;
  }
  v8 = OpenProcess(0x1000u, 0, dwProcessId[0]);
  v15 = v8;
  if ( !v8 )
  {
    v4 = sub_180047FCC(
           (int)retaddr,
           2227,
           (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
           v9);
LABEL_11:
    sub_180142FFC(&v15);
    goto LABEL_4;
  }
  v10 = GetPackageFamilyName(v8, packageFamilyNameLength, packageFamilyName);
  if ( v10 )
  {
    v4 = sub_1801EEA90(
           (int)retaddr,
           2232,
           (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
           v10);
    goto LABEL_11;
  }
  if ( !GetWindowTextW(a2, String, 260) )
    String[0] = 0;
  v11 = string;
  if ( (unsigned int)dword_18075A190 > 5 && sub_18010E4F4((__int64)&dword_18075A190, 0x800000000000LL) )
  {
    packageFamilyNameLength[1] = 1;
    v19 = &packageFamilyNameLength[1];
    v20 = 4LL;
    sub_1800C7728(&v21, (const WCHAR *)L"XBO.Microsoft.XboxLive.GameLaunched");
    sub_1800C7728(&v22, (const WCHAR *)L"UWP");
    sub_1800C7728(&v23, String);
    sub_1800C7728(&v24, packageFamilyName);
    StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
    sub_1800C7728(&v25, StringRawBuffer);
    sub_1800AEDB0((__int64)&dword_18075A190, byte_1806419C6, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v18);
  }
  sub_180142FFC(&v15);
  if ( v11 )
    WindowsDeleteString(v11);
  return 0LL;
}
