/*
 * XREFs of ?DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18015BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015A08C (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // r8d
  unsigned int v5; // edx
  __int64 v6; // rdi
  int v7; // [rsp+28h] [rbp-40h]
  DWORD v8; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v10; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v8 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v8 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE7u,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE7u,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v3],
        this);
  }
  v4 = SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::DoGetValue(this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v7 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE8u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v6],
      this,
      v7,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v8);
}
