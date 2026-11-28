/*
 * XREFs of ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D75F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D7C28 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D7F4C (-IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::GetProperty(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v8; // ecx
  int ResourceStringById; // ebx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const WCHAR *v12; // rcx
  const unsigned __int16 *v13; // r8
  _WORD *v14; // rax
  int UInt32; // eax
  unsigned __int16 **v16; // r8
  SystemSettings::DataModel::CLockdownAppSetting *v17; // rcx
  unsigned int v18; // ecx
  unsigned int v19; // edx
  __int64 v20; // r12
  int v22; // [rsp+28h] [rbp-28h]
  unsigned __int16 *v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  DWORD v26; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v26 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_5815be845631381240481229f11b56aa_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_5815be845631381240481229f11b56aa_Traceguids,
        &asc_1803B4530[479LL - v8],
        this);
  }
  *a3 = 0LL;
  ResourceStringById = SystemSettings::DataModel::CLockdownAppSetting::InitializeFromWMI(this);
  if ( ResourceStringById >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B48C8, v10) )
    {
      if ( *((_QWORD *)this + 33) )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 33);
        ResourceStringById = 0;
        *a3 = (struct IInspectable *)*((_QWORD *)this + 33);
        goto LABEL_28;
      }
      v12 = (const WCHAR *)&stru_1803445C0;
      goto LABEL_17;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398980, v11) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038BF38, v13) )
      {
        ResourceStringById = -2147024809;
        goto LABEL_28;
      }
      if ( *((_QWORD *)this + 33) )
        v18 = *((_DWORD *)this + 68);
      else
        v18 = SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(v17) ? 0xFFFFFF : 0;
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v18, a3);
      goto LABEL_26;
    }
    v14 = (_WORD *)*((_QWORD *)this + 35);
    if ( v14 && *v14 )
    {
      v12 = (const WCHAR *)*((_QWORD *)this + 35);
LABEL_17:
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
LABEL_26:
      ResourceStringById = UInt32;
      goto LABEL_28;
    }
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Lockdown_App_InvalidItemDescription",
                           &v23,
                           v16);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v23, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
LABEL_28:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *p_TlsValue;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    v22 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_5815be845631381240481229f11b56aa_Traceguids,
      &asc_1803B4530[v20],
      this,
      v22);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return (unsigned int)ResourceStringById;
}
