/*
 * XREFs of ?Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801630C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18011356C (-CreateInstance@CIMECommonLogic@@SAJPEAV-$CSingletonHelper@UIMENotification@@@DataModel@SystemSe.c)
 *     ?DeleteCHSHistory@@YAJXZ @ 0x180113AAC (-DeleteCHSHistory@@YAJXZ.c)
 *     ?NotifyResult@CIMECommonLogic@@QEAAXAEAUIMENotification@@@Z @ 0x180114D90 (-NotifyResult@CIMECommonLogic@@QEAAXAEAUIMENotification@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        HWND a2)
{
  _DWORD *Value; // rbx
  unsigned int v4; // ecx
  CIMECommonLogic *v5; // r14
  int Instance; // edi
  __int64 v7; // rax
  unsigned int v8; // edx
  __int64 v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  _DWORD TlsValue[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+44h] [rbp-3Ch]
  __int64 v14; // [rsp+50h] [rbp-30h]
  _DWORD *v15; // [rsp+58h] [rbp-28h]
  _QWORD v16[2]; // [rsp+60h] [rbp-20h] BYREF

  v14 = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    TlsValue[0] = 0;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB5u,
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
        0xB5u,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v4],
        this);
  }
  *((_BYTE *)this + 249) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038F220);
  v5 = 0LL;
  Instance = 0;
  v7 = qword_18044ED38;
  if ( !qword_18044ED38 )
  {
    Instance = CIMECommonLogic::CreateInstance((__int64)&g_CHSPinyinIMELogicSingleton, &GUID_NULL, &qword_18044ED38);
    if ( Instance < 0 )
      goto LABEL_14;
    v7 = qword_18044ED38;
  }
  v5 = (CIMECommonLogic *)v7;
LABEL_14:
  if ( Instance >= 0 )
  {
    memset(v16, 0, 12);
    Instance = DeleteCHSHistory();
    if ( Instance < 0 )
    {
      TlsValue[2] = 1;
      v13 = 0LL;
      v16[0] = 1LL;
      LODWORD(v16[1]) = 0;
    }
    CIMECommonLogic::NotifyResult(v5, (struct IMENotification *)v16);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xB6u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      this,
      Instance,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  return (unsigned int)Instance;
}
