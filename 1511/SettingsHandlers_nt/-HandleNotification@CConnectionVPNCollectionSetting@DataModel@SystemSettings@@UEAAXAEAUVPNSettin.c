/*
 * XREFs of ?HandleNotification@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUVPNSettingNotificationItem@@@Z @ 0x180067260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18002DAB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?UpdateName@CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800681DC (-UpdateName@CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N@Z @ 0x18006828C (-_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N.c)
 *     ?_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180068FDC (-_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z @ 0x1800A24C4 (-GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CConnectionVPNCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CConnectionVPNCollectionSetting *this,
        LPCWSTR *a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  unsigned int j; // esi
  __int64 v8; // rax
  unsigned int i; // esi
  SystemSettings::DataModel::CConnectionVPNItemSetting *v10; // rcx
  __int64 v11; // rax
  unsigned int RasEntryProperties; // eax
  void *v13; // rsi
  unsigned int v14; // edx
  DWORD v15; // [rsp+78h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 192);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802F9600[479LL - v6],
        (char *)this - 192);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  switch ( *(_DWORD *)a2 )
  {
    case 0:
      pv = 0LL;
      RasEntryProperties = GetRasEntryProperties(0LL, a2[1], (struct tagRASENTRYW **)&pv);
      v13 = pv;
      if ( !RasEntryProperties && *((_DWORD *)pv + 874) == 2 )
        SystemSettings::DataModel::CConnectionVPNCollectionSetting::_AddVPNtoList(
          (SystemSettings::DataModel::CConnectionVPNCollectionSetting *)((char *)this - 192),
          0LL,
          (const unsigned __int16 *)a2[1],
          (const struct _GUID *)((char *)pv + 3508),
          0);
      pv = 0LL;
      CoTaskMemFree(v13);
      goto LABEL_36;
    case 1:
      SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList((SystemSettings::DataModel::CConnectionVPNCollectionSetting *)((char *)this - 192));
      goto LABEL_36;
    case 2:
      pv = 0LL;
      for ( i = 0; ; ++i )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    *((_QWORD *)this - 1),
                    i,
                    (volatile signed __int32 **)&pv) < 0 )
          break;
        v10 = (SystemSettings::DataModel::CConnectionVPNItemSetting *)pv;
        v11 = *((_QWORD *)pv + 34) - (_QWORD)a2[2];
        if ( !v11 )
          v11 = *((_QWORD *)pv + 35) - (_QWORD)a2[3];
        if ( !v11 )
        {
          *((_BYTE *)pv + 289) = 1;
          SystemSettings::DataModel::CConnectionVPNItemSetting::UpdateName(v10, (const unsigned __int16 *)a2[1]);
          goto LABEL_22;
        }
      }
      goto LABEL_22;
    case 4:
      pv = 0LL;
      for ( j = 0; ; ++j )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    *((_QWORD *)this - 1),
                    j,
                    (volatile signed __int32 **)&pv) < 0 )
          break;
        v8 = *((_QWORD *)pv + 34) - (_QWORD)a2[2];
        if ( !v8 )
          v8 = *((_QWORD *)pv + 35) - (_QWORD)a2[3];
        if ( !v8 )
        {
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
            *((_QWORD *)this - 1),
            j,
            0);
          break;
        }
      }
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
LABEL_36:
      v5 = (PVOID *)WPP_GLOBAL_Control;
      break;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x21u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 192);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x21u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802F9600[479LL - v14],
        (char *)this - 192);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
}
