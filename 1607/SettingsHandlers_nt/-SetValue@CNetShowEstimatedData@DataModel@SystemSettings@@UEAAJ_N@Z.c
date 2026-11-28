/*
 * XREFs of ?SetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180099390
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::SetValue(
        SystemSettings::DataModel::CNetShowEstimatedData *this,
        unsigned __int8 a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  int v8; // esi
  __int64 v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rdi
  __int64 v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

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
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v14 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
      &asc_18038E2C0[v7],
      (char *)this - 32,
      v14,
      -2LL);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = 0;
  v9 = *((_QWORD *)this + 100);
  if ( v9 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, bool))(*(_QWORD *)v9 + 32LL))(*((_QWORD *)this + 100), a2 != 0);
    if ( v8 >= 0 )
      *((_BYTE *)this + 202) = a2;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0xBu,
      &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
      &asc_18038E2C0[v11],
      (char *)this - 32,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v8;
}
