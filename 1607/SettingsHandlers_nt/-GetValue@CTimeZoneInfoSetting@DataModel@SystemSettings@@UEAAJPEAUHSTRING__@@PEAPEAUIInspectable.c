/*
 * XREFs of ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FB2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800FAFB8 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800FB020 (-GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  int *p_TlsValue; // rbx
  unsigned int v9; // ecx
  _RTL_CRITICAL_SECTION *v10; // rcx
  const unsigned __int16 *v11; // r8
  const WCHAR *CurrentTimeZoneDisplayName; // rax
  unsigned int String; // esi
  CTimeZoneLogicSingleton *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rdi
  unsigned int v18; // [rsp+28h] [rbp-30h]
  DWORD v19; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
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
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        &asc_180397730[479LL - v9],
        this);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    CurrentTimeZoneDisplayName = CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(v10);
    String = SystemSettings::DataModel::PropValueHelper::CreateString(CurrentTimeZoneDisplayName, a3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 264LL))(
      this,
      this);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v11) )
  {
    String = CTimeZoneLogicSingleton::GetTimeZoneStringVector(v14, a3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 264LL))(
      this,
      this);
  }
  else
  {
    String = -2147024809;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *p_TlsValue;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v18 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
      &asc_180397730[v16],
      this,
      v18);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return String;
}
