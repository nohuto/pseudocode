/*
 * XREFs of FindResourceExW @ 0x180032740
 * Callers:
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 *     FindResourceW @ 0x18006C4B0 (FindResourceW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x180032830 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdW @ 0x180032860 (BaseDllMapResourceIdW.c)
 *     BasepMapModuleHandle @ 0x180032994 (BasepMapModuleHandle.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

HRSRC __stdcall FindResourceExW(HMODULE hModule, LPCWSTR lpType, LPCWSTR lpName, WORD wLanguage)
{
  __int64 v7; // rdx
  void *v8; // rax
  int Resource_U; // ebx
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+28h] [rbp-40h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+30h] [rbp-38h] BYREF

  ResourceDataEntry = 0LL;
  ResourceInfo.Name = 0LL;
  ResourceInfo.Type = BaseDllMapResourceIdW(lpType);
  if ( ResourceInfo.Type == -1LL || (ResourceInfo.Name = BaseDllMapResourceIdW(lpName), ResourceInfo.Name == -1LL) )
  {
    Resource_U = -1073741811;
  }
  else
  {
    ResourceInfo.Language = wLanguage;
    ResourceDataEntry = 0LL;
    LOBYTE(v7) = 1;
    v8 = (void *)BasepMapModuleHandle(hModule, v7);
    Resource_U = LdrFindResource_U(v8, &ResourceInfo, 3u, &ResourceDataEntry);
  }
  BaseDllFreeResourceId(ResourceInfo.Type);
  BaseDllFreeResourceId(ResourceInfo.Name);
  if ( Resource_U >= 0 )
    return (HRSRC)ResourceDataEntry;
  BaseSetLastNTError(Resource_U);
  return 0LL;
}
