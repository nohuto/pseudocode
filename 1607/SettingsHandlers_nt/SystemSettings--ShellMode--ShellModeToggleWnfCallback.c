/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x18000EB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$DoInvoke@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@Z @ 0x18000FC7C (--$DoInvoke@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sSS @ 0x18005D408 (WPP_SF_sSS.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CSettingBase *a4)
{
  int *Value; // rbx
  const wchar_t **v6; // rax
  const wchar_t *v7; // r8
  DWORD v9; // [rsp+30h] [rbp-50h] BYREF
  int TlsValue; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v12[4]; // [rsp+50h] [rbp-30h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(a4, L"Value");
  v9 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v9 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  v6 = (const wchar_t **)*((_QWORD *)a4 + 11);
  if ( v6 )
    v7 = *v6;
  else
    v7 = L"Dynamic";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_sSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"QuickActionIsActive", (__int64)v7);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v12,
    L"QuickActionIsActive");
  v11[1] = v12[0];
  v11[0] = a4;
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_>(
    (char *)a4 + 120,
    v11);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return 0LL;
}
