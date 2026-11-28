/*
 * XREFs of ?_GetWlanAuthStringValue@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJW4_DOT11_AUTH_ALGORITHM@@PEAPEAG@Z @ 0x1800A8A1C
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A83E4 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_GetWlanAuthStringValue(
        SystemSettings::DataModel::CWifiAdapterProperties *this,
        enum _DOT11_AUTH_ALGORITHM a2,
        unsigned __int16 **a3)
{
  int *Value; // rbx
  unsigned __int16 **v7; // r8
  unsigned int v8; // ecx
  wchar_t *v9; // rcx
  unsigned int ResourceStringById; // edi
  unsigned int v11; // edx
  __int64 v12; // rsi
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
        &asc_180390C80[479LL - v8],
        this);
  }
  *a3 = 0LL;
  switch ( a2 )
  {
    case DOT11_AUTH_ALGO_80211_OPEN:
      v9 = L"SystemSettings_Connections_WiFi_Auth80211Open";
      break;
    case DOT11_AUTH_ALGO_80211_SHARED_KEY:
      v9 = L"SystemSettings_Connections_Wifi_AuthSharedKey";
      break;
    case DOT11_AUTH_ALGO_WPA:
      v9 = L"SystemSettings_Connections_Wifi_AuthWpa";
      break;
    case DOT11_AUTH_ALGO_WPA_PSK:
      v9 = L"SystemSettings_Connections_Wifi_AuthWpaPsk";
      break;
    case DOT11_AUTH_ALGO_WPA_NONE:
      v9 = L"SystemSettings_Connections_Wifi_AuthWpaNone";
      break;
    case DOT11_AUTH_ALGO_RSNA:
      v9 = L"SystemSettings_Connections_Wifi_AuthRsna";
      break;
    case DOT11_AUTH_ALGO_RSNA_PSK:
      v9 = L"SystemSettings_Connections_Wifi_AuthRsnaPsk";
      break;
    default:
      v9 = L"SystemSettings_Connections_Wifi_AuthIhv";
      if ( a2 + 0x80000000 > 0x7FFFFFFF )
        v9 = L"SystemSettings_Connections_Wifi_AuthUnknown";
      break;
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v9, a3, v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_e8c0c17877743e2446daefecea9bd7ff_Traceguids,
      &asc_180390C80[v12],
      this,
      ResourceStringById,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return ResourceStringById;
}
