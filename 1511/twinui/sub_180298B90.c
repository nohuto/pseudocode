/*
 * XREFs of sub_180298B90 @ 0x180298B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A50 @ 0x180047A50 (sub_180047A50.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180298B90(__int64 a1, __int64 a2, HSTRING a3)
{
  HSTRING_HEADER *v6; // rax
  bool v7; // al
  int v8; // eax
  unsigned int v9; // ebx
  HSTRING_HEADER *v11; // rax
  bool v12; // al
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  HWND v14; // rax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1F78);
  v7 = (unsigned int)sub_1800AE9EC(a3, (HSTRING)v6[1].Reserved.Reserved1) == 0;
  v16 = 0LL;
  if ( v7 )
  {
    v8 = sub_180047A50(a1 - 64);
    v9 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 560, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v8);
      return v9;
    }
  }
  else
  {
    v11 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1F80);
    v12 = (unsigned int)sub_1800AE9EC(a3, (HSTRING)v11[1].Reserved.Reserved1) == 0;
    v16 = 0LL;
    if ( v12 )
    {
      v13 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32);
      if ( v13 )
      {
        if ( *(_DWORD *)(a2 + 48) == 2 )
        {
          v14 = (HWND)sub_18011E1C8(v13);
          SetFocus(v14);
        }
      }
    }
  }
  return 0LL;
}
