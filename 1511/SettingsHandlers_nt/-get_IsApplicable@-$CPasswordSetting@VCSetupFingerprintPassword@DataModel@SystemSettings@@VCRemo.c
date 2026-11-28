/*
 * XREFs of ?get_IsApplicable@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EE080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x1800300C8 (WPP_SF_sqdl.c)
 *     ?_Initialize@?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@AEAAJXZ @ 0x1801EBD1C (-_Initialize@-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFin.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::get_IsApplicable(
        __int64 a1,
        _BYTE *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int v6; // ebx
  unsigned int v7; // edx
  __int64 v8; // r14
  int v10; // [rsp+28h] [rbp-60h]
  int v11; // [rsp+30h] [rbp-58h]
  DWORD v12; // [rsp+98h] [rbp+10h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+18h] BYREF
  int *v14; // [rsp+A8h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v5],
        a1);
  }
  *a2 = 0;
  v6 = SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::_Initialize(a1);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 224) + 80LL))(*(_QWORD *)(a1 + 224), a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v11 = (unsigned __int8)*a2;
    v10 = v6;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x35u,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v8],
      a1,
      v10,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v6;
}
