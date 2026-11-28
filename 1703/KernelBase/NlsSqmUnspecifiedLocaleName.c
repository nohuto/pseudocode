/*
 * XREFs of NlsSqmUnspecifiedLocaleName @ 0x1800BFF4C
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     IsBadLocaleName @ 0x180064E18 (IsBadLocaleName.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18005D3A0 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall NlsSqmUnspecifiedLocaleName(const wchar_t *a1)
{
  __int64 result; // rax
  WCHAR *i; // rbx
  DWORD ModuleFileNameW; // eax
  __int64 v5; // [rsp+28h] [rbp-E0h] BYREF
  const wchar_t *v6; // [rsp+30h] [rbp-D8h]
  __int64 v7; // [rsp+38h] [rbp-D0h]
  WCHAR *v8; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Filename[264]; // [rsp+48h] [rbp-C0h] BYREF

  result = 0LL;
  i = (WCHAR *)&unk_1801902BC;
  v6 = 0LL;
  LODWORD(v5) = 0;
  v7 = 0LL;
  v8 = 0LL;
  if ( g_fNlsSqmPaused != 1 )
  {
    ModuleFileNameW = GetModuleFileNameW(0LL, Filename, 0x104u);
    if ( ModuleFileNameW > 3 )
    {
      for ( i = &Filename[ModuleFileNameW - 4]; i > Filename; --i )
      {
        if ( *i == 92 )
        {
          ++i;
          break;
        }
      }
    }
    if ( !a1 || !*a1 )
      a1 = L"(null)";
    v6 = a1;
    LODWORD(v5) = 2;
    if ( !i || !*i )
      i = L"(null)";
    LODWORD(v7) = 2;
    v8 = i;
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64 *))WinSqmAddToStream)(0LL, 11725LL, 2LL, &v5);
  }
  return result;
}
