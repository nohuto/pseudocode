/*
 * XREFs of ?Invoke@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020B220
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CResolveMSAccountError::Invoke(
        SystemSettings::DataModel::CResolveMSAccountError *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  HRESULT v6; // edi
  unsigned int v7; // edx
  __int64 v8; // rsi
  HRESULT v10; // [rsp+28h] [rbp-28h]
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  int *v14; // [rsp+48h] [rbp-8h]
  unsigned int v15; // [rsp+90h] [rbp+40h] BYREF
  DWORD v16; // [rsp+98h] [rbp+48h] BYREF

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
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
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v5],
        this);
  }
  v15 = 12;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_ConnectedAccountStateChange, 0LL, 1u, &GUID_b5b0b6cf_ea52_4922_9376_695634758329, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv + 32LL))(ppv, &v15);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, HWND, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2, v15);
      if ( v6 >= 0 && v15 != 10 )
      {
        *((_DWORD *)this + 63) = 12;
        *((_BYTE *)this + 272) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v8],
      this,
      v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v6;
}
