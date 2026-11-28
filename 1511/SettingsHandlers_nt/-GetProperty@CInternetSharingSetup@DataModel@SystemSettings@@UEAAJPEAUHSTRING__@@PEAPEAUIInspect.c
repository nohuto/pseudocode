/*
 * XREFs of ?GetProperty@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180072650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x180072390 (-GetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?GetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x1800723EC (-GetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?GetNumConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ @ 0x180072608 (-GetNumConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSetup::GetProperty(
        SystemSettings::DataModel::CInternetSharingSetup *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  _RTL_CRITICAL_SECTION *v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *InternetSharingSsid; // rax
  int String; // ebx
  const HSTRING__ *v13; // rdx
  _RTL_CRITICAL_SECTION *v14; // rcx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *InternetSharingPasskey; // rax
  const unsigned __int16 *v17; // r8
  char v18; // cl
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  _RTL_CRITICAL_SECTION *v21; // rcx
  const unsigned __int16 *v22; // r8
  int ResourceStringValue; // eax
  unsigned __int16 *v24; // r8
  wchar_t *v25; // rcx
  unsigned int v26; // edx
  __int64 v27; // r14
  int v29; // [rsp+28h] [rbp-40h]
  DWORD v30; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Au,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Au,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v8],
        this);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAAF0, v7) )
  {
    InternetSharingSsid = SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingSsid(v9);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)InternetSharingSsid, a3);
    if ( String >= 0 )
    {
      *((_BYTE *)this + 224) = 0;
      byte_1803A14E4 = 0;
      v13 = &stru_1802FAA20;
LABEL_16:
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v13);
      goto LABEL_49;
    }
    goto LABEL_49;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAAC8, v10) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAA20, v15) )
    {
      v18 = byte_1803A14E4;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FA9E0, v17) )
    {
      v18 = BYTE6(qword_1803A14DC);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAA88, v19) )
    {
      v18 = HIBYTE(qword_1803A14DC);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAA58, v20) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAB80, v22) )
        {
          v25 = L"SystemSettings_Connections_InternetSharingSetup_Header";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAC08, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharingSetup_SubHeader";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FACA8, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharingSetup_NetworkNameLabel";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAD60, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharingSetup_NetworkPassphraseLabel";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAE00, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharingSetup_Save";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAE80, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharingSetup_Cancel";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAF20, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharing_DialogError_SsidLength";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAFF0, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharing_DialogError_PasswordLength";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FB0D0, v24) )
        {
          v25 = L"SystemSettings_Connections_InternetSharing_DialogError_PasswordBadChars";
        }
        else
        {
          if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FB1C0, v24) )
          {
            String = -2147467263;
            goto LABEL_49;
          }
          v25 = L"SystemSettings_Connections_InternetSharing_Error_DisconnectAllConnectedDevices";
        }
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)v25,
                                a3,
                                (struct IInspectable **)v24);
        goto LABEL_26;
      }
      v18 = (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::GetNumConnectedStations(v21) != 0;
    }
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v18, a3);
LABEL_26:
    String = ResourceStringValue;
    goto LABEL_49;
  }
  InternetSharingPasskey = SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingPasskey(v14);
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)InternetSharingPasskey, a3);
  if ( String >= 0 )
  {
    *((_BYTE *)this + 225) = 0;
    HIWORD(qword_1803A14DC) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FA9E0);
    v13 = &stru_1802FAA88;
    goto LABEL_16;
  }
LABEL_49:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v26 = 5 * *Value;
    if ( v26 > 0x1E1 )
      v27 = 0LL;
    else
      v27 = 479LL - v26;
    v29 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x8Bu,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v27],
      this,
      v29,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)String;
}
