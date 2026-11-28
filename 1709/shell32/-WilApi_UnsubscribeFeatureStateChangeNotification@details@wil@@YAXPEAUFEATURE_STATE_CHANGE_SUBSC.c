/*
 * XREFs of ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18007D21C
 * Callers:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180045D34 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180045DC4 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18007D260 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_S.c)
 */

void __fastcall wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  void (*v2)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // rax

  v2 = g_wil_details_internalUnsubscribeFeatureStateChangeNotification;
  if ( g_wil_details_internalUnsubscribeFeatureStateChangeNotification )
  {
    if ( (char *)g_wil_details_internalUnsubscribeFeatureStateChangeNotification == (char *)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification )
    {
      wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        this,
        (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification);
      return;
    }
LABEL_5:
    ((void (__fastcall *)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))v2)(this);
    return;
  }
  v2 = g_wil_details_apiUnsubscribeFeatureStateChangeNotification;
  if ( g_wil_details_apiUnsubscribeFeatureStateChangeNotification )
    goto LABEL_5;
}
