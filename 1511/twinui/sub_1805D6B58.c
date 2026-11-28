/*
 * XREFs of sub_1805D6B58 @ 0x1805D6B58
 * Callers:
 *     sub_18056B404 @ 0x18056B404 (sub_18056B404.c)
 *     sub_18056BFB0 @ 0x18056BFB0 (sub_18056BFB0.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ExpandEnvironmentStringsW @ 0x18014BFF2 (ExpandEnvironmentStringsW.c)
 */

__int64 __fastcall sub_1805D6B58(__int64 a1, int a2, wchar_t *a3)
{
  DWORD v5; // eax
  int v6; // ebx
  const wchar_t *v7; // rcx
  LPWSTR ppwsz[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  v5 = ExpandEnvironmentStringsW(L"%ProgramData%", Dst, 0x104u);
  if ( v5 )
  {
    if ( v5 > 0x104 )
      return (unsigned int)-2147024774;
    v6 = 0;
  }
  else
  {
    v6 = sub_1800B1F90();
  }
  if ( v6 >= 0 )
  {
    unknown_libname_1(ppwsz);
    switch ( a2 )
    {
      case 32:
        v7 = (const wchar_t *)L"user-32.png";
        break;
      case 40:
        v7 = L"user-40.png";
        break;
      case 48:
        v7 = L"user-48.png";
        break;
      case 192:
        v7 = L"user-192.png";
        break;
      default:
        v7 = L"user.png";
        break;
    }
    v6 = SHStrDupW((LPCWSTR)v7, ppwsz);
    if ( v6 >= 0 )
      v6 = sub_18005C208(a3, 260LL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", ppwsz[0]);
    sub_1800E4E50((void **)ppwsz);
  }
  return (unsigned int)v6;
}
