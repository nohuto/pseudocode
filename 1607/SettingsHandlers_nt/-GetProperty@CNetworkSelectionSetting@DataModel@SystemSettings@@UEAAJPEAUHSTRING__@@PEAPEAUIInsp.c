/*
 * XREFs of ?GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009E330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1800A39DC (-_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4084 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::GetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  int inited; // edi
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  int RoamingList; // eax
  const unsigned __int16 *v12; // r8
  char v13; // cl
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  unsigned int v17; // edx
  __int64 v18; // r15
  int v20; // [rsp+28h] [rbp-50h]
  DWORD v21; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v23; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Cu,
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
        0x6Cu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v7],
        (char *)this - 64);
  }
  *a3 = 0LL;
  inited = SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues((SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64));
  if ( inited >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v9) )
    {
      RoamingList = SystemSettings::DataModel::CNetworkSelectionSetting::_GetRoamingList(
                      (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64),
                      a3);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FF38, v10) )
      {
        v13 = *((_BYTE *)this + 898);
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FD38, v12) )
      {
        v13 = *((_BYTE *)this + 900);
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FDE0, v14) )
      {
        v13 = *((_BYTE *)this + 901);
      }
      else
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FE10, v15) )
        {
          if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v16) )
          {
            inited = -2147024809;
            goto LABEL_26;
          }
          RoamingList = (*(__int64 (__fastcall **)(char *, struct IInspectable **))(*((_QWORD *)this - 8) + 16LL))(
                          (char *)this - 64,
                          a3);
          goto LABEL_24;
        }
        v13 = *((_BYTE *)this + 902);
      }
      RoamingList = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
    }
LABEL_24:
    inited = RoamingList;
  }
LABEL_26:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v20 = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Du,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v18],
      (char *)this - 64,
      v20,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)inited;
}
