/*
 * XREFs of ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x18039ACBC
 * Callers:
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039A680 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

signed int __fastcall _GetPreviewerName(const struct _GUID *a1, unsigned __int16 *a2)
{
  signed int result; // eax
  int v4; // r8d
  WCHAR *v5; // rcx
  __int64 v6; // rdx
  WCHAR v7; // ax
  int v8; // ebx
  HKEY hKey; // [rsp+30h] [rbp-1C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-168h] BYREF

  if ( !StringFromGUID2(a1, sz, 39) )
    return -2147467259;
  v4 = 0;
  v5 = SubKey;
  v6 = 167LL;
  while ( v6 != -2147483479 )
  {
    v7 = *(WCHAR *)((char *)v5 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
    if ( !v7 )
      break;
    *v5++ = v7;
    if ( !--v6 )
    {
      --v5;
      v4 = -2147024774;
      break;
    }
  }
  *v5 = 0;
  if ( v4 < 0 )
    return v4;
  result = StringCchCatW(SubKey, 167LL, (char *)sz);
  if ( result >= 0 )
  {
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) )
    {
      return ResultFromKnownLastError();
    }
    else
    {
      v8 = SHLoadRegUIStringW(hKey, L"DisplayName", a2, 200LL);
      RegCloseKey(hKey);
      return v8;
    }
  }
  return result;
}
