/*
 * XREFs of ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C44F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801BD16C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801C2AC8 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801C4A1C (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstall::Invoke(
        SystemSettings::DataModel::COptionalFeaturesInstall *this,
        HWND a2)
{
  int *Value; // rax
  unsigned int v4; // ebx
  int *p_TlsValue; // r14
  unsigned int v6; // ecx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v8; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v9; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rsi
  _OWORD v12[2]; // [rsp+30h] [rbp-89h] BYREF
  __int128 v13; // [rsp+50h] [rbp-69h]
  __int128 v14; // [rsp+60h] [rbp-59h]
  __int128 v15; // [rsp+70h] [rbp-49h]
  __int64 v16; // [rsp+80h] [rbp-39h]
  _OWORD v17[5]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v18; // [rsp+E0h] [rbp+27h]
  DWORD v19; // [rsp+120h] [rbp+67h] BYREF
  int TlsValue; // [rsp+130h] [rbp+77h] BYREF
  _OWORD *v21; // [rsp+138h] [rbp+7Fh] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  v4 = 0;
  p_TlsValue = Value;
  if ( !Value )
  {
    v19 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        &asc_180326F40[479LL - v6],
        (char *)this - 32);
  }
  memset_0(v12, 0, 0x58uLL);
  *((_QWORD *)&v12[0] + 1) = *((_QWORD *)this + 27);
  *(_QWORD *)&v13 = *((_QWORD *)this + 24);
  LODWORD(v12[0]) = 3;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v17[0] = v12[0];
    v17[1] = v12[1];
    v17[2] = v13;
    v17[3] = v14;
    v17[4] = v15;
    v18 = v16;
    v8 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    v21 = v17;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
      (__int64)v8 + 40,
      &v21);
    v9 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v9);
    v4 = (*(__int64 (__fastcall **)(struct IOptionalFeaturesAdminHelper *, _QWORD, __int64))(*(_QWORD *)AdminHelper
                                                                                           + 32LL))(
           AdminHelper,
           *((_QWORD *)this + 24),
           7LL);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v4;
}
