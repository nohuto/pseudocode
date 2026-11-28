/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18018E88C
 * Callers:
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$3 @ 0x18018E7CC (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$7 @ 0x18018E803 (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$7.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_CLockScreenBackground_::_1_::dtor$3 @ 0x18018E9E0 (_SystemSettings--Personalization--CLockScreenBackground--_CLockScreenBackground_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview_::_1_::dtor$2 @ 0x18019434C (_SystemSettings--Personalization--CLockScreenPreview--CLockScreenPreview_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview_::_1_::dtor$6 @ 0x180194383 (_SystemSettings--Personalization--CLockScreenPreview--CLockScreenPreview_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::_CLockScreenPreview_::_1_::dtor$2 @ 0x1801944BF (_SystemSettings--Personalization--CLockScreenPreview--_CLockScreenPreview_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CPinList::CPinList_::_1_::dtor$2 @ 0x1801FEB67 (_SystemSettings--DataModel--CPinList--CPinList_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CPinList::CPinList_::_1_::dtor$4 @ 0x1801FEB86 (_SystemSettings--DataModel--CPinList--CPinList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CPinList::_CPinList_::_1_::dtor$2 @ 0x18020066D (_SystemSettings--DataModel--CPinList--_CPinList_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDelayLockList::CDelayLockList_::_1_::dtor$4 @ 0x18021E7B3 (_SystemSettings--DataModel--CDelayLockList--CDelayLockList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CDelayLockList::CDelayLockList_::_1_::dtor$6 @ 0x18021E7D2 (_SystemSettings--DataModel--CDelayLockList--CDelayLockList_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CDelayLockList::_CDelayLockList_::_1_::dtor$2 @ 0x18021E90C (_SystemSettings--DataModel--CDelayLockList--_CDelayLockList_--_1_--dtor$2.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180274AA0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
