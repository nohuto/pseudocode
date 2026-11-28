/*
 * XREFs of ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x1800A6320 (-_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::SetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // r14
  unsigned int v14; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  int *v17; // [rsp+40h] [rbp-28h]
  DWORD v18; // [rsp+88h] [rbp+20h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Eu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 64);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Eu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v8],
        (char *)this - 64);
  }
  v9 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) && a3 )
  {
    v10 = SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
            (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64),
            a3);
    v9 = v10;
    if ( v10 < 0 )
    {
      if ( !*((_BYTE *)this + 901) )
      {
        *((_BYTE *)this + 901) = 1;
        goto LABEL_19;
      }
    }
    else
    {
      if ( v10 != 1 )
      {
        *((_BYTE *)this + 902) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038FE10);
      }
      if ( *((_BYTE *)this + 901) )
      {
        *((_BYTE *)this + 901) = 0;
LABEL_19:
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038FDE0);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Fu,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v12],
      (char *)this - 64,
      v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v9;
}
