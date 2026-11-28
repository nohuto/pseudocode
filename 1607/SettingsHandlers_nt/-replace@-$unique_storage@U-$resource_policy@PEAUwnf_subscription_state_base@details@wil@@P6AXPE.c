/*
 * XREFs of ?replace@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x18018F6B0
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18018E5CC (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180194160 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CPinList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE98C (--0CPinList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ @ 0x18021E4F8 (--0CDelayLockList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180274AA0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::replace(
        wil::details **a1,
        wil::details **a2)
{
  wil::details *v2; // rbp
  wil::details *v4; // r14
  DWORD LastError; // ebx
  struct wil::details::wnf_subscription_state_base *v7; // rdx

  v2 = *a1;
  v4 = *a2;
  if ( *a1 )
  {
    LastError = GetLastError();
    wil::details::delete_wnf_subscription_state(v2, v7);
    SetLastError(LastError);
  }
  *a1 = v4;
  *a2 = 0LL;
}
