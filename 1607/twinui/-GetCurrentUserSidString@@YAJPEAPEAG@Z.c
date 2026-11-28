/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18032B0DC
 * Callers:
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x18032C0C0 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800CD18C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GetCurrentUserSidString(LPWSTR *StringSid)
{
  signed int CurrentUserSid; // ebx
  PSID Sid; // [rsp+30h] [rbp+8h] BYREF

  *StringSid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, StringSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
