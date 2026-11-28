/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x1800287B0
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x180028CD0 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x180210030 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18007E488 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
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
