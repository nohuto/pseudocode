/*
 * XREFs of ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x180292F6C
 * Callers:
 *     ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18045FD48 (-CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAX.c)
 * Callees:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x1800BC314 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800F1A50 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHShouldCreateExtension(const struct _GUID *a1, __int64 a2, __int64 a3, __int128 *a4)
{
  int ServerInfo; // ebx
  __int64 v7; // r9
  const WCHAR *FileNameW; // rax
  const WCHAR *v9; // rax
  unsigned __int16 v11[40]; // [rsp+30h] [rbp-278h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-228h] BYREF

  ServerInfo = _GetServerInfo((char *)L"\\InProcServer32", a1, pszPath, (__int64)a4, 0LL);
  if ( ServerInfo >= 0
    || (ServerInfo = _GetServerInfo((char *)L"\\LocalServer32", a1, pszPath, v7, 0LL), ServerInfo >= 0) )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( StrCmpICW(FileNameW, L"shell32.dll")
      && (v9 = PathFindFileNameW(pszPath), StrCmpICW(v9, L"windows.storage.dll")) )
    {
      if ( (int)SHStringFromGUIDW(a1, v11, 39LL) >= 0
        && !(unsigned int)_ShouldLoadShellExt(a1, v11, a4, 0x17u, 2u, (__int64)pszPath) )
      {
        return (unsigned int)-2147024891;
      }
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)ServerInfo;
}
