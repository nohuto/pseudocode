/*
 * XREFs of ?SetValue@CAnimationSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180026270
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAnimationSetting::SetValue(
        SystemSettings::DataModel::CAnimationSetting *this,
        char a2)
{
  char v2; // r13
  signed int Error; // edi
  int *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  BOOL v8; // r15d
  _BOOL8 v9; // r12
  __int64 v10; // r14
  unsigned int v11; // edx
  __int64 v12; // rsi
  signed int v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  _DWORD pvParam[2]; // [rsp+40h] [rbp-30h] BYREF
  UINT uiAction[6]; // [rsp+48h] [rbp-28h]

  v2 = (char)this;
  Error = 0;
  LODWORD(v15) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v15) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v7],
      v2);
  }
  uiAction[0] = 4099;
  uiAction[1] = 4101;
  uiAction[2] = 4103;
  v8 = a2 != 0;
  uiAction[3] = 4117;
  v9 = a2 != 0;
  v10 = 0LL;
  uiAction[4] = 4119;
  while ( SystemParametersInfoW(uiAction[v10], 0, (PVOID)v9, 3u) )
  {
    if ( (unsigned __int64)++v10 >= 5 )
      goto LABEL_14;
  }
  Error = ResultFromKnownLastError();
  if ( Error < 0 )
    goto LABEL_17;
LABEL_14:
  pvParam[0] = 8;
  pvParam[1] = v8;
  if ( !SystemParametersInfoW(0x49u, 0, pvParam, 3u) || !SystemParametersInfoW(0x1043u, 0, (PVOID)v9, 3u) )
    Error = ResultFromKnownLastError();
LABEL_17:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = Error;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      33,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v12],
      v2,
      v14,
      v15);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v15);
  return (unsigned int)Error;
}
