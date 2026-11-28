/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x1800046E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_2c91a1e93509971ef437e83e1c4755e2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800064C0 (--$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800091E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sSS @ 0x180027FC0 (WPP_SF_sSS.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CSettingBase *a4)
{
  volatile signed __int32 *v5; // rbx
  _DWORD *Value; // rdi
  const wchar_t **v7; // rax
  const wchar_t *v8; // r8
  char *v9; // r14
  RTL_SRWLOCK *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  DWORD v14; // [rsp+30h] [rbp-88h] BYREF
  _DWORD TlsValue[6]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v16; // [rsp+50h] [rbp-68h]
  __int128 v17; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v18[4]; // [rsp+70h] [rbp-48h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(a4, L"Value");
  v5 = 0LL;
  v14 = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v14 = __g_tracingTlsSlot;
    Value = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  v7 = (const wchar_t **)*((_QWORD *)a4 + 9);
  if ( v7 )
    v8 = *v7;
  else
    v8 = L"Dynamic";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_sSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"QuickActionIsActive", (__int64)v8);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v18,
    L"QuickActionIsActive");
  v9 = (char *)a4 + 104;
  *(_QWORD *)&v16 = a4;
  v10 = (RTL_SRWLOCK *)((char *)a4 + 112);
  *((_QWORD *)&v16 + 1) = v18[0];
  AcquireSRWLockExclusive(v10);
  if ( *(_QWORD *)v9 )
  {
    v5 = *(volatile signed __int32 **)v9;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v9 + 12LL));
  }
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  if ( v5 )
  {
    v17 = v16;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_2c91a1e93509971ef437e83e1c4755e2_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
      &v17,
      v5,
      v9);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v5 + 24LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(
    &v14,
    v11,
    v12);
  return 0LL;
}
