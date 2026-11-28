/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1803A1140
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803A31B0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803A0F84 (-IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x1803D7B08 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

char __fastcall IShellItem_IsPartialCloudFilePlaceholderFromFindData(struct IShellItem *a1)
{
  char v1; // bl
  unsigned int v2; // r8d
  struct _WIN32_FIND_DATAW v4; // [rsp+20h] [rbp-268h] BYREF

  v1 = 0;
  if ( (int)IShellItem_GetCachedFindData(a1, &v4) >= 0 )
    return (Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
              (Windows::Internal::FilePlaceholderHelper *)v4.dwFileAttributes,
              (v4.dwFileAttributes & 0x400) != 0 ? v4.dwReserved0 : PS_NONE,
              v2) & 0xA) == 8;
  return v1;
}
