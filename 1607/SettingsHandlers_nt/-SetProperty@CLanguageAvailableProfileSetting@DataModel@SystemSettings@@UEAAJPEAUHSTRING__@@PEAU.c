/*
 * XREFs of ?SetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18010A4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::SetProperty(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v8; // ecx
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rax
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  __int64 v13; // rbx
  char *v14; // rax
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  int TlsValue; // [rsp+38h] [rbp-8h] BYREF
  DWORD v21; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x54u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v11 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v19);
  if ( v11 >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398658, v12) )
  {
    string = 0LL;
    v13 = v19;
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 152LL))(v13, &string);
    v14 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)&this[29],
      v14,
      0xFFFFFFFFFFFFFFFFuLL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    WindowsDeleteString(string);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *p_TlsValue;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x55u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v16],
      this,
      v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v11;
}
