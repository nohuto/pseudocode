/*
 * XREFs of SHParseUserName @ 0x1800A6968
 * Callers:
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x1800A690C (-SHIsAccountDomainUser@@YA_NPEBG@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18046EA5C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x1804B27DC (-GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SHParseUserName(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, char *a4)
{
  int v7; // ebx
  PWSTR v8; // rax
  PWSTR v9; // rdi
  DWORD nSize; // [rsp+20h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-50h] BYREF

  v7 = -2147467259;
  if ( a1 )
  {
    v8 = StrChrW(a1, 0x5Cu);
    v9 = v8;
    if ( !v8 )
    {
      v7 = StringCchCopyW(a4, 257LL, (char *)a1);
      if ( v7 < 0 )
        return (unsigned int)v7;
      goto LABEL_7;
    }
    v7 = StringCchCopyW(a4, 257LL, (char *)v8 + 2);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyNW(a2, 0x100uLL, a1, v9 - a1);
      if ( v7 >= 0 )
      {
        nSize = 16;
        if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) && !lstrcmpiW(Buffer, a2) )
LABEL_7:
          *a2 = 0;
      }
    }
  }
  return (unsigned int)v7;
}
