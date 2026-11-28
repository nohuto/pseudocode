/*
 * XREFs of ?GetProperty@CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180066C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z @ 0x1800A5D0C (-GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z.c)
 *     ?CreateInstance@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@SAJPEBG0_NPEAPEAV123@@Z @ 0x1800A9AA0 (-CreateInstance@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@SAJPEBG0_NPEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CConnectionVPNItemSetting::GetProperty(
        SystemSettings::DataModel::CConnectionVPNItemSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  int NetworkConnectivity; // ebx
  const unsigned __int16 *v12; // r8
  struct IInspectable **v13; // r8
  struct IInspectable **v14; // rdx
  wchar_t *v15; // rcx
  int ResourceStringValue; // eax
  const WCHAR *v17; // rcx
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  struct IInspectable *v20; // rax
  unsigned int v21; // edx
  __int64 v22; // r12
  __int64 v24; // [rsp+28h] [rbp-28h]
  struct SystemSettings::DataModel::CVPNSettingsDynamicDatabase *v25; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h]
  int *v28; // [rsp+48h] [rbp-8h]
  DWORD v29; // [rsp+90h] [rbp+40h] BYREF
  struct IInspectable *v30; // [rsp+98h] [rbp+48h] BYREF

  v27 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      &asc_1802F9600[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  NetworkConnectivity = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9350, v7) )
  {
    NetworkConnectivity = GetNetworkConnectivity((const struct _GUID *)this + 17, (enum NLM_CONNECTIVITY *)&v30);
    if ( NetworkConnectivity >= 0 )
    {
      v14 = a3;
      if ( ((unsigned __int16)v30 & 0x440) != 0 )
      {
        v15 = L"SystemSettings_Connections_Connected";
LABEL_15:
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)v15,
                                v14,
                                v13);
LABEL_33:
        NetworkConnectivity = ResourceStringValue;
        goto LABEL_34;
      }
      if ( (_DWORD)v30 )
      {
        v15 = L"SystemSettings_Connections_Limited";
        goto LABEL_15;
      }
      v17 = &pszDefault;
LABEL_19:
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v17, v14);
      goto LABEL_33;
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F94A0, v12) )
    {
      v14 = a3;
      v17 = (const WCHAR *)*((_QWORD *)this + 31);
      goto LABEL_19;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v18) )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      NetworkConnectivity = SystemSettings::DataModel::CVPNSettingsDynamicDatabase::CreateInstance(
                              *((const unsigned __int16 **)this + 28),
                              *((const unsigned __int16 **)this + 31),
                              *((_BYTE *)this + 288),
                              &v25);
      if ( NetworkConnectivity >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        NetworkConnectivity = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CVPNSettingsDynamicDatabase *, GUID *, __int64 *))v25)(
                                v25,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                (__int64 *)&v30);
        if ( NetworkConnectivity >= 0 )
        {
          v20 = v30;
          v30 = 0LL;
          *a3 = v20;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9470, v19) )
      {
        v14 = a3;
        v15 = L"SystemSettings_Connections_VPN_ConfigDescription";
        goto LABEL_15;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F94B0, (const unsigned __int16 *)v13)
        && *((_QWORD *)this + 37) )
      {
        ResourceStringValue = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 37))(
                                *((_QWORD *)this + 37),
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                a3);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v24) = NetworkConnectivity;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      &asc_1802F9600[v22],
      this,
      v24);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return (unsigned int)NetworkConnectivity;
}
