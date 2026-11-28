/*
 * XREFs of ?GetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180058C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::GetValue(
        SystemSettings::DataModel::CCursorThicknessSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  BOOL v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // edx
  __int64 v9; // rsi
  unsigned int v11; // [rsp+28h] [rbp-8h]
  unsigned int pvParam; // [rsp+60h] [rbp+30h] BYREF
  DWORD v13; // [rsp+68h] [rbp+38h] BYREF
  int TlsValue; // [rsp+70h] [rbp+40h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      26,
      (unsigned int)&WPP_8824681afb413313feb78991efd8910b_Traceguids,
      (unsigned int)&asc_1803443D0[v5],
      (char)this);
  }
  pvParam = *(_DWORD *)(*((_QWORD *)this + 10) + 24LL);
  v6 = SystemParametersInfoW(0x2006u, 0, &pvParam, 0);
  v7 = pvParam;
  if ( v6 )
  {
    if ( pvParam >= 0x14 )
      v7 = 20;
    pvParam = v7;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      27,
      (unsigned int)&WPP_8824681afb413313feb78991efd8910b_Traceguids,
      (unsigned int)&asc_1803443D0[v9],
      (char)this,
      v11);
    v7 = pvParam;
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v7;
}
