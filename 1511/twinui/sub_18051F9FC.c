/*
 * XREFs of sub_18051F9FC @ 0x18051F9FC
 * Callers:
 *     sub_18051FD98 @ 0x18051FD98 (sub_18051FD98.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18051FB48 @ 0x18051FB48 (sub_18051FB48.c)
 */

__int64 __fastcall sub_18051F9FC(const WCHAR *a1, _QWORD *a2)
{
  int v4; // esi
  int v5; // eax
  void *v6; // rbx
  void *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  LPVOID v12; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = sub_18051FB48(a1);
  if ( v4 < 0 )
  {
    ppszPath = 0LL;
    CoTaskMemFree(0LL);
    v4 = SHGetKnownFolderPath(&stru_1806A98E0, 0x4000u, 0LL, &ppszPath);
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      pv[0] = 0LL;
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      v5 = sub_1800B3BC0((__int64)a1, &v14, pv);
      v6 = v14;
      v4 = v5;
      v7 = pv[0];
      if ( v5 >= 0 )
      {
        v12 = v14;
        v4 = sub_18005C208(Buffer, 260LL, L"%s\\%s\\%s.lnk", ppszPath);
        if ( v4 >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( Buffer[v10] );
          v4 = sub_1800B2050(v9, v8, (const WCHAR *)Buffer, v10, (__int64)v12, a2);
        }
      }
      CoTaskMemFree(v7);
      CoTaskMemFree(v6);
    }
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v4;
}
