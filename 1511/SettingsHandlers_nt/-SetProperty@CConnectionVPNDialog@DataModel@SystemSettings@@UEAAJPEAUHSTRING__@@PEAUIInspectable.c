/*
 * XREFs of ?SetProperty@CConnectionVPNDialog@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A2DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_IsValidConnectionName@CConnectionVPNDialog@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800A3988 (-_IsValidConnectionName@CConnectionVPNDialog@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_SetUIFlagsByAuthType@CConnectionVPNDialog@DataModel@SystemSettings@@IEAAXW4VPNAuthType@@@Z @ 0x1800A3A18 (-_SetUIFlagsByAuthType@CConnectionVPNDialog@DataModel@SystemSettings@@IEAAXW4VPNAuthType@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CConnectionVPNDialog::SetProperty(
        SystemSettings::DataModel::CConnectionVPNDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // r14
  char v7; // r12
  unsigned int v8; // ecx
  int v9; // edi
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  __int64 v12; // rdi
  size_t *StringRawBuffer; // rax
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdi
  size_t *v17; // rax
  const unsigned __int16 *v18; // r8
  __int64 v19; // rdi
  size_t *v20; // rax
  const unsigned __int16 *v21; // r8
  bool v22; // al
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  __int64 v25; // rdi
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r8
  RTL_SRWLOCK *v29; // rcx
  const unsigned __int16 *v30; // r8
  __int64 v31; // rdi
  size_t *v32; // rax
  const unsigned __int16 *v33; // r8
  __int64 v34; // rdi
  size_t *v35; // rax
  const unsigned __int16 *v36; // r8
  unsigned int v37; // edx
  __int64 v38; // r13
  int v40; // [rsp+28h] [rbp-38h]
  __int64 v41; // [rsp+30h] [rbp-30h] BYREF
  __int64 v42; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v44; // [rsp+48h] [rbp-18h]
  int *v45; // [rsp+50h] [rbp-10h]
  HSTRING v46; // [rsp+B0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+58h] BYREF

  v44 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v41) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v41) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v45 = Value;
  v7 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
        &asc_180300C00[479LL - v8],
        this);
  }
  v42 = 0LL;
  LOBYTE(v46) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  v9 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v42);
  if ( v9 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803005A0, v10) )
    {
      string = 0LL;
      v12 = v42;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 152LL))(v12, &string);
      if ( v9 >= 0 )
      {
        StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 464,
               StringRawBuffer,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v9 >= 0 )
        {
          if ( !*((_BYTE *)this + 226) )
          {
            *((_BYTE *)this + 226) = 1;
            LOBYTE(v46) = 1;
          }
          if ( SystemSettings::DataModel::IsHstringEqual(
                 (SystemSettings::DataModel *)string,
                 *((const WCHAR **)this + 43),
                 v14) )
          {
            *((_BYTE *)this + 231) = 1;
            SystemSettings::DataModel::CConnectionVPNDialog::_SetUIFlagsByAuthType(this, *((unsigned int *)this + 61));
          }
          else
          {
            *(_WORD *)((char *)this + 231) = 0;
            *((_BYTE *)this + 233) = 0;
          }
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180300578);
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803005E0);
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803005B8);
        }
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180300620, v11) )
    {
      v46 = 0LL;
      v16 = v42;
      WindowsDeleteString(0LL);
      v46 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &v46);
      if ( v9 >= 0 )
      {
        v17 = (size_t *)WindowsGetStringRawBuffer(v46, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 488,
               v17,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( !*((_BYTE *)this + 235) )
        goto LABEL_84;
      if ( SystemSettings::DataModel::CConnectionVPNDialog::_IsValidConnectionName(this) )
      {
        *((_BYTE *)this + 235) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180300608);
      }
      if ( !*((_BYTE *)this + 235) )
      {
LABEL_84:
        if ( !SystemSettings::DataModel::CConnectionVPNDialog::_IsValidConnectionName(this) )
        {
          *((_BYTE *)this + 235) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180300608);
        }
      }
LABEL_30:
      WindowsDeleteString(v46);
      v46 = 0LL;
      goto LABEL_66;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180300670, v15) )
    {
      v46 = 0LL;
      v19 = v42;
      WindowsDeleteString(0LL);
      v46 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 152LL))(v19, &v46);
      if ( v9 >= 0 )
      {
        v20 = (size_t *)WindowsGetStringRawBuffer(v46, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 512,
               v20,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_30;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180300640, v18) )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 144LL))(v42, &v46);
      v22 = (_BYTE)v46 != 0;
      *((_BYTE *)this + 227) = (_BYTE)v46 != 0;
      if ( v22 )
      {
        if ( !*((_BYTE *)this + 235) )
        {
LABEL_67:
          if ( !*((_BYTE *)this + 227) && !*((_BYTE *)this + 229) && *((_BYTE *)this + 226) )
          {
LABEL_71:
            if ( *((_BYTE *)this + 237) != v7 )
            {
              *((_BYTE *)this + 237) = v7;
              SystemSettings::DataModel::CSettingBase::OnValueChanged(
                (RTL_SRWLOCK *)this,
                (const WCHAR *)&stru_1802F95A0);
            }
            goto LABEL_73;
          }
LABEL_70:
          v7 = 0;
          goto LABEL_71;
        }
        *((_BYTE *)this + 235) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180300608);
      }
LABEL_66:
      if ( *((_BYTE *)this + 235) )
        goto LABEL_70;
      goto LABEL_67;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803006A8, v21) )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 144LL))(v42, &v46);
      *((_BYTE *)this + 229) = (_BYTE)v46 != 0;
      goto LABEL_66;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180300690, v23) )
    {
      string = 0LL;
      v25 = v42;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 152LL))(v25, &string);
      if ( v9 >= 0 )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(
               (SystemSettings::DataModel *)string,
               *((const WCHAR **)this + 31),
               v26) )
        {
          *((_DWORD *)this + 61) = 0;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(
                    (SystemSettings::DataModel *)string,
                    *((const WCHAR **)this + 34),
                    v27) )
        {
          *((_DWORD *)this + 61) = 1;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(
                    (SystemSettings::DataModel *)string,
                    *((const WCHAR **)this + 37),
                    v28) )
        {
          *((_DWORD *)this + 61) = 2;
        }
        else
        {
          *((_DWORD *)this + 61) = 3;
        }
        SystemSettings::DataModel::CConnectionVPNDialog::_SetUIFlagsByAuthType(this, *((unsigned int *)this + 61));
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v29, (const WCHAR *)&stru_1803005E0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803005B8);
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD338, v24) )
    {
      string = 0LL;
      v31 = v42;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 152LL))(v31, &string);
      if ( v9 >= 0 )
      {
        v32 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 536,
               v32,
               0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803006F0, v30) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803006D8, v33) )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 144LL))(v42, &string);
          *((_BYTE *)this + 234) = (_BYTE)string != 0;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB48, v36) )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 144LL))(v42, &string);
          *((_BYTE *)this + 224) = (_BYTE)string == 0;
          (*(void (__fastcall **)(SystemSettings::DataModel::CConnectionVPNDialog *))(*(_QWORD *)this + 248LL))(this);
        }
LABEL_65:
        if ( !(_BYTE)v46 )
          goto LABEL_73;
        goto LABEL_66;
      }
      string = 0LL;
      v34 = v42;
      WindowsDeleteString(0LL);
      string = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 152LL))(v34, &string);
      if ( v9 >= 0 )
      {
        v35 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 560,
               v35,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v9 >= 0 )
          *((_BYTE *)this + 238) = 1;
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_65;
  }
LABEL_73:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v37 = 5 * *Value;
    if ( v37 > 0x1E1 )
      v38 = 0LL;
    else
      v38 = 479LL - v37;
    v40 = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_180300C00[v38],
      this,
      v40,
      v41);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v41);
  return (unsigned int)v9;
}
