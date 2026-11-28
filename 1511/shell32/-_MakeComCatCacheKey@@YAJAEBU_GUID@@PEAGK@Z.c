/*
 * XREFs of ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18000C090
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18000B6D0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18000BCF8 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 *     SHDoesComCatCacheExist @ 0x18000BEF0 (SHDoesComCatCacheExist.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _MakeComCatCacheKey(const struct _GUID *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  result = SHStringFromGUIDW(a1, v4, 39LL);
  if ( (int)result >= 0 )
    return StringCchPrintfW(
             a2,
             0x104uLL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\Component Categories64",
             v4,
             L"Enum");
  return result;
}
