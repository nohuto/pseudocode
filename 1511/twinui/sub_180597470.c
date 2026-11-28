/*
 * XREFs of sub_180597470 @ 0x180597470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180597470(HWND a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  HDC DC; // rax
  HDC v6; // rsi
  HANDLE v7; // rax
  __int64 v8; // r14
  BOOL pfProtected; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  tagRECT rect; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Filename[264]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[528]; // [rsp+280h] [rbp+180h] BYREF

  v3 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(a1, &pfProtected);
  if ( pfProtected )
  {
    DC = GetDC(a1);
    v6 = DC;
    if ( DC )
    {
      if ( GetClipBox(DC, &rect) != 1 )
      {
        GetWindowThreadProcessId(a1, &dwProcessId);
        v7 = OpenProcess(0x410u, 0, dwProcessId);
        sub_18005806C(&hProcess, (__int64)v7);
        if ( hProcess && K32GetModuleFileNameExW(hProcess, 0LL, Filename, 0x104u) )
        {
          v14 = 0LL;
          v8 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          if ( !(unsigned int)SHCORE_170(Filename) )
          {
            v12 = 260;
            if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_348(Filename, 0LL, 0LL, v19, &v12) )
            {
              sub_1800C58B0((__int64)&v14, (__int64)v19, 0xFFFFFFFFFFFFFFFFuLL);
              v8 = v14;
            }
          }
          v14 = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          *a2 = v8;
          sub_1800C57DC((__int64)&v14);
        }
        sub_1800B31EC(&hProcess);
      }
      ReleaseDC(a1, v6);
    }
  }
  LOBYTE(v3) = *a2 == 0LL;
  return v3;
}
