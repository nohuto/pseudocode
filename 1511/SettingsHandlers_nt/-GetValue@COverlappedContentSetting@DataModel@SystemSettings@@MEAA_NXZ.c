/*
 * XREFs of ?GetValue@COverlappedContentSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180023F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

unsigned __int8 __fastcall SystemSettings::DataModel::COverlappedContentSetting::GetValue(
        SystemSettings::DataModel::COverlappedContentSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned __int8 v4; // di
  unsigned int v5; // ecx
  __int64 v6; // rcx
  BOOL v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rsi
  BOOL pvParam; // [rsp+60h] [rbp+30h] BYREF
  DWORD v12; // [rsp+68h] [rbp+38h] BYREF
  int TlsValue; // [rsp+70h] [rbp+40h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v4 = 1;
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      34,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v6],
      (char)this);
  }
  pvParam = *(_BYTE *)(*((_QWORD *)this + 8) + 16LL) != 0;
  if ( SystemParametersInfoW(0x1040u, 0, &pvParam, 0) )
  {
    if ( !pvParam )
    {
      pvParam = 1;
      goto LABEL_16;
    }
    v7 = 0;
    pvParam = 0;
  }
  else
  {
    v7 = pvParam;
  }
  if ( !v7 )
    v4 = 0;
LABEL_16:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      35,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v9],
      (char)this,
      v4);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v4;
}
