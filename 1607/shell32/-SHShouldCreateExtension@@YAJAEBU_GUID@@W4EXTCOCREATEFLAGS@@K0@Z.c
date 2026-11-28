/*
 * XREFs of ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x1802F97C0
 * Callers:
 *     ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18047C0E8 (-CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAX.c)
 * Callees:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x1800C26C8 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800D73D8 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHShouldCreateExtension(struct _GUID *a1, unsigned __int8 a2, __int64 a3, __int128 *a4)
{
  int ServerInfo; // ebx
  __int64 v8; // r9
  const WCHAR *FileNameW; // rax
  const WCHAR *v10; // rax
  unsigned __int16 v12[40]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-238h] BYREF

  ServerInfo = _GetServerInfo((char *)L"\\InProcServer32", a1, pszPath, (__int64)a4, 0LL);
  if ( ServerInfo >= 0
    || (ServerInfo = _GetServerInfo((char *)L"\\LocalServer32", a1, pszPath, v8, 0LL), ServerInfo >= 0) )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( StrCmpICW(FileNameW, L"shell32.dll")
      && (v10 = PathFindFileNameW(pszPath), StrCmpICW(v10, L"windows.storage.dll")) )
    {
      if ( (int)SHStringFromGUIDW(a1, v12, 39LL) >= 0
        && !(unsigned int)_ShouldLoadShellExt(a1, v12, a4, 23, a2, (ULONGLONG)pszPath) )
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
