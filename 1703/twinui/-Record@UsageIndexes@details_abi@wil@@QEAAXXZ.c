/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18004C798
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180008804 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18003AA88 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18003AD54 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const __WIL__WNF_TYPE_ID *a4)
{
  __WIL__WNF_STATE_NAME names[6]; // [rsp+20h] [rbp-40h] BYREF

  if ( this->device.m_isDirty )
  {
    names[0] = _WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_1;
    names[1] = _WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_2;
    names[2] = _WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_3;
    wil::details_abi::RecordWnfUsageIndex(names, 3uLL, &this->device, a4);
  }
  if ( this->unique.m_isDirty )
  {
    names[0] = _WIL_WNF_WIL_FEATURE_USAGE_TRACKING_1;
    names[1] = _WIL_WNF_WIL_FEATURE_USAGE_TRACKING_2;
    names[2] = _WIL_WNF_WIL_FEATURE_USAGE_TRACKING_3;
    wil::details_abi::RecordWnfUsageIndex(names, 3uLL, &this->unique, a4);
  }
  if ( this->error.m_isDirty )
  {
    names[0] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_1;
    names[1] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_2;
    names[2] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_3;
    names[3] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_4;
    names[4] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_5;
    names[5] = _WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_6;
    wil::details_abi::RecordWnfUsageIndex(names, 6uLL, &this->error, a4);
  }
}
