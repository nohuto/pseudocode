/*
 * XREFs of ?GetSidForUser@@YAJPEBGPEAPEAG@Z @ 0x1804B3DDC
 * Callers:
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1804B39A8 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x1804B3C7C (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     TranslateNameToSID @ 0x1804B4840 (TranslateNameToSID.c)
 */

__int64 __fastcall GetSidForUser(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  signed int Error; // ebx
  PSID Sid; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  Error = TranslateNameToSID(a1);
  if ( Error >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    CoTaskMemFree(Sid);
  }
  return (unsigned int)Error;
}
