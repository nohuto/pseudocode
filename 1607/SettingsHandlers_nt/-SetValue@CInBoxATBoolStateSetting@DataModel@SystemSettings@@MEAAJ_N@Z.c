/*
 * XREFs of ?SetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006CC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::SetValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        unsigned __int8 a2)
{
  int *Value; // rax
  __int64 v5; // rdx
  int *p_TlsValue; // rbx
  int v7; // ebp
  PVOID *v8; // rcx
  const char *v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // rsi
  __int64 v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+28h] [rbp-30h]
  int TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v18; // [rsp+68h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v7 = 1;
  ++*p_TlsValue;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  v9 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v16 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v11],
      this,
      v16);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 233) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, __int64, const char *))(*(_QWORD *)this + 256LL))(
      this,
      v5,
      v9);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 232) != a2 )
  {
    LOBYTE(v5) = a2;
    v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, __int64, const char *))(*(_QWORD *)this + 272LL))(
           this,
           v5,
           v9);
    if ( v7 >= 0 )
      *((_BYTE *)this + 232) = a2;
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v12 = 5 * *p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0x1Cu,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v13],
      this,
      v15);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v7;
}
