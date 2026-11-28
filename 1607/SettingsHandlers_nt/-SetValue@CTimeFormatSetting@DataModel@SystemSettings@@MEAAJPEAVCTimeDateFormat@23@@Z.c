/*
 * XREFs of ?SetValue@CTimeFormatSetting@DataModel@SystemSettings@@MEAAJPEAVCTimeDateFormat@23@@Z @ 0x1800F9A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180065010 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeFormatSetting::SetValue(
        SystemSettings::DataModel::CTimeFormatSetting *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v6; // ecx
  __int64 v7; // rbx
  unsigned int v8; // esi
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax
  unsigned int v11; // edx
  __int64 v12; // r14
  unsigned int v14; // [rsp+28h] [rbp-30h]
  DWORD v15; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_be1f7b861ffc3e10fddc2f0ae1737eb0_Traceguids,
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
        &WPP_be1f7b861ffc3e10fddc2f0ae1737eb0_Traceguids,
        &asc_180397480[479LL - v6],
        this);
  }
  v7 = *((_QWORD *)this + 10);
  v8 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  if ( SetLocaleInfoW(0x400u, *(_DWORD *)(v7 + 16), StringRawBuffer) )
  {
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton);
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"intl");
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_be1f7b861ffc3e10fddc2f0ae1737eb0_Traceguids,
      &asc_180397480[v12],
      this,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v8;
}
