/*
 * XREFs of sub_180519610 @ 0x180519610
 * Callers:
 *     sub_18051A210 @ 0x18051A210 (sub_18051A210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047870 @ 0x180047870 (sub_180047870.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180257C64 @ 0x180257C64 (sub_180257C64.c)
 *     sub_180519248 @ 0x180519248 (sub_180519248.c)
 *     sub_180519C74 @ 0x180519C74 (sub_180519C74.c)
 *     sub_18051A6A8 @ 0x18051A6A8 (sub_18051A6A8.c)
 *     sub_180571BF8 @ 0x180571BF8 (sub_180571BF8.c)
 */

__int64 __fastcall sub_180519610(__int64 a1)
{
  int v2; // eax
  int v3; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  unsigned __int64 v12; // rbx
  HRESULT v13; // eax
  LPVOID v14; // rsi
  int v15; // eax
  int v16; // eax
  int v17; // edx
  _QWORD *v18; // rbx
  __int64 v19; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v21; // [rsp+80h] [rbp-39h] BYREF
  HSTRING string; // [rsp+88h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-29h] BYREF
  __int64 v24; // [rsp+98h] [rbp-21h] BYREF
  _QWORD *v25; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v27[2]; // [rsp+B0h] [rbp-9h] BYREF
  _DWORD v28[4]; // [rsp+C0h] [rbp+7h] BYREF
  _FILETIME FileTime; // [rsp+D0h] [rbp+17h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+D8h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = sub_180047870();
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 158, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v2);
  if ( *(_DWORD *)(a1 + 12) != 5 )
  {
    v26 = 0LL;
    sub_180008184(&v26);
    v7 = sub_180519C74(*(_QWORD *)a1, *(unsigned int *)(a1 + 12), &v26);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 170, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v7);
LABEL_28:
      sub_180008184(&v26);
      return v8;
    }
    v27[0] = 0LL;
    v9 = sub_180257C64(&v26, v27);
    v8 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 172, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v9);
LABEL_27:
      sub_180008184(v27);
      goto LABEL_28;
    }
    v10 = v27[0];
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, &string);
    v8 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 174, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v11);
LABEL_26:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_27;
    }
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v28[0] = 1;
    v28[1] = FileTime.dwLowDateTime + 300000000;
    v12 = (unsigned __int64)(*(_QWORD *)&FileTime + 300000000LL) >> 32;
    ppv = 0LL;
    sub_1800CE624((__int64 *)&ppv);
    v13 = CoCreateInstance(&stru_1806D4C28, 0LL, 0x17u, &stru_1805F3710, &ppv);
    v8 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0((int)retaddr, 191, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v13);
LABEL_25:
      sub_1800CE624((__int64 *)&ppv);
      goto LABEL_26;
    }
    v14 = ppv;
    v25 = 0LL;
    sub_180008184((__int64 *)&v25);
    v15 = (*(__int64 (__fastcall **)(LPVOID, _QWORD **))(*(_QWORD *)v14 + 24LL))(v14, &v25);
    v8 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0((int)retaddr, 193, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v15);
LABEL_24:
      sub_180008184((__int64 *)&v25);
      goto LABEL_25;
    }
    v24 = 0LL;
    sub_180008184(&v24);
    v16 = sub_180519248(*(_QWORD *)(a1 + 16), dword_1806D4C18, &v24);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v21 = 0;
      v28[2] = v12;
      v18 = v25;
      v19 = *v25;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v16 = (*(__int64 (__fastcall **)(_QWORD *, const wchar_t *, const wchar_t *, _QWORD, int, PCWSTR, _QWORD, _QWORD, _DWORD *, _DWORD, _DWORD, _QWORD, __int64, _QWORD, _DWORD, unsigned int *))(v19 + 64))(
              v18,
              L"NonImmersivePackage",
              L"Windows.System.Continuum",
              0LL,
              1,
              StringRawBuffer,
              0LL,
              0LL,
              v28,
              0,
              0,
              0LL,
              v24,
              0LL,
              0,
              &v21);
      v8 = v16;
      if ( v16 >= 0 )
      {
LABEL_23:
        sub_180008184(&v24);
        goto LABEL_24;
      }
      v17 = 215;
    }
    else
    {
      v17 = 196;
    }
    sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v16);
    goto LABEL_23;
  }
  sub_180571BF8(
    v3,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
    (unsigned int)L"AvailabilityToastCount",
    0,
    (__int64)&v21);
  if ( v21 > 5 )
    return 0LL;
  v5 = sub_18051A6A8();
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 164, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v5);
  return v6;
}
