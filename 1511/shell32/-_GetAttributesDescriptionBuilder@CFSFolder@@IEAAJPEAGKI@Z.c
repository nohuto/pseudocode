/*
 * XREFs of ?_GetAttributesDescriptionBuilder@CFSFolder@@IEAAJPEAGKI@Z @ 0x180426220
 * Callers:
 *     ?_GetAttributesDescription@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426100 (-_GetAttributesDescription@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetAttributesDescriptionBuilder(
        CFSFolder *this,
        unsigned __int16 *a2,
        __int64 a3,
        UINT a4)
{
  WCHAR v6[8]; // [rsp+20h] [rbp-68h] BYREF
  WCHAR Buffer[32]; // [rsp+30h] [rbp-58h] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, a4, Buffer, 32);
  if ( *a2 )
  {
    v6[0] = 0;
    LoadStringW(g_hinst, 0x1076u, v6, 4);
    StringCchCatW(a2, 256LL, (char *)v6);
    StringCchCatW(a2, 256LL, (char *)Buffer);
  }
  else
  {
    StringCchCopyW((char *)a2, 256LL, (char *)Buffer);
  }
  return 0LL;
}
