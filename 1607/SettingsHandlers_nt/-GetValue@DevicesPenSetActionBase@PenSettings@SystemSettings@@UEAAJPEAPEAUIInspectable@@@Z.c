/*
 * XREFs of ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C24D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YAPEBGW4PenClickOverride@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801BEBC8 (--$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@System.c)
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x1801BFD1C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C16C8 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801C2114 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801C37D8 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801C7AF4 (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     SHRegSubKeyExistsW @ 0x1802853A8 (SHRegSubKeyExistsW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::GetValue(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        struct IInspectable **a2)
{
  struct IInspectable **v2; // rsi
  struct IInspectable ***Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // r15d
  struct IInspectable **v10; // r8
  const WCHAR *v11; // rax
  const char *v12; // r9
  const char *v13; // r9
  unsigned int v14; // esi
  __int64 v15; // r9
  __int64 v16; // rdx
  int ResourceStringValue; // eax
  RTL_SRWLOCK *Instance; // rax
  unsigned int v19; // edx
  __int64 v20; // r12
  int TlsValue; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h] BYREF
  const wchar_t *v24; // [rsp+40h] [rbp-58h] BYREF
  const WCHAR *v25; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  struct IInspectable ***v27; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v29; // [rsp+A0h] [rbp+8h] BYREF
  struct IInspectable **v30; // [rsp+A8h] [rbp+10h] BYREF
  DWORD v31; // [rsp+B0h] [rbp+18h] BYREF
  struct IInspectable ***p_TlsValue; // [rsp+B8h] [rbp+20h] BYREF

  v30 = a2;
  v26 = -2LL;
  v2 = a2;
  Value = (struct IInspectable ***)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v31 = -1;
  if ( !Value )
  {
    Value = (struct IInspectable ***)&TlsValue;
    p_TlsValue = (struct IInspectable ***)&TlsValue;
    TlsValue = 0;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v27 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        &asc_1803B1D80[479LL - v5],
        this);
    v2 = v30;
  }
  *v2 = 0LL;
  v30 = 0LL;
  v23 = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 50),
    &v30,
    &v23,
    &v24);
  v29 = -1;
  SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v30, (const WCHAR *)L"Override", &v29);
  v7 = v29;
  if ( v29 != -1 )
  {
    if ( v29 == 4 )
      v7 = 0;
    if ( v7 == 6 )
    {
      if ( SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled() )
        goto LABEL_42;
      v7 = 0;
    }
    if ( !v7 )
    {
      if ( (unsigned int)SHRegSubKeyExistsW(v6, v23) )
      {
        v11 = (const WCHAR *)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_DeviceDefault";
        goto LABEL_21;
      }
    }
LABEL_42:
    try
    {
      v11 = (const WCHAR *)SystemSettings::PenSettings::FindResourceTagFromEnum<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
                             v7,
                             (__int64)v24);
      v25 = v11;
    }
    catch ( ... )
    {
      LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x1F8,
                       (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                       v12);
      goto LABEL_38;
    }
    goto LABEL_21;
  }
  v7 = 5;
  try
  {
    v11 = (const WCHAR *)SystemSettings::PenSettings::FindResourceTagFromEnum<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
                           5,
                           (__int64)v24);
    v25 = v11;
  }
  catch ( ... )
  {
    LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x203,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                     v13);
LABEL_38:
    if ( p_TlsValue )
      --*(_DWORD *)p_TlsValue;
    v14 = (unsigned int)v30;
    goto LABEL_41;
  }
LABEL_21:
  if ( !v11 )
  {
    v14 = -2147418113;
    v15 = 2147549183LL;
    v16 = 517LL;
    goto LABEL_23;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v11, v2, v10);
  v14 = ResourceStringValue;
  if ( ResourceStringValue < 0 )
  {
    v15 = (unsigned int)ResourceStringValue;
    v16 = 518LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)v15);
    if ( Value )
      --*(_DWORD *)Value;
    goto LABEL_41;
  }
  if ( !*((_BYTE *)this + 208) )
  {
    *((_DWORD *)this + 51) = v7;
    LODWORD(v30) = *((_DWORD *)this + 50);
    HIDWORD(v30) = v7;
    Instance = (RTL_SRWLOCK *)SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
    p_TlsValue = &v30;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
      Instance,
      &p_TlsValue);
    *((_BYTE *)this + 208) = 1;
  }
  SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(*((unsigned int *)this + 50), v29);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *(_DWORD *)Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
      &asc_1803B1D80[v20],
      this,
      0);
  }
  if ( Value )
    --*(_DWORD *)Value;
  v14 = 0;
LABEL_41:
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return v14;
}
