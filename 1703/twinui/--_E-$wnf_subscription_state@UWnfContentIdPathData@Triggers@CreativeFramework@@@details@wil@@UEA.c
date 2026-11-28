/*
 * XREFs of ??_E?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAAPEAXI@Z @ 0x18025FF60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAA@XZ @ 0x18025FA5C (--1-$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAA.c)
 */

wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *__fastcall wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::`vector deleting destructor'(
        wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *this,
        char a2)
{
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::~wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
