/*
 * XREFs of IsValidCodePage @ 0x18005F920
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetFileAttributesW @ 0x180039490 (GetFileAttributesW.c)
 *     IsCPHashNodeLoaded @ 0x18005FAA0 (IsCPHashNodeLoaded.c)
 *     GetCPFileNameFromRegistry @ 0x180060450 (GetCPFileNameFromRegistry.c)
 *     GetSystemDirectoryW @ 0x180060750 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  __int64 v3; // rcx
  WCHAR *i; // rax
  int v5; // r10d
  WCHAR *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  char *v9; // r9
  WCHAR v10; // dx
  char v11[128]; // [rsp+20h] [rbp-498h] BYREF
  WCHAR Buffer[512]; // [rsp+A0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage
    || CodePage == gOemCodePage
    || CodePage - 65000 <= 1
    || (unsigned int)IsCPHashNodeLoaded() == 1 )
  {
    return 1;
  }
  if ( !(unsigned int)GetCPFileNameFromRegistry(CodePage, v11, 64LL) || !GetSystemDirectoryW(Buffer, 0x200u) )
    return 0;
  v3 = 512LL;
  for ( i = Buffer; *i; ++i )
  {
    if ( !--v3 )
      return 0;
  }
  v5 = 0;
  v6 = &Buffer[512 - v3];
  v7 = v3;
  v8 = 2147483646LL;
  v9 = (char *)((char *)L"\\" - (char *)v6);
  while ( v8 )
  {
    v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
    if ( !v10 )
      break;
    *v6 = v10;
    --v8;
    ++v6;
    if ( !--v7 )
    {
      --v6;
      v5 = -2147024774;
      break;
    }
  }
  *v6 = 0;
  return v5 >= 0 && (int)StringCchCatW(Buffer, 512LL, v11) >= 0 && GetFileAttributesW(Buffer) != -1;
}
