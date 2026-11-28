/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18015647C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180161110 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$Make@VCCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@@12@XZ @ 0x18013E920 (--$Make@VCCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  unsigned int v6; // esi
  struct SystemSettings::DataModel::ISettingItem *v7; // rax
  unsigned int v8; // edx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h]
  const unsigned __int16 *v13; // [rsp+80h] [rbp+38h] BYREF
  DWORD v14; // [rsp+88h] [rbp+40h] BYREF
  int TlsValue; // [rsp+90h] [rbp+48h] BYREF
  int *v16; // [rsp+98h] [rbp+50h]

  v13 = a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17Eu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v5],
      &stru_1803A1AE0);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory>((__int64 *)&v13);
  if ( v13 )
  {
    v6 = 0;
    *((_QWORD *)v13 + 30) = &stru_1803A1AE0;
    v7 = (struct SystemSettings::DataModel::ISettingItem *)v13;
    v13 = 0LL;
    *a2 = v7;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v12) = v6;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17Fu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      v12);
  }
  v10 = (__int64)v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v6;
}
