/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18022BD48
 * Callers:
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x18022CCE8 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180038C80 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GetCurrentUserSidString(wchar_t **userSid)
{
  int CurrentUserSid; // ebx
  void *sid; // [rsp+30h] [rbp+8h] BYREF

  *userSid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(sid, userSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    LocalFree(sid);
  }
  return (unsigned int)CurrentUserSid;
}
