/*
 * XREFs of ?_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800F2660
 * Callers:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800F2820 (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

unsigned __int8 __fastcall SystemSettings::DataModel::CKeyboardSetting::_GetValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned __int8 v4; // di
  unsigned int v5; // ecx
  __int64 v6; // rax
  const WCHAR *v7; // r15
  int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  DWORD *pcbData; // [rsp+28h] [rbp-8h]
  int pvData; // [rsp+70h] [rbp+40h] BYREF
  DWORD v14; // [rsp+78h] [rbp+48h] BYREF
  DWORD v15; // [rsp+80h] [rbp+50h] BYREF
  int TlsValue; // [rsp+88h] [rbp+58h] BYREF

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
  v4 = 1;
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_af339c833fd537f540da071418666b15_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_af339c833fd537f540da071418666b15_Traceguids,
        &asc_180396070[479LL - v5],
        this);
  }
  v6 = *((_QWORD *)this + 10);
  pvData = 1;
  v14 = 4;
  v7 = *(const WCHAR **)(v6 + 24);
  if ( SHGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", v7, 0LL, &pvData, &v14)
    && (pvData = 1,
        v14 = 4,
        SHGetValueW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\TabletTip\\1.7", v7, 0LL, &pvData, &v14)) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 10) + 40LL) )
    {
      pvData = 1;
      goto LABEL_16;
    }
    v8 = 0;
    pvData = 0;
  }
  else
  {
    v8 = pvData;
  }
  if ( !v8 )
    v4 = 0;
LABEL_16:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(pcbData) = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_af339c833fd537f540da071418666b15_Traceguids,
      &asc_180396070[v10],
      this,
      pcbData);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v4;
}
