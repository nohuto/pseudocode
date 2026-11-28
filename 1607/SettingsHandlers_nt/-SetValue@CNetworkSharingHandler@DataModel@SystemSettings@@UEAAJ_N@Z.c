/*
 * XREFs of ?SetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180099540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::SetValue(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  __int64 v4; // rdx
  int *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int v9; // [rsp+28h] [rbp-30h]
  int TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v11; // [rsp+68h] [rbp+10h] BYREF
  int *v12; // [rsp+70h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
      &asc_18038E2C0[v7],
      &this[-4],
      v9,
      -2LL);
  }
  LOBYTE(v4) = 1;
  (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))this->Ptr + 21))(this, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180344A18);
  BYTE3(this[25].Ptr) = a2;
  (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 24))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-4] >> 64));
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
