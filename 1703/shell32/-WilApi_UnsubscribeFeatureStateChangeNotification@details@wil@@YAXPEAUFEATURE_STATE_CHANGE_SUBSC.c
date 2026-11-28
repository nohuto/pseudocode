/*
 * XREFs of ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800A93A8
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180069468 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18006D0B0 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 * Callees:
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1800A93E0 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_S.c)
 */

void __fastcall wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(
        wil::details *this,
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
    ((void (__fastcall *)(wil::details *))v2)(this);
    return;
  }
  v2 = g_wil_details_apiUnsubscribeFeatureStateChangeNotification;
  if ( g_wil_details_apiUnsubscribeFeatureStateChangeNotification )
    goto LABEL_5;
}
