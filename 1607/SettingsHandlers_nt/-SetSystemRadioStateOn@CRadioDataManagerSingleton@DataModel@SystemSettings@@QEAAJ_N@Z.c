/*
 * XREFs of ?SetSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1801D4B14
 * Callers:
 *     ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801D4CB0 (-SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::SetSystemRadioStateOn(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        unsigned __int8 a2)
{
  SystemSettings::DataModel::CRadioDataManagerSingleton **Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int InitResult; // esi
  unsigned int v7; // edx
  __int64 v8; // rdi
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+28h] [rbp-40h]
  SystemSettings::DataModel::CRadioDataManagerSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+80h] [rbp+18h] BYREF
  SystemSettings::DataModel::CRadioDataManagerSingleton **v14; // [rsp+88h] [rbp+20h]

  TlsValue = this;
  Value = (SystemSettings::DataModel::CRadioDataManagerSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    v11 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Eu,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v5],
      &SystemSettings::DataModel::g_RadioDataManagerSingleton,
      v11,
      -2LL);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
  if ( InitResult >= 0 )
    InitResult = (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)qword_1804510E8 + 48LL))(
                   qword_1804510E8,
                   a2 != 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    LODWORD(v10) = InitResult;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Fu,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v8],
      &SystemSettings::DataModel::g_RadioDataManagerSingleton,
      v10);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)InitResult;
}
