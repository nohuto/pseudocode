/*
 * XREFs of ?HandleNotification@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180109300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180093954 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18010C4D0 (-_UpdateLanguageDescription@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18012A8EC (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012BF28 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  const unsigned __int16 **v8; // r15
  CLanguageLogicSingleton *v9; // rcx
  CLanguageLogicSingleton *v10; // rcx
  unsigned int v11; // edx
  DWORD v12; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v14; // [rsp+88h] [rbp+20h]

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
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Au,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v7],
      this,
      *(_DWORD *)a2,
      -2LL);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *(int *)a2 < 8 )
    goto LABEL_24;
  if ( *(int *)a2 <= 9 )
    goto LABEL_18;
  if ( *(_DWORD *)a2 == 10 )
    goto LABEL_22;
  if ( *(int *)a2 <= 10 )
    goto LABEL_24;
  if ( *(int *)a2 <= 12 )
  {
LABEL_18:
    v8 = (const unsigned __int16 **)&this[30];
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
            &this[30].Ptr,
            *((_QWORD *)a2 + 1)) )
    {
LABEL_23:
      v5 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_24;
    }
    LODWORD(this[39].Ptr) = *((_DWORD *)a2 + 14);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)&stru_18038BF90);
    if ( *(_DWORD *)a2 == 11 && CLanguageLogicSingleton::IsPrimaryLanguage(v9, *v8) )
      CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(v10, *v8);
LABEL_22:
    SystemSettings::DataModel::CLangugeInstalledProfileSetting::_UpdateLanguageDescription((SystemSettings::DataModel::CLangugeInstalledProfileSetting *)this);
    goto LABEL_23;
  }
  if ( *(_DWORD *)a2 == 14 )
    goto LABEL_22;
LABEL_24:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x2Bu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0x2Bu,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v11],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
}
