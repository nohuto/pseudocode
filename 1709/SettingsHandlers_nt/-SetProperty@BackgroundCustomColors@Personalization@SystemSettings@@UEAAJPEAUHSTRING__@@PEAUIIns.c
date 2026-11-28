/*
 * XREFs of ?SetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180145A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800654D0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::SetProperty(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803231A8, (const unsigned __int16 *)a3) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 791LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return v8;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 96LL))(v13, (char *)this + 260);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 792LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180323180, v6) )
  {
    *((_BYTE *)this + 256) = *((_BYTE *)this + 256) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803232A0);
  }
  else
  {
    v11 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x321,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v11);
      return v8;
    }
  }
  return 0LL;
}
