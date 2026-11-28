/*
 * XREFs of ?SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180116200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071248 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::SetProperty(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  char v6; // di
  const unsigned __int16 *v7; // r8
  int v8; // r14d
  const unsigned __int16 *v9; // r8
  char *StringRawBuffer; // rax
  __int64 v11; // rcx
  bool v12; // zf
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v16);
  if ( v8 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180313F60, v7) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 272,
        StringRawBuffer,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 34);
      if ( *((_QWORD *)this + 35) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 37);
        v12 = *(_QWORD *)(v11 + 8) == 0LL;
        goto LABEL_8;
      }
      goto LABEL_10;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180314068, v9) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
      v13 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 296,
        v13,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 34);
      if ( *(_QWORD *)(v14 + 8) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 37);
        v12 = *((_QWORD *)this + 38) == 0LL;
LABEL_8:
        if ( !v12 )
          v6 = 1;
      }
LABEL_10:
      *((_BYTE *)this + 417) = v6;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v8;
}
