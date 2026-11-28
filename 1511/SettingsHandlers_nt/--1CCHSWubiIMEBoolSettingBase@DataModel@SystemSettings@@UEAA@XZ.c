/*
 * XREFs of ??1CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18013519C
 * Callers:
 *     ??1CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18013550C (--1CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::_CCHSWubiIME_IsInvalidCodeWarningEnabled_::_1_::dtor$0 @ 0x180135679 (_SystemSettings--DataModel--CCHSWubiIME_IsInvalidCodeWarningEnabled--_CCHSWubiIME_IsInvalidCodeW.c)
 *     ??1CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801356A4 (--1CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::_CCHSWubiIME_IsRemainingCodeEnabled_::_1_::dtor$0 @ 0x180135811 (_SystemSettings--DataModel--CCHSWubiIME_IsRemainingCodeEnabled--_CCHSWubiIME_IsRemainingCodeEnab.c)
 *     ??1CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18013583C (--1CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::_CCHSWubiIME_IsSingleCharacterInputModeEnabled_::_1_::dtor$0 @ 0x1801359A9 (_SystemSettings--DataModel--CCHSWubiIME_IsSingleCharacterInputModeEnabled--_CCHSWubiIME_IsSingle.c)
 *     ??_ECCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A6E0 (--_ECCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::~CCHSWubiIMEBoolSettingBase(
        SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase *this)
{
  _QWORD *v2; // r14
  int *Value; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  DWORD v6; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v8; // [rsp+98h] [rbp+20h]

  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (_QWORD *)((char *)this + 184);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA3u,
        &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA3u,
        &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
        &asc_180312DB0[479LL - v4],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&g_CHSWubiIMELogicSingleton,
    v2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA4u,
        &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA4u,
        &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
        &asc_180312DB0[479LL - v5],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
