/*
 * XREFs of ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801A0FD4
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A2770 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@12@XZ @ 0x18019E404 (--$Make@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesUninstall **a1,
        char *a2,
        char *a3,
        char *a4,
        int a5)
{
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesUninstall,>((__int64)&v16);
  v9 = v16 == 0LL ? 0x8007000E : 0;
  if ( !v16 )
    goto LABEL_10;
  *((_DWORD *)v16 + 64) = a5;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v16 + 264,
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 288,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 958LL;
      goto LABEL_8;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 312,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 959LL;
      goto LABEL_8;
    }
    v13 = v16;
    v16 = 0LL;
    *a1 = v13;
LABEL_10:
    v11 = v9;
    goto LABEL_11;
  }
  v12 = 957LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v10);
LABEL_11:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v16);
  return v11;
}
