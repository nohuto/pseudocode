/*
 * XREFs of ?get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180078680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?_GetTetheringEntitlementFailureReason@CInternetSharingError@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180077E80 (-_GetTetheringEntitlementFailureReason@CInternetSharingError@DataModel@SystemSettings@@AEAAJPEAP.c)
 *     WPP_SF_sL @ 0x180078EB4 (WPP_SF_sL.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingError::get_Description(
        SystemSettings::DataModel::CInternetSharingError *this,
        HSTRING *a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // ecx
  __int64 v8; // rdi
  char v9; // al
  int v10; // r8d
  int ResourceStringById; // edi
  int v12; // eax
  HSTRING *v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  wchar_t *v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rsi
  DWORD v24; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v26; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v6 = 5 * *Value;
      if ( v6 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xA2u,
          &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          (char *)this - 32);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xA2u,
          &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
          &asc_1802FB8C0[479LL - v6],
          (char *)this - 32);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 8) != 0 )
    {
      v7 = 5 * (*Value + 1);
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      v9 = SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton);
      WPP_SF_sL(*((_QWORD *)WPP_GLOBAL_Control + 2), 163, v10, (unsigned int)&asc_1802FB8C0[v8], v9);
    }
  }
  ResourceStringById = 0;
  *a2 = 0LL;
  v12 = SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton);
  if ( !v12 )
  {
LABEL_37:
    v20 = 0LL;
    goto LABEL_38;
  }
  v14 = v12 - 2;
  if ( !v14 )
  {
    v20 = L"SystemSettings_Connections_InternetSharing_Error_NoWiFiRadio_Alternate";
    if ( !*((_BYTE *)this + 185) )
      v20 = L"SystemSettings_Connections_InternetSharing_Error_NoWiFiRadio";
    goto LABEL_40;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v20 = L"SystemSettings_Connections_InternetSharing_Error_NoMobileBroadbandNetwork";
    goto LABEL_40;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v20 = L"SystemSettings_Connections_InternetSharing_Error_ProviderDisabledSharing";
LABEL_40:
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v20, a2, v13);
    goto LABEL_41;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        if ( v19 == 2 )
          v20 = L"SystemSettings_Connections_InternetSharing_EntitlementCheckTimedOut";
        else
          v20 = L"SystemSettings_Connections_InternetSharing_Error_Generic";
      }
      else
      {
        v20 = L"SystemSettings_Connections_InternetSharing_Error_AccessDenied";
      }
    }
    else
    {
      v20 = L"SystemSettings_Connections_InternetSharing_Error_MissingApp";
    }
    goto LABEL_40;
  }
  ResourceStringById = SystemSettings::DataModel::CInternetSharingError::_GetTetheringEntitlementFailureReason(
                         (SystemSettings::DataModel::CInternetSharingError *)((char *)this - 32),
                         a2);
  if ( ResourceStringById >= 0 && *a2 )
    goto LABEL_37;
  v20 = L"SystemSettings_Connections_InternetSharing_Error_ProviderDisabledSharing";
LABEL_38:
  if ( ResourceStringById >= 0 && v20 )
    goto LABEL_40;
LABEL_41:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xA4u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v22],
      (char *)this - 32,
      ResourceStringById,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)ResourceStringById;
}
