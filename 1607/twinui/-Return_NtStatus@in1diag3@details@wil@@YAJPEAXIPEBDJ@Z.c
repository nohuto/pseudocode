/*
 * XREFs of ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18035CE58
 * Callers:
 *     ?ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ @ 0x1800D6354 (-ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ.c)
 *     ?UpdateFromCurrentWNFState@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4D8C (-UpdateFromCurrentWNFState@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?SubscribeToWNF@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4E98 (-SubscribeToWNF@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z @ 0x18041A968 (-NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJ_N0@Z.c)
 *     ?OnPolicyDecisionShowOrHide@TouchKeyboardExperienceManager@@UEAAJ_N@Z @ 0x18041AD10 (-OnPolicyDecisionShowOrHide@TouchKeyboardExperienceManager@@UEAAJ_N@Z.c)
 *     ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x1805905C4 (-CheckCapabilityFromImpersonationToken@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x1802FDBF4 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_NtStatus(
           (__int64)this,
           (unsigned int)a2,
           a3,
           (__int64)a4,
           v5,
           retaddr,
           1,
           (unsigned int)a4);
}
