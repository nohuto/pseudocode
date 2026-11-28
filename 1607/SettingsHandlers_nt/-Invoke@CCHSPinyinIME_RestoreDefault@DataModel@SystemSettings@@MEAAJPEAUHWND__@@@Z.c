/*
 * XREFs of ?Invoke@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180166DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *this,
        HWND a2)
{
  int *Value; // rbx
  const char *v4; // rdx
  unsigned int v5; // ecx
  int v6; // esi
  unsigned int v7; // ecx
  __int64 v8; // rdi
  int v10; // [rsp+28h] [rbp-58h]
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v12[12]; // [rsp+38h] [rbp-48h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  int *v15; // [rsp+58h] [rbp-28h]
  _BYTE v16[12]; // [rsp+60h] [rbp-20h] BYREF

  v14 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  v4 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBDu,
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
        0xBDu,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v5],
        this);
  }
  *((_BYTE *)this + 249) = 0;
  *(_DWORD *)v16 = 9;
  *(_QWORD *)&v16[4] = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 32) + 8LL))(*((_QWORD *)this + 32), v4);
  if ( v6 < 0 )
  {
    *(_DWORD *)v12 = 10;
    *(_QWORD *)&v12[4] = 0LL;
    *(_QWORD *)v16 = 10LL;
    *(_DWORD *)&v16[8] = 0;
  }
  *(_QWORD *)v12 = v16;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    (__int64 **)v12);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBEu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v8],
      this,
      v10,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  return (unsigned int)v6;
}
