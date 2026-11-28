/*
 * XREFs of ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800991E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800B3258 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::SetValue(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        unsigned __int8 a2)
{
  int *Value; // rbx
  __int64 v5; // r8
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int v8; // ebp
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+28h] [rbp-50h]
  _OWORD v14[3]; // [rsp+40h] [rbp-38h] BYREF
  DWORD v15; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v17; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
      &asc_18038E2C0[v7],
      (char *)this - 32,
      v13,
      -2LL);
  }
  v14[0] = *(_OWORD *)((char *)this + 216);
  LOBYTE(v5) = a2;
  v8 = SetMeteredConnection(*(unsigned int *)(*((_QWORD *)this + 10) + 24LL), v14, v5);
  if ( v8 >= 0 )
    *((_BYTE *)this + 203) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
      &asc_18038E2C0[v10],
      (char *)this - 32,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v8;
}
