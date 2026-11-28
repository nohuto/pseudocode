/*
 * XREFs of ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18007FD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800275C4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800824B8 (-_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800824F0 (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::SetProperty(
        SystemSettings::DataModel::CMbnPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // r14
  char v7; // r15
  unsigned int v8; // ecx
  int v9; // edi
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  __int64 v12; // rdi
  size_t *StringRawBuffer; // rax
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdi
  size_t *v16; // rax
  const unsigned __int16 *v17; // r8
  __int64 v18; // rdi
  size_t *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r13
  int v28; // [rsp+28h] [rbp-28h]
  __int64 v29; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v31; // [rsp+40h] [rbp-10h]
  int *v32; // [rsp+48h] [rbp-8h]
  DWORD v33; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+58h] BYREF

  v31 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v33 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v33 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32 = Value;
  v7 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 64);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802FC0C0[479LL - v8],
        (char *)this - 64);
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v9 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v29);
  if ( v9 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB30, v10) )
    {
      string = 0LL;
      v12 = v29;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 152LL))(v12, &string);
      if ( v9 >= 0 )
      {
        StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 232,
               StringRawBuffer,
               0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB18, v11) )
    {
      string = 0LL;
      v15 = v29;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 152LL))(v15, &string);
      if ( v9 >= 0 )
      {
        v16 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 280,
               v16,
               0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB68, v14) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB48, v17) )
        {
          SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
          SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
          *((_BYTE *)this + 223) = 0;
        }
        goto LABEL_25;
      }
      string = 0LL;
      v18 = v29;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 152LL))(v18, &string);
      if ( v9 >= 0 )
      {
        v19 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 256,
               v19,
               0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
LABEL_25:
    v20 = (_QWORD *)((char *)this + 232);
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 20LL) == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v20);
      if ( *(_QWORD *)(v21 + 8) < (unsigned __int64)*((unsigned int *)this + 85)
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 35),
            *(_QWORD *)(v22 + 8) < (unsigned __int64)*((unsigned int *)this + 85))
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 32),
            *(_QWORD *)(v23 + 8) < (unsigned __int64)*((unsigned int *)this + 85)) )
      {
        v7 = 0;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v20);
      v7 = *(_QWORD *)(v24 + 8) >= (unsigned __int64)*((unsigned int *)this + 85);
    }
    if ( v7 != *((_BYTE *)this + 223) )
    {
      *((_BYTE *)this + 223) = v7;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FCBA0);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v25 = 5 * *Value;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    v28 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802FC0C0[v26],
      (char *)this - 64,
      v28);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v33);
  return (unsigned int)v9;
}
