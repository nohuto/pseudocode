/*
 * XREFs of ?UpdateFromCurrentWNFState@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4D8C
 * Callers:
 *     ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800F8160 (-RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18035CE58 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::UpdateFromCurrentWNFState(PVOID CallbackContext)
{
  NTSTATUS v2; // eax
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+48h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         CCortanaExperienceManager::ShellModeWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 < 0 )
  {
    v4 = 2920LL;
  }
  else
  {
    if ( *((_BYTE *)CallbackContext + 851) )
      return 0LL;
    v2 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_SHEL_LOCKSCREEN_ACTIVE,
           CCortanaExperienceManager::LockScreenActiveWNFCallback,
           CallbackContext,
           0LL);
    if ( v2 < 0 )
    {
      v4 = 2931LL;
    }
    else
    {
      v2 = RtlQueryWnfStateData(
             &ChangeStamp,
             WNF_SHEL_ABOVE_LOCK_APP_ACTIVE,
             (PWNF_USER_CALLBACK)CCortanaExperienceManager::AboveLockAppActiveWNFCallback,
             CallbackContext,
             0LL);
      if ( v2 < 0 )
      {
        v4 = 2939LL;
      }
      else
      {
        v2 = RtlQueryWnfStateData(
               &ChangeStamp,
               WNF_SHEL_ABOVE_LOCK_BIO_ACTIVE,
               CCortanaExperienceManager::WindowsHelloActiveWNFCallback,
               CallbackContext,
               0LL);
        if ( v2 >= 0 )
          return 0LL;
        v4 = 2947LL;
      }
    }
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v4,
           (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
           (const char *)(unsigned int)v2,
           v5);
}
