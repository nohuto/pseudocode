/*
 * XREFs of ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007CB50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x18007B974 (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x18007C670 (-GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x18007C890 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800831E0 (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x180085FA4 (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetProperty(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rdi
  unsigned int v7; // ecx
  int inited; // ebx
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
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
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
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802FC0C0[479LL - v7],
        (char *)this - 32);
  }
  *a3 = 0LL;
  inited = SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  if ( inited < 0 || *((_QWORD *)this + 25) >= *((_QWORD *)this + 101) )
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD238, v12) )
  {
    PossibleValues = SystemSettings::DataModel::CAccessPointListSetting::GetPossibleAuthenticationValues(
                       (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32),
                       a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD310, v13)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD300, v14) )
  {
    v24 = **(const WCHAR ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                               (_QWORD *)this + 100,
                               *((_QWORD *)this + 25));
    goto LABEL_32;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD338, v15)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD320, v16) )
  {
    v24 = *(const WCHAR **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                         (_QWORD *)this + 100,
                                         *((_QWORD *)this + 25))
                          + 24LL);
LABEL_32:
    PossibleValues = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD380, v17)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD350, v18) )
  {
    v22 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
            (_QWORD *)this + 100,
            *((_QWORD *)this + 25));
    PossibleValues = SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                       v23,
                       (const enum MBN_AUTH_PROTOCOL *)(*(_QWORD *)v22 + 96LL),
                       a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD3C0, v19) )
  {
    v21 = *((_BYTE *)this + 194);
LABEL_26:
    PossibleValues = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
    goto LABEL_33;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB48, v20) )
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
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802FC0C0[v26],
      (char *)this - 32,
      v28,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return (unsigned int)inited;
}
