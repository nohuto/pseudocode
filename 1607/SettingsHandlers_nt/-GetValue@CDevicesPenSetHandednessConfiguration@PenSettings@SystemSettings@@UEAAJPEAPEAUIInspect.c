/*
 * XREFs of ?GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C5D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801C61EC (-IsUiLanguageRtl@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::GetValue(
        SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // edx
  BOOL v6; // edi
  struct IInspectable **v7; // r8
  const char *v8; // r9
  signed int LastError; // eax
  int ResourceStringValue; // edi
  const wchar_t *v11; // rcx
  unsigned int v12; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-38h]
  int *v17; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  BOOL pvParam; // [rsp+88h] [rbp+10h] BYREF
  DWORD v20; // [rsp+90h] [rbp+18h] BYREF
  int v21; // [rsp+98h] [rbp+20h]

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
        &WPP_b0e4ed5d6776370bfd16011f334c7b17_Traceguids,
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
        &WPP_b0e4ed5d6776370bfd16011f334c7b17_Traceguids,
        &asc_1803B2010[479LL - v5],
        this);
  }
  *a2 = 0LL;
  pvParam = 1;
  v6 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
  try
  {
    if ( IsUiLanguageRtl() )
      pvParam = !pvParam;
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
            v8);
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
  if ( ResourceStringValue >= 0 )
  {
LABEL_18:
    v11 = L"SystemSettings_Devices_Pen_RightHanded";
    if ( !pvParam )
      v11 = L"SystemSettings_Devices_Pen_LeftHanded";
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v11, a2, v7);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          &WPP_b0e4ed5d6776370bfd16011f334c7b17_Traceguids,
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
          &WPP_b0e4ed5d6776370bfd16011f334c7b17_Traceguids,
          &asc_1803B2010[479LL - v12],
          this,
          ResourceStringValue);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)ResourceStringValue);
  }
  if ( Value )
    --*Value;
LABEL_30:
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)ResourceStringValue;
}
