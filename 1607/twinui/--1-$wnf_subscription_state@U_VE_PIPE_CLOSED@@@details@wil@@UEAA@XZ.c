/*
 * XREFs of ??1?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@UEAA@XZ @ 0x18035E7C4
 * Callers:
 *     ??_G?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@UEAAPEAXI@Z @ 0x18035EE10 (--_G-$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@QEAA@XZ @ 0x1801355D8 (--1-$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18019E234 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

void __fastcall wil::details::wnf_subscription_state<_VE_PIPE_CLOSED>::~wnf_subscription_state<_VE_PIPE_CLOSED>(
        wil::details::wnf_subscription_state_base *this)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state<_VE_PIPE_CLOSED>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    (__int64 *)this + 1,
    0LL);
  wistd::function<void (_VE_PIPE_CLOSED const &)>::~function<void (_VE_PIPE_CLOSED const &)>((__int64)this + 16);
  wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(this);
}
