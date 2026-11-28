/*
 * XREFs of ?GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801932D0 (-IsUiLanguageRtl@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::GetValue(
        SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // edx
  BOOL v6; // edi
  _BOOL8 v7; // rcx
  struct IInspectable **v8; // r8
  signed int LastError; // eax
  unsigned int ResourceStringValue; // edi
  wchar_t *v11; // rcx
  unsigned int v12; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-38h]
  int *v17; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  BOOL pvParam; // [rsp+88h] [rbp+10h] BYREF
  DWORD v20; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+20h]

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_707042ab6dbce11c19232b2f4871de40_Traceguids,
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
        &WPP_707042ab6dbce11c19232b2f4871de40_Traceguids,
        &asc_180320CE0[479LL - v5],
        this);
  }
  *a2 = 0LL;
  pvParam = 1;
  v6 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
  try
  {
    if ( IsUiLanguageRtl() )
    {
      v7 = !pvParam;
      pvParam = !pvParam;
    }
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException((wil *)v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
      (const char *)v21);
    if ( p_TlsValue )
      --*p_TlsValue;
    ResourceStringValue = v21;
    goto LABEL_30;
  }
  if ( v6 )
    goto LABEL_18;
  LastError = GetLastError();
  ResourceStringValue = LastError;
  if ( LastError > 0 )
    ResourceStringValue = (unsigned __int16)LastError | 0x80070000;
  if ( (ResourceStringValue & 0x80000000) == 0 )
  {
LABEL_18:
    v11 = L"SystemSettings_Devices_Pen_RightHanded";
    if ( !pvParam )
      v11 = L"SystemSettings_Devices_Pen_LeftHanded";
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a2, v8);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          &WPP_707042ab6dbce11c19232b2f4871de40_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this,
          ResourceStringValue);
      else
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          &WPP_707042ab6dbce11c19232b2f4871de40_Traceguids,
          &asc_180320CE0[479LL - v12],
          this,
          ResourceStringValue);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      40LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
      (const char *)ResourceStringValue);
  }
  if ( Value )
    --*Value;
LABEL_30:
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return ResourceStringValue;
}
