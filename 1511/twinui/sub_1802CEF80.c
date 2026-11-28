/*
 * XREFs of sub_1802CEF80 @ 0x1802CEF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057EA74 @ 0x18057EA74 (sub_18057EA74.c)
 */

__int64 __fastcall sub_1802CEF80(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-458h] BYREF
  DWORD dwSize; // [rsp+38h] [rbp-450h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-238h] BYREF

  dwSize = 260;
  v5 = sub_18057EA74(String1, &dwSize);
  if ( v5 >= 0 )
  {
    v5 = SHExpandEnvironmentStringsW(L"%SystemRoot%\\explorer.exe", String2, 260LL);
    if ( v5 >= 0 )
    {
      if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
      {
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        v5 = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1806B5F18, &ppv);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3);
        sub_180008184((__int64 *)&ppv);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v5;
}
