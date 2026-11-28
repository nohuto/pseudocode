/*
 * XREFs of ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A2770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z @ 0x18002A860 (-CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801A0814 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801A0FD4 (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::GetProperty(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // r14d
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  struct IInspectable **v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rbx
  const unsigned __int16 *v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  char *v22; // rbx
  char *v23; // rdi
  char *v24; // rsi
  const unsigned __int16 *v25; // r8
  char *v26; // rbx
  char *v27; // rdi
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  struct IInspectable **v31; // r8
  const unsigned __int16 *v32; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct SystemSettings::DataModel::COptionalFeaturesInstall *v34; // [rsp+70h] [rbp+40h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EB50, v7) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 31);
LABEL_3:
    v10 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EE00, v8) )
  {
    v13 = (const unsigned __int16 *)*((_QWORD *)this + 53);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 31);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    v15 = SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(&v34, v14, v13, *((_BYTE *)this + 457));
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 687LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
      return v16;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
            (char *)v34 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 688LL;
      goto LABEL_10;
    }
    goto LABEL_27;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EDE8, v12) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 34);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EE60, v19) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 37);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EE30, v20) )
  {
    v22 = (char *)*((_QWORD *)this + 46);
    v23 = (char *)*((_QWORD *)this + 53);
    v24 = (char *)*((_QWORD *)this + 31);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    v15 = SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
            &v34,
            v24,
            v23,
            v22,
            *((_DWORD *)this + 105));
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 702LL;
      goto LABEL_10;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
            (char *)v34 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 703LL;
      goto LABEL_10;
    }
    goto LABEL_27;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EEB0, v21) )
  {
    v26 = (char *)*((_QWORD *)this + 31);
    v27 = (char *)*((_QWORD *)this + 28);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    v15 = SystemSettings::DataModel::COptionalFeaturesCancel::CreateInstance(&v34, v27, v26);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 708LL;
      goto LABEL_10;
    }
    v15 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
            (char *)v34 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 709LL;
      goto LABEL_10;
    }
LABEL_27:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
    return v6;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EE78, v25) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 43);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EF10, v28) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 40);
    goto LABEL_3;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EED8, v29) )
  {
    v10 = a3;
    if ( *((_DWORD *)this + 104) == 1 )
      v9 = (const WCHAR *)&unk_18032ED24;
    else
      v9 = (const WCHAR *)&unk_18032ED20;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EDA0, v30) )
  {
    v10 = a3;
    if ( !*((_BYTE *)this + 456) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_CancelingDescription",
                             a3,
                             v31);
    v9 = &PreviousValue;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032EDD0, (const unsigned __int16 *)v31) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 456), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AEE20, v32) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 113), a3);
  return v6;
}
