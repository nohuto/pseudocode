/*
 * XREFs of sub_180436A00 @ 0x180436A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180431F90 @ 0x180431F90 (sub_180431F90.c)
 *     sub_1804381A4 @ 0x1804381A4 (sub_1804381A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180436A00(__int64 a1, HSTRING a2)
{
  int v4; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // r14
  __int64 v7; // rdi
  _BYTE v9[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v13; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  HSTRING v16[4]; // [rsp+58h] [rbp-28h] BYREF

  v15 = -2LL;
  v13 = a2;
  if ( (unsigned __int8)sub_1804381A4(a1 - 72) )
  {
    v16[0] = a2;
    v4 = sub_180113E18(v16, &pszPath);
    if ( v4 >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = ExtensionW;
      if ( ExtensionW && *ExtensionW )
      {
        v10 = 0LL;
        sub_180008184(&v10);
        v4 = sub_180431F90(a1, &v10);
        if ( v4 >= 0 )
        {
          v7 = v10;
          sub_1800B37D4((__int64)v16, v6);
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *, _BYTE *))(*(_QWORD *)v7 + 64LL))(
                 v7,
                 v16[0],
                 v14,
                 v9);
          if ( v4 >= 0 )
          {
            if ( v9[0] )
            {
              ppvOut = 0LL;
              sub_180008184((__int64 *)&ppvOut);
              v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *, LPCWSTR))(*(_QWORD *)ppvOut + 24LL))(ppvOut, pszPath);
                if ( v4 >= 0 )
                  v4 = sub_180113D20((HSTRING *)(a1 + 264), &v13);
              }
              sub_180008184((__int64 *)&ppvOut);
            }
            else
            {
              v4 = -2147024809;
            }
          }
        }
        sub_180008184(&v10);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)v4;
}
