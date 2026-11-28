/*
 * XREFs of sub_180299250 @ 0x180299250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     sub_18011E120 @ 0x18011E120 (sub_18011E120.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

__int64 __fastcall sub_180299250(__int64 a1, __int64 a2)
{
  HWND v3; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v5; // r9
  int v6; // ecx
  __int16 v7; // di
  int v8; // ecx
  int v9; // ecx
  char v10; // dl
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32));
  if ( (unsigned int)sub_1800AE9EC(*(HSTRING *)(a1 + 328), 0LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 328), 0LL);
    if ( !SetWindowTextW(v3, StringRawBuffer) )
      sub_18022C430((int)retaddr, 400, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v5);
  }
  v6 = *(_DWORD *)(a1 + 400);
  v7 = 92;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          v7 = 90;
      }
      else
      {
        v7 = 88;
      }
    }
    else
    {
      v7 = 91;
    }
  }
  else
  {
    v7 = 89;
  }
  v10 = 15;
  if ( *(_DWORD *)(a1 + 404) == 3 )
  {
    v11 = *(_DWORD *)(a1 + 400);
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
            v10 = 7;
        }
        else
        {
          v10 = 11;
        }
      }
      else
      {
        v10 = 13;
      }
    }
    else
    {
      v10 = 14;
    }
  }
  sub_1800A2BBC(a1 + 64, v10, 1u, 0, 0LL);
  if ( *(_DWORD *)(a1 + 404) == 3 )
  {
    if ( (int)dwmapi_138(65LL) >= 0 )
      dwmapi_140(65LL);
    v15 = sub_18011E120(a1 + 336, *(_QWORD *)(a1 + 96), v7 & 0xFFF | 0x200000u, v14, v17, v18, v19, a1 + 412);
    if ( v15 < 0 )
      sub_180145174(
        (int)retaddr,
        431,
        (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v15);
  }
  return 0LL;
}
