/*
 * XREFs of ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009DAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x18009CAB0 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x18009D618 (-GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x18009D830 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A3F00 (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1800A69C8 (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetProperty(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  int inited; // edi
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  int PossibleValues; // eax
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  char v21; // cl
  __int64 v22; // rax
  SystemSettings::DataModel::CAccessPointListSetting *v23; // rcx
  const WCHAR *v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r12
  int v28; // [rsp+28h] [rbp-50h]
  DWORD v29; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v31; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v31 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v7],
        (char *)this - 32);
  }
  *a3 = 0LL;
  inited = SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  if ( inited < 0 || *((_QWORD *)this + 27) >= *((_QWORD *)this + 103) )
    goto LABEL_34;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v9) )
  {
    PossibleValues = SystemSettings::DataModel::CAccessPointListSetting::GetPossibleValues(
                       (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32),
                       a3);
LABEL_33:
    inited = PossibleValues;
    goto LABEL_34;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v10) )
  {
    PossibleValues = (*(__int64 (__fastcall **)(char *, struct IInspectable **))(*((_QWORD *)this - 4) + 16LL))(
                       (char *)this - 32,
                       a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038F988, v12) )
  {
    PossibleValues = SystemSettings::DataModel::CAccessPointListSetting::GetPossibleAuthenticationValues(
                       (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32),
                       a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FA60, v13)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FA50, v14) )
  {
    v24 = **(const WCHAR ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                               (_QWORD *)this + 102,
                               *((_QWORD *)this + 27));
    goto LABEL_32;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FA88, v15)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FA70, v16) )
  {
    v24 = *(const WCHAR **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                         (_QWORD *)this + 102,
                                         *((_QWORD *)this + 27))
                          + 24LL);
LABEL_32:
    PossibleValues = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FAD0, v17)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FAA0, v18) )
  {
    v22 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
            (_QWORD *)this + 102,
            *((_QWORD *)this + 27));
    PossibleValues = SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                       v23,
                       (const enum MBN_AUTH_PROTOCOL *)(*(_QWORD *)v22 + 96LL),
                       a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038FB10, v19) )
  {
    v21 = *((_BYTE *)this + 210);
LABEL_26:
    PossibleValues = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038F298, v20) )
  {
    v21 = 0;
    goto LABEL_26;
  }
LABEL_34:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v25 = 5 * *Value;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    v28 = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Du,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v26],
      (char *)this - 32,
      v28,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return (unsigned int)inited;
}
