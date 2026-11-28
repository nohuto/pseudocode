/*
 * XREFs of ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18005B520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     CoCreateInstanceAsSystem @ 0x18027C120 (CoCreateInstanceAsSystem.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::SetValue(RTL_SRWLOCK *this, PVOID pvParam)
{
  unsigned __int64 v3; // r14
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int Error; // esi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v14; // [rsp+20h] [rbp-38h]
  unsigned int v15; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  v3 = (unsigned int)pvParam;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      28,
      (unsigned int)&WPP_8824681afb413313feb78991efd8910b_Traceguids,
      (unsigned int)&asc_1803443D0[v7],
      (char)this);
  }
  Error = 0;
  if ( !SystemParametersInfoW(0x2007u, 0, (PVOID)v3, 3u) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_17;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v9 = CoCreateInstanceAsSystem(&CLSID_ImageSanitizationBroker, &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4, &v18);
  if ( v9 < 0 )
  {
    v10 = 433LL;
LABEL_14:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v9,
      v14);
    goto LABEL_15;
  }
  v14 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD))(*(_QWORD *)v18 + 48LL))(
         v18,
         L"Accessibility",
         L"CaretWidth",
         (unsigned int)v3);
  if ( v9 < 0 )
  {
    v10 = 440LL;
    goto LABEL_14;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_17:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v15 = Error;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      29,
      (unsigned int)&WPP_8824681afb413313feb78991efd8910b_Traceguids,
      (unsigned int)&asc_1803443D0[v12],
      (char)this,
      v15);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return Error;
}
