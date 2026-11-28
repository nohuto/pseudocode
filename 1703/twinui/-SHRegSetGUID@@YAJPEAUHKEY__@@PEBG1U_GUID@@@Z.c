/*
 * XREFs of ?SHRegSetGUID@@YAJPEAUHKEY__@@PEBG1U_GUID@@@Z @ 0x1803BCF7C
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1803BC7DC (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18021FAC4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall SHRegSetGUID(HKEY__ *hkey, const wchar_t *guid, const wchar_t *a3, _GUID *pwszSubKey)
{
  GUID rguid; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR szGUID[40]; // [rsp+30h] [rbp-68h] BYREF

  rguid = *pwszSubKey;
  if ( StringFromGUID2(&rguid, szGUID, 39) )
    return SHRegSetString(hkey, 0LL, L"UniqueId", (BYTE *)szGUID);
  else
    return 2147500037LL;
}
