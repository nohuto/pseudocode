/*
 * XREFs of ?Invoke@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CB000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800A13B8 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemRenamePC::Invoke(
        SystemSettings::DataModel::CPCSystemRenamePC *this,
        HWND a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // edx
  __int64 v8; // rdi
  int v10; // [rsp+28h] [rbp-40h]
  DWORD v11; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v13; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v6],
        this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 33) )
  {
    *((_QWORD *)this + 33) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CPCSystemRenamePC *)((char *)this + 240),
      a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemRenamePC *, SystemSettings::DataModel::CPCSystemRenamePC *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0xEu,
      &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
      &asc_1803B2CA0[v8],
      this,
      v10,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
