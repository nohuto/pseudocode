/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800D82E8
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800D8428 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?Wil_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x1800D6404 (-Wil_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF.c)
 *     ?Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800D7C2C (-Wil_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z.c)
 *     ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1802A89D8 (-Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details::FeatureStateManager *this,
        const struct __WIL__WNF_TYPE_ID *a2,
        const void *a3)
{
  wil::details *v3; // rdi
  struct __WIL__WNF_USER_SUBSCRIPTION *v5; // rbp
  DWORD LastError; // ebx
  unsigned int v7; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+10h] BYREF

  v3 = (wil::details::FeatureStateManager *)((char *)this + 96);
  if ( !*((_QWORD *)this + 12) )
  {
    v7 = 0;
    v8 = 0;
    Wil_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&qword_180642358, a2, a3, &v7, 0LL, &v8);
    v5 = *(struct __WIL__WNF_USER_SUBSCRIPTION **)v3;
    if ( *(_QWORD *)v3 )
    {
      LastError = GetLastError();
      Wil_RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
      SetLastError(LastError);
    }
    *(_QWORD *)v3 = 0LL;
    Wil_RtlSubscribeWnfStateChangeNotification(
      v3,
      0x418A073AA3BC0C75LL,
      v7,
      (__int64)&lambda_eda6a31db67e6826b26d178cde5636b5_::_lambda_invoker_cdecl_,
      (__int64)this);
  }
}
