/*
 * XREFs of ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009F500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?RemoveAt@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAX_K0@Z @ 0x1800A0414 (-RemoveAt@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCE.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1898 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A705C (-_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800B09A8 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::Invoke(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        HWND a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // rdi
  int *Value; // rbx
  unsigned int v4; // edx
  int updated; // esi
  unsigned int v6; // edx
  int v8; // [rsp+30h] [rbp-58h] BYREF
  int TlsValue; // [rsp+38h] [rbp-50h] BYREF
  int *p_TlsValue; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-40h]
  int *v12; // [rsp+50h] [rbp-38h]
  DWORD v15; // [rsp+A0h] [rbp+18h] BYREF
  int v16; // [rsp+A8h] [rbp+20h]

  v11 = -2LL;
  v2 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)v2 - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v4],
        (char *)v2 - 32);
  }
  updated = SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput((SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 - 32));
  if ( updated >= 0 )
  {
    updated = ApplyMbnProfile(
                *((_BYTE *)v2 + 212),
                (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 + 848),
                (const struct _GUID *)((char *)v2 + 232));
    if ( updated >= 0 )
    {
      if ( *((_QWORD *)v2 + 103) )
      {
        try
        {
          ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::RemoveAt(
            (char *)v2 + 816,
            *((_QWORD *)v2 + 103) - 1LL);
        }
        catch ( ATL::CAtlException v8 )
        {
          v16 = v8;
          v2 = this;
          Value = p_TlsValue;
          updated = v8;
        }
        if ( updated >= 0 )
        {
          updated = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList((SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 - 32));
          if ( updated >= 0 )
          {
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v2, (const WCHAR *)&stru_18038FA60);
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v2, (const WCHAR *)&stru_18038FA88);
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v2, (const WCHAR *)&stru_18038FAD0);
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x57u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)v2 - 32,
        updated);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x57u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v6],
        (char *)v2 - 32,
        updated);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)updated;
}
