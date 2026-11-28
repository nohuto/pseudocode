/*
 * XREFs of ?GetSettingsCollection@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180066FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N@Z @ 0x18006828C (-_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N.c)
 *     ?GetRasEntries@@YAKPEAPEAUtagRASENTRYNAMEW@@PEAK@Z @ 0x1800A22C4 (-GetRasEntries@@YAKPEAPEAUtagRASENTRYNAMEW@@PEAK@Z.c)
 *     ?GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z @ 0x1800A24C4 (-GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CConnectionVPNCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CConnectionVPNCollectionSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  __int64 v4; // rsi
  __int64 v5; // r12
  unsigned int RasEntryProperties; // eax
  char *v7; // r14
  unsigned int v8; // edx
  struct tagRASENTRYNAMEW *v9; // rcx
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  DWORD v12; // [rsp+88h] [rbp+48h] BYREF
  struct tagRASENTRYNAMEW *v13; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802F9600[479LL - v3],
        this);
  }
  v13 = 0LL;
  LODWORD(pv) = 0;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 23));
  if ( !GetRasEntries(&v13, (unsigned int *)&pv) && (_DWORD)pv )
  {
    v4 = 0LL;
    v5 = (unsigned int)pv;
    do
    {
      pv = 0LL;
      RasEntryProperties = GetRasEntryProperties(
                             v13[v4].szPhonebookPath,
                             v13[v4].szEntryName,
                             (struct tagRASENTRYW **)&pv);
      v7 = (char *)pv;
      if ( !RasEntryProperties
        && (*((_DWORD *)pv + 874) == 2 || CompareStringOrdinal((LPCWCH)pv + 946, -1, L"vpn", -1, 1) == 2) )
      {
        SystemSettings::DataModel::CConnectionVPNCollectionSetting::_AddVPNtoList(
          this,
          (const unsigned __int16 *)v13[v4].szPhonebookPath,
          (const unsigned __int16 *)v13[v4].szEntryName,
          (const struct _GUID *)(v7 + 3508),
          v13[v4].dwFlags & 1);
      }
      pv = 0LL;
      CoTaskMemFree(v7);
      ++v4;
      --v5;
    }
    while ( v5 );
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        0,
        -2LL,
        Value);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802F9600[479LL - v8],
        this,
        0,
        -2LL,
        Value);
  }
  v9 = v13;
  v13 = 0LL;
  CoTaskMemFree(v9);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return 0LL;
}
