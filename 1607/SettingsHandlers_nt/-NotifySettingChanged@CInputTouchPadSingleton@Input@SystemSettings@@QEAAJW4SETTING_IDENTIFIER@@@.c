/*
 * XREFs of ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801BAB08
 * Callers:
 *     ?SetValue@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC360 (-SetValue@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 *     ?SetValue@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC5E0 (-SetValue@CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 *     ?SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BD3F0 (-SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?SetValue@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BD670 (-SetValue@CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801B8760 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(__int64 a1, unsigned int a2)
{
  int *Value; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  v12 = a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x72u,
        &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::Input::g_InputTouchPadSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x72u,
        &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
        &asc_18034C6C0[479LL - v6],
        &SystemSettings::Input::g_InputTouchPadSingleton);
  }
  v7 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(v4);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&stru_180450608.Data1 + 24LL))(
           *(_QWORD *)&stru_180450608.Data1,
           a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x73u,
      &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
      &asc_18034C6C0[v9],
      &SystemSettings::Input::g_InputTouchPadSingleton,
      v11);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)v7;
}
