/*
 * XREFs of ?_IsResource@@YAHPEBG@Z @ 0x18042B388
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x180423460 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsResource(char *a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  WCHAR pszIconFile[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = StringCchCopyW((char *)pszIconFile, 260LL, a1);
  v2 = 0;
  if ( v1 >= 0 )
    return (unsigned int)PathParseIconLocationW(pszIconFile);
  return v2;
}
