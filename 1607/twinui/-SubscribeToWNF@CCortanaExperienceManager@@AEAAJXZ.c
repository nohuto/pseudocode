/*
 * XREFs of ?SubscribeToWNF@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4E98
 * Callers:
 *     ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800F8160 (-RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18035CE58 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::SubscribeToWNF(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  __int64 v4; // rdx
  int CallbackContexta; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 100,
         WNF_TMCN_ISTABLETMODE,
         0,
         CCortanaExperienceManager::ShellModeWNFCallback,
         CallbackContext,
         0LL,
         0,
         1u);
  if ( v2 < 0 )
  {
    v4 = 2858LL;
  }
  else
  {
    if ( *((_BYTE *)CallbackContext + 851) )
      return 0LL;
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 101,
           WNF_SHEL_LOGON_COMPLETE,
           0,
           CCortanaExperienceManager::ShellReadyWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
    if ( v2 < 0 )
    {
      v4 = 2872LL;
    }
    else
    {
      v2 = RtlSubscribeWnfStateChangeNotification(
             CallbackContext + 102,
             WNF_SHEL_LOCKSCREEN_ACTIVE,
             0,
             CCortanaExperienceManager::LockScreenActiveWNFCallback,
             CallbackContext,
             0LL,
             0,
             1u);
      if ( v2 < 0 )
      {
        v4 = 2883LL;
      }
      else
      {
        v2 = RtlSubscribeWnfStateChangeNotification(
               CallbackContext + 103,
               WNF_SHEL_ABOVE_LOCK_APP_ACTIVE,
               0,
               (PWNF_USER_CALLBACK)CCortanaExperienceManager::AboveLockAppActiveWNFCallback,
               CallbackContext,
               0LL,
               0,
               1u);
        if ( v2 < 0 )
        {
          v4 = 2894LL;
        }
        else
        {
          v2 = RtlSubscribeWnfStateChangeNotification(
                 CallbackContext + 104,
                 WNF_SHEL_ABOVE_LOCK_BIO_ACTIVE,
                 0,
                 CCortanaExperienceManager::WindowsHelloActiveWNFCallback,
                 CallbackContext,
                 0LL,
                 0,
                 1u);
          if ( v2 >= 0 )
            return 0LL;
          v4 = 2905LL;
        }
      }
    }
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v4,
           (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
           (const char *)(unsigned int)v2,
           CallbackContexta);
}
